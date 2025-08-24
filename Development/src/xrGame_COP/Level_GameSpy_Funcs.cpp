#include "pch_script.h"
#include "Level.h"
#include "xrMessages.h"
#include "../xrEngine/x_ray.h"


#include "../xrEngine/igame_persistent.h"
void						CLevel::OnGameSpyChallenge			(NET_Packet* P)
{
	Log("[DEPRECATED] CLevel::OnGameSpyChallenge");
#ifndef MASTER_GOLD
	Msg("xrGS::CDKey::Level : Responding on Challenge");
#endif // #ifndef MASTER_GOLD

	u8	Reauth = P->r_u8();
	string64 ChallengeStr;
	P->r_stringZ(ChallengeStr);
	
	NET_Packet newP;

	Send(newP, net_flags(TRUE, TRUE, TRUE, TRUE));

//	g_pGamePersistent->LoadTitle("st_validating_cdkey");
	g_pGamePersistent->LoadTitle();
};

