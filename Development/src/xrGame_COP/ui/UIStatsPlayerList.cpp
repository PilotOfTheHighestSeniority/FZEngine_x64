#include "pch_script.h"
#include "UIStatsPlayerList.h"
#include "game_cl_TeamDeathmatch.h"
#include "../game_cl_base.h"
#include "UIStatsPlayerInfo.h"
#include "UIStatsIcon.h"
#include "../string_table.h"
#include "../level.h"
#include "UIStatic.h"
#include "UIXmlInit.h"

CUIStatsPlayerList::CUIStatsPlayerList()
{
	m_CurTeam = 0;
	m_bSpectator = false;
	m_bStatus_mode = false;

	m_header = xr_new<CUIStatic>();
	m_header_team = NULL;
	m_header_text = NULL;
	m_i.c = 0xff000000;
	m_i.f = NULL;
	m_i.h = 16;
	m_h = m_i;
	m_t = m_i;
	m_prev_upd_time = 0;
}

CUIStatsPlayerList::~CUIStatsPlayerList()
{
	CUIStatsIcon::FreeTexInfo();
}


void CUIStatsPlayerList::AddField(const char* name, float width)
{
	PI_FIELD_INFO			fi;
	fi.name = name;
	fi.width = width;
	m_field_info.push_back(fi);
}

void CUIStatsPlayerList::Init(CUIXml& xml_doc, LPCSTR path)
{
	// init window
	CUIXmlInit::InitScrollView(xml_doc, path, 0, this);
	SetFixedScrollBar(false);


	m_bStatus_mode = xml_doc.ReadAttribInt(path, 0, "status_mode", 0) ? true : false;
	m_bSpectator = xml_doc.ReadAttribInt(path, 0, "spectator", 0) ? true : m_bStatus_mode;
	SetSpectator(m_bSpectator);

	// init item structure
	int tabsCount = xml_doc.GetNodesNum(path, 0, "field");
	XML_NODE* tab_node = xml_doc.NavigateToNode(path, 0);
	xml_doc.SetLocalRoot(tab_node);

	for (int i = 0; i < tabsCount; ++i)
	{
		LPCSTR name = xml_doc.ReadAttrib("field", i, "name");
		float width = xml_doc.ReadAttribFlt("field", i, "width");

		if (0 == xr_strcmp(name, "artefacts"))
			continue;

		AddField(name, width);
	}
	xml_doc.SetLocalRoot(xml_doc.GetRoot());
	string256					 _path;
	// init item text params
	CUIXmlInit::InitFont(xml_doc, strconcat(sizeof(_path), _path, path, ":text_format"), 0, m_i.c, m_i.f);
	m_i.h = xml_doc.ReadAttribFlt(strconcat(sizeof(_path), _path, path, ":text_format"), 0, "height", 25);
}

LPCSTR CUIStatsPlayerList::GetST_entry(LPCSTR itm)
{
	static LPCSTR mp_name = "mp_name";
	static LPCSTR mp_frags = "mp_frags";
	static LPCSTR mp_deaths = "mp_deaths";
	static LPCSTR mp_ping = "mp_ping";
	static LPCSTR mp_artefacts = "mp_artefacts";
	static LPCSTR mp_status = "mp_status";

	if (0 == xr_strcmp(itm, "name"))
		return mp_name;
	else if (0 == xr_strcmp(itm, "frags"))
		return mp_frags;
	else if (0 == xr_strcmp(itm, "deaths"))
		return mp_deaths;
	else if (0 == xr_strcmp(itm, "ping"))
		return mp_ping;
	else if (0 == xr_strcmp(itm, "artefacts"))
		return mp_artefacts;
	else if (0 == xr_strcmp(itm, "status"))
		return mp_status;
	else
		NODEFAULT;

#ifdef DEBUG
	return NULL;
#endif // DEBUG
}

void CUIStatsPlayerList::InitHeader(CUIXml& xml_doc, LPCSTR path)
{
}

void CUIStatsPlayerList::InitTeamHeader(CUIXml& xml_doc, LPCSTR path){
}

void CUIStatsPlayerList::Update()
{
}


void CUIStatsPlayerList::SetSpectator(bool f){
	m_bSpectator = f;
}

void CUIStatsPlayerList::SetTeam(int team){
	m_CurTeam = team;
}

void CUIStatsPlayerList::AddWindow(CUIWindow* pWnd, bool auto_delete)
{}

CUIStatic* CUIStatsPlayerList::GetHeader(){
	return m_header;
}

CUIWindow* CUIStatsPlayerList::GetTeamHeader(){
	return m_header_team;
}

void CUIStatsPlayerList::RecalcSize(){
	CUIScrollView::RecalcSize();
	if (GetHeight() < m_pad->GetHeight())
	{
		SetHeight(m_pad->GetHeight());
		GetMessageTarget()->SendMessage(this, CHILD_CHANGED_SIZE, NULL);
	}
}

void CUIStatsPlayerList::ShowHeader(bool bShow){
	if (m_header)
	{
		m_header->Show(bShow);
		m_header->SetHeight(bShow ? m_h.h : 0);
	}
	m_flags.set(eNeedRecalc, TRUE);
}
