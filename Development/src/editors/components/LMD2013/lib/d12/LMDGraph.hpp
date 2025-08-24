// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdgraph.pas' rev: 20.00

#ifndef LmdgraphHPP
#define LmdgraphHPP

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
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------
namespace Lmdgraph
{
typedef Byte TLMDCornerCut[3];
#define TLMDCornerCut TLMDCornerCut*
}

namespace Lmdgraph
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDTextDrawType { tdtNormal, tdtShadowed, tdtRaised };
#pragma option pop

#pragma option push -b-
enum TLMDExButtonState { ebsUp, ebsDisabled, ebsDown, ebsExclusive, ebsArrDown };
#pragma option pop

#pragma option push -b-
enum TLMDVerticalAlign { vaTop, vaMiddle, vaBottom };
#pragma option pop

typedef Word TLMDAngle;

typedef ShortInt TLMDDDArrowSize;

typedef ShortInt TLMDBevelWidth;

typedef Byte TLMDBorderWidth;

typedef Word TLMDColorCount;

typedef ShortInt TLMDShadowDepth;

#pragma option push -b-
enum TLMDShadowStyle { hssNone, hssSolid, hssTracing };
#pragma option pop

#pragma option push -b-
enum TLMDOrientation { toHorizontal, toVertical };
#pragma option pop

#pragma option push -b-
enum TLMDBevelStyle { bvNone, bvLowered, bvRaised, bvFrameLowered, bvFrameRaised, bvNormal, bvShadow, bvSpace, bvFlat };
#pragma option pop

#pragma option push -b-
enum TLMDBevelMode { bmCustom, bmStandard, bmEdge, bmWindows };
#pragma option pop

#pragma option push -b-
enum TLMDBorderStyle { lsNone, lsSingle, lsLowered, lsRaised, lsRaisedspb, lsLoweredspb, lsRaisedExt, lsLoweredExt, lsFrameInset, lsFrameOffset, lsWindowBorder, lsSingleRaised, lsSingleLowered, lsDoubleRaised, lsDoubleLowered };
#pragma option pop

#pragma option push -b-
enum TLMDEdgeStyle { etRaisedInner, etRaisedOuter, etSunkenInner, etSunkenOuter, etBump, etEtched, etRaised, etSunken };
#pragma option pop

#pragma option push -b-
enum TLMDFrameSide { fsBottom, fsLeft, fsRight, fsTop };
#pragma option pop

typedef TLMDFrameSide TLMDPosition;

typedef Set<TLMDFrameSide, fsBottom, fsTop>  TLMDFrameSides;

#pragma option push -b-
enum TLMDBorderSide { ebsLeft, ebsRight, ebsTop, ebsBottom };
#pragma option pop

typedef Set<TLMDBorderSide, ebsLeft, ebsBottom>  TLMDBorderSides;

#pragma option push -b-
enum TLMDCutType { ctNone, ctLine, ctRound };
#pragma option pop

#pragma option push -b-
enum TLMDValueType { vtAbsolute, vtPercent };
#pragma option pop

#pragma option push -b-
enum TLMDCutValueUsage { cvuBoth, cvuXOnly, cvuYOnly, cvuMin, cvuMax, cvuAverage };
#pragma option pop

#pragma option push -b-
enum TLMDRectangleCorner { rcTopLeft, rcTopRight, rcBottomLeft, rcBottomRight };
#pragma option pop

#pragma option push -b-
enum TLMDTextArrange { taLeft, taLeftTop, taRight, taRightTop, taTop, taTopLeft, taBottom, taBottomLeft };
#pragma option pop

#pragma option push -b-
enum TLMDAlignment { agTopLeft, agTopCenter, agTopRight, agCenterLeft, agCenter, agCenterRight, agBottomLeft, agBottomCenter, agBottomRight };
#pragma option pop

#pragma option push -b-
enum TLMDFillStyle { sfNone, sfBrushBitmap, sfBrush, sfBitmap, sfBitmapList, sfGradient, sfPng };
#pragma option pop

#pragma option push -b-
enum TLMDTileMode { tmNone, tmCenter, tmStretch, tmTile, tmVerticalTile, tmHorizontalTile };
#pragma option pop

#pragma option push -b-
enum TLMDGradientStyle { gstHorizontal, gstVertical, gstSquare, gstElliptic, gstTopLeft, gstTopRight, gstBottomLeft, gstBottomRight, gstTopLeftDiagonal, gstTopRightDiagonal };
#pragma option pop

#pragma option push -b-
enum TLMDBackgroundType { bgtTileBitmap, bgtStretchBitmap, bgtColorFill, bgtCenterBitmap, bgtTopLeftBitmap, bgtHorzGradient, bgtVertGradient, bgtSquareGradient, bgtEllipticGradient, bgtTopLeftGradient, bgtTopRightGradient, bgtBottomLeftGradient, bgtBottomRightGradient, bgtTopLeftDiagonalGradient, bgtTopRightDiagonalGradient };
#pragma option pop

#pragma option push -b-
enum TLMDDrawTextStyle { dtDisabled, dtEnabled, dt3DDisabled, dtClip, dtAccelChar, dtAutoSize, dtRectText, dtRectGlyph, dtRectGlyphText, dtCalculate, dtGhostGlyph, dtRectClip };
#pragma option pop

typedef Set<TLMDDrawTextStyle, dtDisabled, dtRectClip>  TLMDDrawTextStyles;

#pragma option push -b-
enum TLMDGlyphTextFocusStyle { fcControl, fcText, fcGlyph, fcGlyphText, fcNone };
#pragma option pop

#pragma option push -b-
enum TLMDThreeDStyle { tdNone, tdSunken, tdRaised, tdSunkenShadow, tdRaisedShadow, tdPColorSunken, tdPColorRaised, tdShadow, tdOutline, tdExtrude, tdExtrudeEnh };
#pragma option pop

#pragma option push -b-
enum TLMDThreeDOrientation { toBottomLeft, toBottomRight, toTopLeft, toTopRight };
#pragma option pop

#pragma option push -b-
enum TLMDDisabledStyle { dsAuto, dsStandard, ds3d, dsNone };
#pragma option pop

#pragma option push -b-
enum TLMDTransparentMode { tpNone, tpRestoreBack, tpTransparentColor, tpRBTranspColor };
#pragma option pop

#pragma option push -b-
enum TLMDBitmapStyle { sbNone, sbAutosize, sbCenter, sbStretch, sbTile, sbKeepAspRatio, sbKeepWidth, sbKeepHeight };
#pragma option pop

#pragma option push -b-
enum TLMDDirection { tdRight, tdDown, tdLeft, tdUp };
#pragma option pop

#pragma option push -b-
enum TLMDMeterDirection { mdHorizontal, mdVertical, mdHorizontalReverse, mdVerticalReverse };
#pragma option pop

#pragma option push -b-
enum TLMDMeterTextOptions { toNoText, toCaption, toPercent };
#pragma option pop

#pragma option push -b-
enum TLMDSavePixelFormat { spfDefault, spfMono, spf4bit, spf8bit, spf16bit };
#pragma option pop

#pragma option push -b-
enum TLMDLightColor { lcNone, lcBlue, lcRed, lcGreen, lcYellow, lcMarine, lcPurple };
#pragma option pop

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDBorderSides LMDFullBorderSides;
extern PACKAGE TLMDCornerCut cRoundCutCorners;
extern PACKAGE TLMDCornerCut cLineCutCorners;
extern PACKAGE TLMDCornerCut cRectCorners;
extern PACKAGE StaticArray<System::Word, 9> TLMDALIGNFLAGS;
extern PACKAGE TLMDFrameSides AllFrameSides;
extern PACKAGE StaticArray<TLMDGradientStyle, 15> LMDBackgroundType2GradientStyle;
extern PACKAGE TLMDCornerCut __fastcall LMDCornerCut(TLMDCutType aTL, TLMDCutType aTR, TLMDCutType aBR, TLMDCutType aBL);
extern PACKAGE TLMDCornerCut __fastcall LMDByteToCornerCut(System::Byte aByte);
extern PACKAGE System::Byte __fastcall LMDCornerCutToByte(TLMDCornerCut aCC);
extern PACKAGE TLMDFrameSides __fastcall LMDByteToFrameSides(System::Byte aByte);
extern PACKAGE System::Byte __fastcall LMDFrameSidesToByte(TLMDFrameSides aFS);
extern PACKAGE TLMDDrawTextStyles __fastcall LMDConvertFocusStyle(TLMDGlyphTextFocusStyle aValue);
extern PACKAGE void __fastcall LMDGetLightColors(TLMDLightColor aColorStyle, Graphics::TColor &aC1, Graphics::TColor &aC2);
extern PACKAGE void __fastcall LMDCalcCutValues(int &CutX, int &CutY, int px, int py, TLMDValueType xvt, TLMDValueType yvt, TLMDCutValueUsage cvu, const Types::TRect &R);

}	/* namespace Lmdgraph */
using namespace Lmdgraph;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdgraphHPP
