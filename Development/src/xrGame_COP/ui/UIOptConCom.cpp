#include "pch_script.h"
#include "../../xrEngine/xr_ioconsole.h"
#include "../../xrEngine/xr_ioc_cmd.h"
#include "UIOptConCom.h"
#include "../../xrcore/xrCore.h"
//#include "game_base_space.h"
#include "gametype_chooser.h"
#include "../RegistryFuncs.h"

#include "ui/UICDkey.h"

CUIOptConCom::CUIOptConCom()
{
	xr_strcpy(m_playerName, "");
}

class CCC_UserName: public CCC_String{
public:
	CCC_UserName(LPCSTR N, LPSTR V, int _size) : CCC_String(N, V, _size)  { bEmptyArgsHandled = false; };	
	virtual void Execute(LPCSTR arguments)
	{
		Log("[DEPRECATED] CCC_UserName::Execute");
	}
	virtual void	Save	(IWriter *F)	{};
};


void CUIOptConCom::Init()
{}

void		CUIOptConCom::ReadPlayerNameFromRegistry	()
{
}

void		CUIOptConCom::WritePlayerNameToRegistry		()
{
}
