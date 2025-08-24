// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddebugunit.pas' rev: 20.00

#ifndef LmddebugunitHPP
#define LmddebugunitHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddebugunit
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDDebug(const System::UnicodeString Fmt, System::TVarRec *Args, const int Args_Size)/* overload */;
extern PACKAGE void __fastcall LMDDebug(const System::UnicodeString Msg)/* overload */;
extern PACKAGE System::UnicodeString __fastcall LMDMessageToStr(const int WM_Number);
extern PACKAGE System::UnicodeString __fastcall LMDWMCommandButtonNotify(const int CN_Number);
extern PACKAGE System::UnicodeString __fastcall LMDWMCommandListBoxNotify(const int CN_Number);
extern PACKAGE System::UnicodeString __fastcall LMDWMCommandComboBoxNotify(const int CN_Number);
extern PACKAGE System::UnicodeString __fastcall LMDWMCommandEditNotify(const int CN_Number);
extern PACKAGE System::UnicodeString __fastcall LMDWindowsStyleToString(unsigned AStyle);
extern PACKAGE System::UnicodeString __fastcall LMDWindowExStyleToString(unsigned AExStyle);

}	/* namespace Lmddebugunit */
using namespace Lmddebugunit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddebugunitHPP
