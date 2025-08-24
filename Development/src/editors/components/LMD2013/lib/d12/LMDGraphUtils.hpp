// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdgraphutils.pas' rev: 20.00

#ifndef LmdgraphutilsHPP
#define LmdgraphutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdrtlxconst.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdbmp.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdfxcaption.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Lmdbuttonlayout.hpp>	// Pascal unit
#include <Lmdgradient.hpp>	// Pascal unit
#include <Lmdglyphtextlayout.hpp>	// Pascal unit
#include <Lmdbuttonbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdgraphutils
{
//-- type declarations -------------------------------------------------------
typedef BOOL __stdcall (*TAlphaBlend)(HDC DC, int p2, int p3, int p4, int p5, HDC DC6, int p7, int p8, int p9, int p10, _BLENDFUNCTION p11);

typedef BOOL __stdcall (*TTransparentBlt)(HDC DC, int p2, int p3, int p4, int p5, HDC DC6, int p7, int p8, int p9, int p10, unsigned p11);

#pragma option push -b-
enum TLMDArrowDir { eadLeft, eadUp, eadRight, eadDown };
#pragma option pop

typedef unsigned TLMDARGBColor;

#pragma pack(push,1)
struct TColorRGB
{
	
public:
	System::Byte R;
	System::Byte G;
	System::Byte B;
	System::Byte A;
};
#pragma pack(pop)


typedef TColorRGB *PColorRGB;

struct TColorBGRA;
typedef TColorBGRA *PColorBGRA;

#pragma pack(push,1)
struct TColorBGRA
{
	
public:
	System::Byte Blue;
	System::Byte Green;
	System::Byte Red;
	System::Byte Alpha;
};
#pragma pack(pop)


struct TLMDWhereRect
{
	
public:
	Types::TRect CompleteRect;
	Types::TRect TextRect;
	Types::TRect GlyphRect;
	Types::TRect ArrowRect;
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt DSF_CLIPRECT = 0x1;
static const ShortInt DSF_USEOFFSCREENBITMAP = 0x4;
static const ShortInt DSF_CENTER = 0x8;
static const ShortInt DSF_STRETCH = 0x10;
static const ShortInt DSF_TILE = 0x20;
static const ShortInt DSF_TRANSPARENCY = 0x40;
static const Byte DSF_BRUSHCOPY = 0x80;
static const Word DSF_TRANSPARENCY_MASK = 0x100;
static const Word DSF_KEEPWIDTH = 0x200;
static const Word DSF_KEEPHEIGHT = 0x400;
static const Word DSF_PALETTEREALIZE = 0x1000;
static const Word DSF_KEEPRATIO = 0x600;
static const Word DSF_STRETCHKEEPHEIGHT = 0x410;
static const Word DSF_STRETCHKEEPWIDTH = 0x210;
static const Word DSF_STRETCHKEEPRATIO = 0x610;
static const int ROP_DSPDxax = 0xe20746;
static const int DT_LMDCUSTOMDRAW = 0x10000000;
static const Word scWin = 0x9000;
static const ShortInt MinDistForAntiAliasing = 0x0;
static const Byte MaxDistForAntiAliasing = 0xff;
extern PACKAGE void __fastcall LMDDrawParentBackground(HWND Wnd, HDC DC, Types::PRect ARect);
extern PACKAGE BOOL __stdcall LMDAlphaBlend(HDC DC, int p2, int p3, int p4, int p5, HDC DC6, int p7, int p8, int p9, int p10, _BLENDFUNCTION p11);
extern PACKAGE BOOL __stdcall LMDTransparentBlt(HDC DC, int p2, int p3, int p4, int p5, HDC DC6, int p7, int p8, int p9, int p10, unsigned p11);
extern PACKAGE void __fastcall LMDCheckHLSRange(int &hls);
extern PACKAGE Graphics::TColor __fastcall LMDColorLighter(const Graphics::TColor Color, const System::Byte Percent);
extern PACKAGE Graphics::TColor __fastcall LMDColorDarker(const Graphics::TColor OriginalColor, const System::Byte Percent);
extern PACKAGE int __fastcall LMDIncColor(const Graphics::TColor Color, int RInc, int GInc, int BInc);
extern PACKAGE void __fastcall LMDExtDrawBkgnd2(HDC DC, const Types::TRect &R, const Types::TRect &DocRect, const Types::TPoint &Origin, Graphics::TColor FillColor, Graphics::TBitmap* SourceBitmap, Lmdgraph::TLMDBackgroundType DrawMode);
extern PACKAGE void __fastcall LMDExtDrawBkgnd(HDC DC, const Types::TRect &RectDoc, const Types::TRect &RectWindow, const Types::TRect &RectDC, const Types::TRect &RectOnDC, bool InvertedMode, Graphics::TColor FillColor, Graphics::TColor OverColor, Graphics::TBitmap* SourceBitmap, Lmdgraph::TLMDBackgroundType DrawMode);
extern PACKAGE bool __fastcall LMDExtTextOut(const Graphics::TCanvas* ACanvas, int X, int Y, int Options, Types::PRect Rect, Lmdtypes::TLMDString Str, int Count);
extern PACKAGE int __fastcall LMDRGBtoHLS(int rgbc);
extern PACKAGE int __fastcall LMDHLStoRGB(int hlsc);
extern PACKAGE int __fastcall LMDRGBToHSB(int rgbc);
extern PACKAGE void __fastcall LMDSetDisabled(Graphics::TBitmap* FOriginal);
extern PACKAGE void __fastcall LMDSetGrayscaleDisabled(const Graphics::TBitmap* FOriginal);
extern PACKAGE void __fastcall LMDAlphaCopyRect(HDC DestDC, const Types::TRect &Dest, HDC SourceDC, const Types::TRect &Source, System::Byte AlphaLevel, bool UseAlphaLevel);
extern PACKAGE void __fastcall LMDAlphaFillRect(Graphics::TCanvas* Canvas, const Types::TRect &ARect, Graphics::TColor Color, System::Byte AlphaLevel)/* overload */;
extern PACKAGE void __fastcall LMDAlphaFillRect(unsigned ADC, const Types::TRect &ARect, Graphics::TColor Color, System::Byte AlphaLevel)/* overload */;
extern PACKAGE void __fastcall LMDAlphaCopyRect2(HDC DestDC, const Types::TRect &Dest, HDC SourceDC, const Types::TRect &Source, Graphics::TBitmap* Mask, System::Byte AlphaLevel);
extern PACKAGE bool __fastcall LMDIsAlphaEmpty(Graphics::TBitmap* bmp);
extern PACKAGE int __fastcall LMDDrawTextW(HDC hDC, System::WideChar * lpString, int nCount, Types::TRect &lpRect, unsigned uFormat);
extern PACKAGE int __fastcall LMDDrawText(HDC hDC, const Lmdtypes::TLMDString lpString, int nCount, Types::TRect &lpRect, unsigned uFormat);
extern PACKAGE tagSIZE __fastcall LMDGetTextExtent(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString AText);
extern PACKAGE int __fastcall LMDGetTextHeight(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString AText);
extern PACKAGE int __fastcall LMDGetTextWidth(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString AText);
extern PACKAGE void __fastcall LMDDrawTypedTextW(Graphics::TCanvas* Canvas, const Types::TRect &Bounds, const System::WideString Text, int Flags, Lmdgraph::TLMDTextDrawType DrawType);
extern PACKAGE void __fastcall LMDDrawTypedText(Graphics::TCanvas* Canvas, const Types::TRect &Bounds, const System::UnicodeString Text, int Flags, Lmdgraph::TLMDTextDrawType DrawType);
extern PACKAGE void __fastcall LMDDrawTransparentBitmapEx(HDC DC, Graphics::TBitmap* Bitmap, int X, int Y, const Types::TRect &Src, Graphics::TColor Transparent);
extern PACKAGE void __fastcall LMDTiledPaint(Graphics::TCanvas* Canvas, Graphics::TBitmap* Bitmap, const Types::TRect &ARect)/* overload */;
extern PACKAGE void __fastcall LMDTiledPaint(HDC ADC, Graphics::TBitmap* Bitmap, const Types::TRect &ARect)/* overload */;
extern PACKAGE void __fastcall LMDDrawButtonFrame(HDC DC, const Types::TRect &rc, bool Focused, bool Pushed, Graphics::TColor ButtonColor, bool Thin, Lmdgraph::TLMDBorderSides BorderSides)/* overload */;
extern PACKAGE void __fastcall LMDDrawButtonFrame(HDC DC, const Types::TRect &rc, bool Focused, bool Pushed, Graphics::TColor ButtonColor, bool Thin, Graphics::TColor clrHighlight, Graphics::TColor clrDkShadow, Graphics::TColor clrFace, Graphics::TColor clrShadow, Lmdgraph::TLMDBorderSides BorderSides)/* overload */;
extern PACKAGE bool __fastcall LMDDrawFrame3D(Graphics::TCanvas* aCanvas, Types::TRect &dRect, Lmdgraph::TLMDBevelStyle Style, Graphics::TColor LightColor, Graphics::TColor ShadowColor, int Depth);
extern PACKAGE bool __fastcall LMDDrawFrameShadow(Graphics::TCanvas* aCanvas, Types::TRect &aRect, Graphics::TColor LightColor, Graphics::TColor ShadowColor, Graphics::TColor BorderColor, Lmdgraph::TLMDBorderWidth WidthOuter, Lmdgraph::TLMDBorderWidth WidthInner, bool Transparent, System::Word flags);
extern PACKAGE int __fastcall LMDDrawStdFrameExt(Lmdgraph::TLMDBorderStyle Style);
extern PACKAGE bool __fastcall LMDDrawStdFrame(Graphics::TCanvas* aCanvas, Types::TRect &aRect, Lmdgraph::TLMDBorderStyle Style, System::Word flags)/* overload */;
extern PACKAGE bool __fastcall LMDDrawStdFrame(HDC AHdc, Types::TRect &aRect, Lmdgraph::TLMDBorderStyle Style, System::Word flags)/* overload */;
extern PACKAGE void __fastcall LMDDrawBorder(Graphics::TCanvas* aCanvas, const Types::TRect &aBounds, Graphics::TColor ULColor, Graphics::TColor LRColor);
extern PACKAGE System::Byte __fastcall LMDGetCtrlBorderWidth(bool aCtl3D, Forms::TBorderStyle aBorderStyle, bool useXP = false);
extern PACKAGE void __fastcall LMDBmpCreateFromRect(Graphics::TBitmap* aValue, const Types::TRect &aRect, Graphics::TColor fColor = (Graphics::TColor)(0x1fffffff));
extern PACKAGE void __fastcall LMDBmpCreateGrayscale(Graphics::TBitmap* Dest, Graphics::TBitmap* Src);
extern PACKAGE void __fastcall LMDBmpCreateMasks(const Graphics::TBitmap* srcBmp, Graphics::TBitmap* Mask, Graphics::TBitmap* NewImage, Graphics::TColor MaskColor);
extern PACKAGE void __fastcall LMDBmpCreateMasksExt(Graphics::TCanvas* srcCanvas, const Types::TRect &srcRect, Graphics::TBitmap* aMask, Graphics::TBitmap* NewImage, Graphics::TColor MaskColor);
extern PACKAGE void __fastcall LMDBmpClipDraw(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TBitmap* aBitmap, System::Word flags, int pos, Graphics::TColor MaskColor);
extern PACKAGE void __fastcall LMDBmpClipDrawExt(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TCanvas* srcCanvas, const Types::TRect &srcRect, System::Word flags, int pos, Graphics::TColor MaskColor, System::TObject* Add);
extern PACKAGE void __fastcall LMDBmpDrawTransparent(Graphics::TCanvas* ACanvas, int X, int Y, Graphics::TBitmap* ABitmap, Graphics::TColor AClTransparent);
extern PACKAGE Types::TRect __fastcall LMDBmpDrawExt(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TCanvas* srcCanvas, const Types::TRect &srcRect, System::Word flags, Graphics::TColor TransColor, HPALETTE pal, System::TObject* Add);
extern PACKAGE Types::TRect __fastcall LMDBmpDraw(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TBitmap* aBitmap, System::Word flags, Graphics::TColor TransColor);
extern PACKAGE void __fastcall LMDBmpDrawDisabledState(Graphics::TBitmap* DestBmp, Graphics::TBitmap* SrcBmp, int x, int y);
extern PACKAGE void __fastcall LMDBmpStretchDraw(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TBitmap* aBitmap);
extern PACKAGE void __fastcall LMDCopyBmpSize(Graphics::TBitmap* DestBmp, Graphics::TBitmap* SrcBmp);
extern PACKAGE void __fastcall LMDMaskBmpDraw(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TBitmap* aMask, Graphics::TBitmap* Original, Graphics::TColor MaskCol, Graphics::TColor TransCol);
extern PACKAGE void __fastcall LMDFillPattern(HDC hdc, const Types::TRect &R, Graphics::TBitmap* Pattern);
extern PACKAGE void __fastcall LMDFillTexture(HDC hdc, const Types::TRect &R, Graphics::TBitmap* bm, const Types::TPoint &bmOffset);
extern PACKAGE void __fastcall LMDIcon2Bitmap(Graphics::TIcon* aIcon, Graphics::TBitmap* aBitmap, Graphics::TColor aColor);
extern PACKAGE void __fastcall LMDBitmap2Icon(Graphics::TBitmap* aBitmap, Graphics::TIcon* aIcon, Graphics::TColor TransparentColor);
extern PACKAGE void __fastcall LMDBmpFromDesktop(Graphics::TBitmap* aBitmap, const Types::TRect &aRect);
extern PACKAGE Graphics::TColor __fastcall LMDGradientGetColor(Graphics::TColor Color, Graphics::TColor EndColor, int CurrentStep, int ColorCount);
extern PACKAGE void __fastcall LMDGradientCreateColorList(Graphics::TColor Color, Graphics::TColor EndColor, Lmdgraph::TLMDColorCount ColorCount, Classes::TList* ColorList, bool Clear);
extern PACKAGE HPALETTE __fastcall LMDGradientCreatePalette(Classes::TList* ColorList);
extern PACKAGE bool __fastcall LMDBackgroundIsGradient(Lmdgraph::TLMDBackgroundType BGType);
extern PACKAGE System::Byte __fastcall LMDGetRedValue(Graphics::TColor AColor);
extern PACKAGE System::Byte __fastcall LMDGetGreenValue(Graphics::TColor AColor);
extern PACKAGE System::Byte __fastcall LMDGetBlueValue(Graphics::TColor AColor);
extern PACKAGE System::Byte __fastcall LMDGetAlphaValue(unsigned AColor);
extern PACKAGE Graphics::TColor __fastcall LMDGetColor(System::Byte ARed, System::Byte AGreen, System::Byte ABlue);
extern PACKAGE unsigned __fastcall LMDGetARGBColor(System::Byte AAlpha, System::Byte ARed, System::Byte AGreen, System::Byte ABlue);
extern PACKAGE System::Byte __fastcall LMDCalcProportion(System::Byte bv, System::Byte ev, int dist, int pos);
extern PACKAGE Graphics::TColor __fastcall LMDCalcProportionColor(Graphics::TColor bv, Graphics::TColor ev, System::Byte dist, System::Byte pos);
extern PACKAGE int __fastcall LMDFastIntDistance(int x, int y);
extern PACKAGE void __fastcall LMDGradientPaint(HDC DC, const Types::TRect &aRect, Graphics::TColor Color, Graphics::TColor EndColor, Lmdgraph::TLMDColorCount ColorCount, Lmdgraph::TLMDGradientStyle gStyle, System::Word flags, int pos)/* overload */;
extern PACKAGE Types::TPoint __fastcall LMDPoint(int x, int y);
extern PACKAGE void __fastcall LMDGradientPaintExt(HDC DC, const Types::TRect &aRect, Lmdgraph::TLMDGradientStyle gStyle, Classes::TList* ColorList, HPALETTE Palette, System::Word flags, int pos)/* overload */;
extern PACKAGE void __fastcall LMDGradientPaintExt(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Lmdgraph::TLMDGradientStyle gStyle, Classes::TList* ColorList, HPALETTE Palette, System::Word flags, int pos)/* overload */;
extern PACKAGE void __fastcall LMDGradientPaint(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TColor Color, Graphics::TColor EndColor, Lmdgraph::TLMDColorCount ColorCount, Lmdgraph::TLMDGradientStyle gStyle, System::Word flags, int pos)/* overload */;
extern PACKAGE void __fastcall LMDSuperGradientPaint(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TColor *Color, const int Color_Size, Lmdgraph::TLMDColorCount ColorCount, Lmdgraph::TLMDGradientStyle gStyle, System::Word flags, int pos);
extern PACKAGE Types::TRect __fastcall LMDAlignRect(Lmdgraph::TLMDAlignment Alignment, const Types::TRect &srcRect, const Types::TRect &destRect);
extern PACKAGE Types::TRect __fastcall LMDAlignTextRect(Lmdgraph::TLMDAlignment Alignment, const System::UnicodeString aString, Lmd3dcaption::TLMD3DCaption* Effects, const Types::TRect &aRect, Graphics::TFont* Font, bool MultiLine, bool Accel, int flags);
extern PACKAGE void __fastcall LMDDrawTextExt(Graphics::TCanvas* aCanvas, const Lmdtypes::TLMDString aString, Lmd3dcaption::TLMD3DCaption* Effects, const Types::TRect &aRect, int flags, Lmdgraph::TLMDDrawTextStyles Extflags, Types::PRect NRect)/* overload */;
extern PACKAGE void __fastcall LMDDrawTextExt(Graphics::TCanvas* aCanvas, const Lmdtypes::TLMDString aString, Lmd3dcaption::TLMD3DCaption* Effects, const Types::TRect &aRect, System::Word flags)/* overload */;
extern PACKAGE TLMDWhereRect __fastcall LMDDrawTextAndGlyphExt(Graphics::TCanvas* aCanvas, const Lmdtypes::TLMDString aString, Lmd3dcaption::TLMD3DCaption* Effects, const Types::TRect &aDest, Graphics::TCanvas* srcCanvas, Types::TRect &srcRect, Graphics::TCanvas* aMaskCanvas, Graphics::TColor TransColor, Lmdglyphtextlayout::TLMDGlyphTextLayout* aLayout, bool MultiLine, bool Accel, bool Transparent, Lmdgraph::TLMDDrawTextStyles ExtFlags, int flags);
extern PACKAGE void __fastcall LMDDrawTextAndGlyph(Graphics::TCanvas* aCanvas, const Lmdtypes::TLMDString aString, Lmd3dcaption::TLMD3DCaption* Effects, const Types::TRect &aDest, Graphics::TBitmap* aGlyph, Graphics::TBitmap* aGlyphMask, Lmdglyphtextlayout::TLMDGlyphTextLayout* aLayout, bool MultiLine, bool Accel, bool Transparent, Lmdgraph::TLMDDrawTextStyles ExtFlags, int flags);
extern PACKAGE void __fastcall LMDDrawTextCalc(const Lmdtypes::TLMDString aString, Lmd3dcaption::TLMD3DCaption* Effects, Types::TRect &aRect, Graphics::TFont* Font, bool MultiLine, bool Accel, int BExt, int flags);
extern PACKAGE void __fastcall LMDDrawTextCalcExt(Graphics::TCanvas* Canvas, const Lmdtypes::TLMDString aString, Lmd3dcaption::TLMD3DCaption* Effects, Types::TRect &aRect, Graphics::TFont* Font, bool MultiLine, bool Accel, int BExt, int flags);
extern PACKAGE bool __fastcall LMDDrawBtnFaceExt(Controls::TWinControl* aControl, Graphics::TCanvas* aCanvas, bool MouseIsOver, Types::TRect &dRect, Lmdbuttonbase::TLMDUserButtonStyle Style, Lmdbuttonbase::TLMDButtonState State, System::Word flags, Graphics::TColor aColor, Lmdclass::TLMDThemeMode aTheme = (Lmdclass::TLMDThemeMode)(0x2));
extern PACKAGE bool __fastcall LMDDrawBtnFace(Graphics::TCanvas* aCanvas, bool MouseIsOver, Types::TRect &dRect, Lmdbuttonbase::TLMDUserButtonStyle Style, Lmdbuttonbase::TLMDButtonState State, System::Word flags, Graphics::TColor aColor);
extern PACKAGE bool __fastcall LMDDrawBtnIsFlat(Lmdbuttonbase::TLMDUserButtonStyle Style);
extern PACKAGE int __fastcall LMDGet3DTextWidth(const System::UnicodeString aString, Lmd3dcaption::TLMD3DCaption* Effects, Graphics::TFont* aFont);
extern PACKAGE int __fastcall LMDGet3DTextHeight(Lmd3dcaption::TLMD3DCaption* Effects, Graphics::TFont* aFont);
extern PACKAGE void __fastcall LMDFillSolidRect(HDC DC, const Types::TRect &Rect, Graphics::TColor Color)/* overload */;
extern PACKAGE void __fastcall LMDFillSolidRect(HDC DC, int x, int y, int cx, int cy, Graphics::TColor Color)/* overload */;
extern PACKAGE void __fastcall LMDDrawArrow(Graphics::TCanvas* Canvas, TLMDArrowDir Dir, const Types::TRect &R, Graphics::TColor Color, bool Enabled);
extern PACKAGE Types::TPoint __fastcall LMDGetAveCharSize(Graphics::TCanvas* Canvas);
extern PACKAGE Graphics::TColor __fastcall LMDAlphaPixel(Graphics::TColor ASrcColor, Graphics::TColor ADstColor, double AAlphaLevel);
extern PACKAGE void __fastcall LMDDrawSmoothLine(Graphics::TBitmap* ABitmap, int AX1, int AY1, int AX2, int AY2, Graphics::TColor AColor);
extern PACKAGE bool __fastcall LMDGetTextMetrics(HDC DC, tagTEXTMETRICW &TM);

}	/* namespace Lmdgraphutils */
using namespace Lmdgraphutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdgraphutilsHPP
