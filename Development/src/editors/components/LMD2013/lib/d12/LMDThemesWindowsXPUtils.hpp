// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemeswindowsxputils.pas' rev: 20.00

#ifndef LmdthemeswindowsxputilsHPP
#define LmdthemeswindowsxputilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdthemeswindowsxptypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemeswindowsxputils
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Lmdthemeswindowsxptypes::TXPBgType __fastcall StrToBgType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPBgType Default);
extern PACKAGE bool __fastcall StrToBoolean(System::UnicodeString S, bool Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPBorderType __fastcall StrToBorderType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPBorderType Default);
extern PACKAGE Graphics::TColor __fastcall StrToColor(System::UnicodeString S, Graphics::TColor Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPContentAlignment __fastcall StrToContentAlignment(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPContentAlignment Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPFillType __fastcall StrToFillType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPFillType Default);
extern PACKAGE bool __fastcall StrToFont(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPFont &Font);
extern PACKAGE Lmdthemeswindowsxptypes::TXPGlyphType __fastcall StrToGlyphType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPGlyphType Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPHAlign __fastcall StrToHAlign(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPHAlign Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPIconEffect __fastcall StrToIconEffect(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPIconEffect Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPImageLayout __fastcall StrToImageLayout(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPImageLayout Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPImageSelect __fastcall StrToImageSelect(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPImageSelect Default);
extern PACKAGE _MARGINS __fastcall StrToMargins(System::UnicodeString S, const _MARGINS &Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPOffsetType __fastcall StrToOffsetType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPOffsetType Default);
extern PACKAGE Types::TPoint __fastcall StrToPoint(System::UnicodeString S, const Types::TPoint &Default);
extern PACKAGE Types::TRect __fastcall StrToRect(System::UnicodeString S, const Types::TRect &Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPShadowType __fastcall StrToShadowType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPShadowType Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPSize __fastcall StrToSize(System::UnicodeString S, const Lmdthemeswindowsxptypes::TXPSize &Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPSizingType __fastcall StrToSizingType(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPSizingType Default);
extern PACKAGE Lmdthemeswindowsxptypes::TXPVAlign __fastcall StrToVAlign(System::UnicodeString S, Lmdthemeswindowsxptypes::TXPVAlign Default);
extern PACKAGE _MARGINS __fastcall XPMargins(int Left, int Right, int Top, int Bottom);
extern PACKAGE Lmdthemeswindowsxptypes::TXPSize __fastcall XPSize(int Width, int Height);
extern PACKAGE System::UnicodeString __fastcall NormalizeFileName(const System::UnicodeString FileName);

}	/* namespace Lmdthemeswindowsxputils */
using namespace Lmdthemeswindowsxputils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemeswindowsxputilsHPP
