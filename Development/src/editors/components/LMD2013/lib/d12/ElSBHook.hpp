// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elsbhook.pas' rev: 20.00

#ifndef ElsbhookHPP
#define ElsbhookHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Elprocessutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdinprochookapi.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elsbhook
{
//-- type declarations -------------------------------------------------------
#pragma pack(push,1)
struct TELSBSyncScrollInfo
{
	
public:
	int BarFlag;
	tagSCROLLINFO *pSI;
	BOOL bRedraw;
};
#pragma pack(pop)


typedef TELSBSyncScrollInfo *PELSBSyncScrollInfo;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE unsigned WM_ELSCROLLBAR;
static const ShortInt ELSB_BASE = 0x0;
static const ShortInt ELSB_GETCONTROLLER = 0x1;
static const ShortInt ELSB_PAINT = 0x2;
static const ShortInt ELSB_SYNCSI = 0x3;
extern PACKAGE bool __fastcall IsHookImpExp(void);
extern PACKAGE bool __fastcall SystemScrollBarHooked(void);

}	/* namespace Elsbhook */
using namespace Elsbhook;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElsbhookHPP
