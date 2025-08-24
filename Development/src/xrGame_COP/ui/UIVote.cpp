#include "pch_script.h"
#include "UIVote.h"
#include "UIStatic.h"
#include "UI3tButton.h"
#include "UIListBox.h"
#include "UIFrameWindow.h"
#include "UIXmlInit.h"
#include "../level.h"
#include "../game_cl_base.h"
#include "../game_cl_teamdeathmatch.h"
#include "../../xrEngine/xr_ioconsole.h"

CUIVote::CUIVote()
{
}

void CUIVote::Init()
{
}

void CUIVote::SetVoting(LPCSTR txt)
{
	msg->SetText(txt);
}

void CUIVote::Update()
{
}

void CUIVote::SendMessage(CUIWindow* pWnd, s16 msg, void* pData)
{
}

void CUIVote::OnBtnYes()
{
}

void CUIVote::OnBtnNo()
{
}

void CUIVote::OnBtnCancel()
{
}
