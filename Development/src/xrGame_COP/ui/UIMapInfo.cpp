#include "pch_script.h"
#include "UIMapInfo.h"
#include "UIScrollView.h"
#include "UIXmlInit.h"
#include "UIStatic.h"
#include "../string_table.h"

CUIMapInfo::CUIMapInfo(){
	m_view = xr_new<CUIScrollView>();	
	AttachChild(m_view);
}

CUIMapInfo::~CUIMapInfo(){
	xr_delete(m_view);
}

void CUIMapInfo::InitMapInfo(Fvector2 pos, Fvector2 size)
{
	SetWndPos(pos);
	SetWndSize(size);
//.	m_view->SetWndPos(pos);
	m_view->SetWndSize(size);
	m_view->InitScrollView();
	m_view->SetFixedScrollBar(false);
}

#define ADD_TEXT(x,y,z)	text = *str_tbl.translate(x);										\
						text += ": ";														\
						text += txt_color_tag;												\
						if (ltx.line_exist("map_info",y))									\
							text += *str_tbl.translate(ltx.r_string_wb("map_info",y));		\
						else																\
							text += *str_tbl.translate(z);									\
						text += "%c[default]\\n";											\
						st = xr_new<CUITextWnd>();											\
						st->SetTextComplexMode(true);										\
						st->SetFont(txt_font);								\
						st->SetTextColor(header_color);										\
						st->SetText(text.c_str());											\
						st->SetWidth(m_view->GetDesiredChildWidth());						\
						st->AdjustHeightToText();											\
						m_view->AddWindow(st, true)											\

void CUIMapInfo::InitMap(LPCSTR map_name, LPCSTR map_ver)
{}

const char*	 CUIMapInfo::GetLargeDesc(){
	return *m_large_desc;
}
