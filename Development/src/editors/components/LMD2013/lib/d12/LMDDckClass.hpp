// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddckclass.pas' rev: 20.00

#ifndef LmddckclassHPP
#define LmddckclassHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Graphutil.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddckclass
{
//-- type declarations -------------------------------------------------------
typedef Graphutil::TGradientDirection TLMDGradientDirection;

typedef Controls::TAlign TLMDSide;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<TLMDSide, 4> LMDOppsiteSide;
extern PACKAGE void __fastcall LMDGradientFillCanvas(const Graphics::TCanvas* ACanvas, const Graphics::TColor AStartColor, const Graphics::TColor AEndColor, const Types::TRect &ARect, const Graphutil::TGradientDirection Direction);
extern PACKAGE Graphics::TColor __fastcall LMDGetHighLightColor(const Graphics::TColor Color, int Luminance = 0x13);
extern PACKAGE Graphics::TColor __fastcall LMDGetShadowColor(const Graphics::TColor Color, int Luminance = 0xffffffce);
extern PACKAGE int __fastcall LMDGetRectSide(const Types::TRect &ARect, TLMDSide ASide);
extern PACKAGE void __fastcall LMDSetRectSide(Types::TRect &ARect, TLMDSide ASide, int AValue);
extern PACKAGE void __fastcall LMDGetRectCorner(const Types::TRect &ARect, TLMDSide AHorz, TLMDSide AVert, int ACornerSize, Types::PPoint AResult);
extern PACKAGE void __fastcall LMDInflateRectSide(Types::TRect &ARect, TLMDSide ASide, int AOffset);
extern PACKAGE void __fastcall LMDDrawTextWithElipsis(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString S, const Types::TRect &R);
extern PACKAGE void __fastcall LMDDrawOrientedText(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString S, int X, int Y, const Types::TRect &R);
extern PACKAGE void __fastcall LMDDrawParentBackground(HWND AWnd, Graphics::TCanvas* ACanvas, Types::PRect R);

}	/* namespace Lmddckclass */
using namespace Lmddckclass;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddckclassHPP
