#include "pch_script.h"
#include "UIStatsIcon.h"
#include "UITextureMaster.h"
#include "UIInventoryUtilities.h"

#include "../Include/xrRender/UIShader.h"

CUIStatsIcon::TEX_INFO		CUIStatsIcon::m_tex_info[MAX_DEF_TEX][2];

CUIStatsIcon::CUIStatsIcon(){
	SetStretchTexture(true);
	InitTexInfo();
}

void CUIStatsIcon::InitTexInfo(){
	Log("[Deprecated] CUIStatsIcon::InitTexInfo");
}

void CUIStatsIcon::FreeTexInfo(){
		// ranks
	for (int i = RANK_0; i <= RANK_4; i++)
	{
		m_tex_info[i][0].sh->destroy();
		m_tex_info[i][1].sh->destroy();
	}
	m_tex_info[ARTEFACT][0].sh->destroy();
	m_tex_info[ARTEFACT][1].sh->destroy();
	m_tex_info[DEATH][0].sh->destroy();	
	m_tex_info[DEATH][1].sh->destroy();	
}

void CUIStatsIcon::SetValue(LPCSTR str){
	if (0 == str[0])
	{
		SetVisible(false);
		return;
	}
	else
		SetVisible(true);

	if (strstr(str,"status"))
	{
		int team = 1;
		if (strstr(str, "green"))
			team = 0;

		int rank = atoi(strstr(str,"0")) - 1;

		SetShader(m_tex_info[rank][team].sh);
		SetTextureRect(m_tex_info[rank][team].rect);
	}
	else if (0 == xr_strcmp(str,"death"))
	{
		SetShader(m_tex_info[DEATH][0].sh);
		SetTextureRect(m_tex_info[DEATH][0].rect);
	}
	else if (0 == xr_strcmp(str,"artefact"))
	{
		SetShader(m_tex_info[ARTEFACT][0].sh);
		SetTextureRect(m_tex_info[ARTEFACT][0].rect);
	}
	else
	{
		InitTexture(str);		
	}		
}

