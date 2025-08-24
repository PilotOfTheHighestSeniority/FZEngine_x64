// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddwmapi.pas' rev: 20.00

#ifndef LmddwmapiHPP
#define LmddwmapiHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Dwmapi.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddwmapi
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE BOOL LMDDwmEnabled;
extern PACKAGE bool __fastcall LMDWndDwmDisable(unsigned Handle);
extern PACKAGE bool __fastcall LMDWndDwmEnable(unsigned Handle);
extern PACKAGE bool __fastcall LMDWndIsDwmEnabled(unsigned Handle);
extern PACKAGE void __fastcall LMDDwmUpdate(void);

}	/* namespace Lmddwmapi */
using namespace Lmddwmapi;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddwmapiHPP
