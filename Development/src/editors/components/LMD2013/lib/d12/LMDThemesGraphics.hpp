// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesgraphics.pas' rev: 20.00

#ifndef LmdthemesgraphicsHPP
#define LmdthemesgraphicsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesgraphics
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall DrawRect(HDC DestDC, int X, int Y, HDC SrcDC, int SrcX, int SrcY, int SrcW, int SrcH, Graphics::TColor TransparentColor = (Graphics::TColor)(0x1fffffff));
extern PACKAGE void __fastcall StretchIcon(HICON Icon, HDC DC, int X, int Y, int W, int H);
extern PACKAGE void __fastcall StretchRect(HDC DestDC, int X, int Y, int W, int H, HDC SrcDC, int SrcX, int SrcY, int SrcW, int SrcH, int LM, int TM, int RM, int BM, Graphics::TColor TransparentColor = (Graphics::TColor)(0x1fffffff), bool BorderOnly = false);
extern PACKAGE void __fastcall TileRect(HDC DestDC, int X, int Y, int W, int H, HDC SrcDC, int SrcX, int SrcY, int SrcW, int SrcH, int LM, int TM, int RM, int BM, Graphics::TColor TransparentColor = (Graphics::TColor)(0x1fffffff), bool BorderOnly = false);
extern PACKAGE void __fastcall AlphaDrawRect(HDC DestDC, int X, int Y, HDC SrcDC, int SrcX, int SrcY, int SrcW, int SrcH);
extern PACKAGE void __fastcall AlphaStretchRect(HDC DestDC, int X, int Y, int W, int H, HDC SrcDC, int SrcX, int SrcY, int SrcW, int SrcH, int LM, int TM, int RM, int BM, bool BorderOnly = false);
extern PACKAGE void __fastcall FixAlphaImage(Graphics::TBitmap* Image);

}	/* namespace Lmdthemesgraphics */
using namespace Lmdthemesgraphics;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesgraphicsHPP
