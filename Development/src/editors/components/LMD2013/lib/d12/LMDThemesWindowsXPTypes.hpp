// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemeswindowsxptypes.pas' rev: 20.00

#ifndef LmdthemeswindowsxptypesHPP
#define LmdthemeswindowsxptypesHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdthemeswindowsxpconsts.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemeswindowsxptypes
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TXPBgType { bgNone, bgBorderFill, bgImageFile };
#pragma option pop

#pragma option push -b-
enum TXPBorderType { btNone, btRect, btRoundRect, btEllipse };
#pragma option pop

#pragma option push -b-
enum TXPContentAlignment { caLeft, caCenter, caRight };
#pragma option pop

#pragma option push -b-
enum TXPFillType { ftNone, ftSolid, ftVertGradient, ftHorzGradient, ftRadialGradient, ftTileImage };
#pragma option pop

#pragma pack(push,1)
struct TXPFont
{
	
public:
	SmallString<33>  Name;
	int Size;
	Graphics::TFontStyles Style;
};
#pragma pack(pop)


#pragma option push -b-
enum TXPGlyphType { gtNone, gtImageGlyph, gtFontGlyph };
#pragma option pop

#pragma option push -b-
enum TXPHAlign { haLeft, haCenter, haRight };
#pragma option pop

#pragma option push -b-
enum TXPIconEffect { ieNone, ieGlow, ieShadow, iePulse, ieAlpha };
#pragma option pop

#pragma option push -b-
enum TXPImageLayout { ilVertical, ilHorizontal };
#pragma option pop

#pragma option push -b-
enum TXPImageSelect { isNone, isDPI, isSize };
#pragma option pop

typedef _MARGINS TXPMargins;

#pragma pack(push,1)
struct TXPSize
{
	
public:
	int cX;
	int cY;
};
#pragma pack(pop)


#pragma option push -b-
enum TXPOffsetType { otTopLeft, otTopRight, otTopMiddle, otBottomLeft, otBottomRight, otBottomMiddle, otMiddleLeft, otMiddleRight, otLeftOfCaption, otRightOfCaption, otLeftOfLastButton, otRightOfLastButton, otAboveLastButton, otBelowLastButton };
#pragma option pop

#pragma option push -b-
enum TXPShadowType { stNone, stSingle, stContinuous };
#pragma option pop

#pragma option push -b-
enum TXPSizingType { stStretch, stTrueSize, stTile, stTileHorz, stTileVert, stTileCenter };
#pragma option pop

#pragma option push -b-
enum TXPVAlign { vaTop, vaCenter, vaBottom };
#pragma option pop

typedef DynamicArray<Types::TRect> TXPRectArray;

typedef TXPRectArray *PXPRectArray;

//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdthemeswindowsxptypes */
using namespace Lmdthemeswindowsxptypes;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemeswindowsxptypesHPP
