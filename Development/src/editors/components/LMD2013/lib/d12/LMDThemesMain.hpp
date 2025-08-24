// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesmain.pas' rev: 20.00

#ifndef LmdthemesmainHPP
#define LmdthemesmainHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdthemesgeneral.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesmain
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
static const ShortInt CMaxIntListCount = 0xa;
static const ShortInt CThemeSizeMin = 0x0;
static const ShortInt CThemeSizeTrue = 0x1;
static const ShortInt CThemeSizeDraw = 0x2;
static const ShortInt CPropOriginState = 0x0;
static const ShortInt CPropOriginPart = 0x1;
static const ShortInt CPropOriginClass = 0x2;
static const ShortInt CPropOriginGlobal = 0x3;
static const ShortInt CPropOriginNotFound = 0x4;
extern PACKAGE Lmdthemesgeneral::TThemeManager* __fastcall GetCurrentThemeManager(void);
extern PACKAGE HRESULT __stdcall CloseThemeData(unsigned ATheme);
extern PACKAGE HRESULT __stdcall DrawThemeBackground(unsigned Theme, HDC DC, int PartID, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
extern PACKAGE HRESULT __stdcall DrawThemeEdge(unsigned Theme, HDC DC, int PartID, int StateID, const Types::TRect &DestRect, unsigned Edge, unsigned Flags, Types::PRect ContentRect);
extern PACKAGE HRESULT __stdcall DrawThemeIcon(unsigned Theme, HDC DC, int PartID, int StateID, Types::PRect Rect, unsigned ImageList, int ImageIndex);
extern PACKAGE HRESULT __stdcall DrawThemeParentBackground(HWND Wnd, HDC DC, const Types::PRect ARect);
extern PACKAGE HRESULT __stdcall DrawThemeText(unsigned Theme, HDC DC, int PartID, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
extern PACKAGE HRESULT __stdcall EnableThemeDialogTexture(HWND Wnd, unsigned Flags);
extern PACKAGE HRESULT __stdcall EnableTheming(bool Enable);
extern PACKAGE HRESULT __stdcall GetCurrentThemeName(System::WideChar * ThemeFileName, int MaxNameChars, System::WideChar * ColorName, int MaxColorChars, System::WideChar * SizeName, int MaxSizeChars);
extern PACKAGE unsigned __stdcall GetThemeAppProperties(void);
extern PACKAGE HRESULT __stdcall GetThemeBackgroundContentRect(unsigned Theme, HDC DC, int PartID, int StateID, const Types::TRect &BoundingRect, Types::TRect &ContentRect);
extern PACKAGE HRESULT __stdcall GetThemeBackgroundExtent(unsigned Theme, HDC DC, int PartID, int StateID, const Types::TRect &ContentRect, Types::TRect &ExtentRect);
extern PACKAGE HRESULT __stdcall GetThemeBackgroundRegion(unsigned Theme, HDC DC, int PartID, int StateID, Types::PRect Rect, HRGN &Region);
extern PACKAGE HRESULT __stdcall GetThemeBool(unsigned Theme, int PartID, int StateID, int PropID, BOOL &Value);
extern PACKAGE HRESULT __stdcall GetThemeColor(unsigned Theme, int PartID, int StateID, int PropID, unsigned &Color);
extern PACKAGE HRESULT __stdcall GetThemeDocumentationProperty(System::WideChar * ThemeName, System::WideChar * PropertyName, System::WideChar * Value, int MaxValueChars);
extern PACKAGE HRESULT __stdcall GetThemeEnumValue(unsigned Theme, int PartID, int StateID, int PropID, int &Value);
extern PACKAGE HRESULT __stdcall GetThemeFilename(unsigned Theme, int PartID, int StateID, int PropID, System::WideChar * ThemeFileName, int MaxNameChars);
extern PACKAGE HRESULT __stdcall GetThemeFont(unsigned Theme, HDC DC, int PartID, int StateID, int PropID, tagLOGFONTW &Font);
extern PACKAGE HRESULT __stdcall GetThemeInt(unsigned Theme, int PartID, int StateID, int PropID, int &Value);
extern PACKAGE HRESULT __stdcall GetThemeIntList(unsigned Theme, int PartID, int StateID, int PropID, _INTLIST &List);
extern PACKAGE HRESULT __stdcall GetThemeMargins(unsigned Theme, HDC DC, int PartID, int StateID, int PropID, _MARGINS &Margins);
extern PACKAGE HRESULT __stdcall GetThemeMetric(unsigned Theme, HDC DC, int PartID, int StateID, int PropID, int &Value);
extern PACKAGE HRESULT __stdcall GetThemePartSize(unsigned Theme, HDC DC, int PartID, int StateID, Types::PRect Rect, THEMESIZE SizeType, tagSIZE &Size);
extern PACKAGE HRESULT __stdcall GetThemePosition(unsigned Theme, int PartID, int StateID, int PropID, Types::TPoint &Point);
extern PACKAGE HRESULT __stdcall GetThemePropertyOrigin(unsigned Theme, int PartID, int StateID, int PropID, int &Origin);
extern PACKAGE HRESULT __stdcall GetThemeRect(unsigned Theme, int PartID, int StateID, int PropID, Types::TRect &Rect);
extern PACKAGE HRESULT __stdcall GetThemeString(unsigned Theme, int PartID, int StateID, int PropID, System::WideChar * Buffer, int MaxBufferChars);
extern PACKAGE BOOL __stdcall GetThemeSysBool(unsigned Theme, int BoolID);
extern PACKAGE unsigned __stdcall GetThemeSysColor(unsigned Theme, int ColorID);
extern PACKAGE HBRUSH __stdcall GetThemeSysColorBrush(unsigned Theme, int ColorID);
extern PACKAGE HRESULT __stdcall GetThemeSysFont(unsigned Theme, int FontID, tagLOGFONTW &Font);
extern PACKAGE HRESULT __stdcall GetThemeSysInt(unsigned Theme, int IntID, int &Value);
extern PACKAGE int __stdcall GetThemeSysSize(unsigned Theme, int SizeID);
extern PACKAGE HRESULT __stdcall GetThemeSysString(unsigned Theme, int StringID, System::WideChar * Value, int MaxStringChars);
extern PACKAGE HRESULT __stdcall GetThemeTextExtent(unsigned Theme, HDC DC, int PartID, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, Types::PRect BoundingRect, Types::TRect &ExtentRect);
extern PACKAGE HRESULT __stdcall GetThemeTextMetrics(unsigned Theme, HDC DC, int PartID, int StateID, tagTEXTMETRICW &Metrics);
extern PACKAGE unsigned __stdcall GetWindowTheme(HWND Wnd);
extern PACKAGE HRESULT __stdcall HitTestThemeBackground(unsigned Theme, HDC DC, int PartID, int StateID, unsigned Options, Types::PRect Rect, HRGN Region, const Types::TPoint Test, System::Word &HitTestCode);
extern PACKAGE bool __stdcall IsAppThemed(void);
extern PACKAGE bool __stdcall IsThemeActive(void);
extern PACKAGE bool __stdcall IsThemeBackgroundPartiallyTransparent(unsigned Theme, int PartID, int StateID);
extern PACKAGE BOOL __stdcall IsThemeDialogTextureEnabled(void);
extern PACKAGE bool __stdcall IsThemePartDefined(unsigned Theme, int PartID, int StateID);
extern PACKAGE unsigned __stdcall OpenThemeData(HWND Wnd, System::WideChar * ClassList);
extern PACKAGE void __stdcall SetThemeAppProperties(unsigned Flags);
extern PACKAGE HRESULT __stdcall SetWindowTheme(HWND Wnd, System::WideChar * SubAppName, System::WideChar * SubIDList);
extern PACKAGE unsigned __stdcall LoadTheme(const System::WideString FileName);
extern PACKAGE HRESULT __stdcall ActivateTheme(System::WideString ColorScheme);
extern PACKAGE void __stdcall DeactivateTheme(void);
extern PACKAGE HRESULT __stdcall GetThemeDisplayName(unsigned ThemeManager, System::WideString &DisplayName);
extern PACKAGE HRESULT __stdcall EnumThemeColorSchemes(unsigned ThemeManager, Classes::TStringList* &Schemes);
extern PACKAGE HRESULT __stdcall GetThemeColorSchemeDisplayName(System::WideString SchemeName, System::WideString &DisplayName);
extern PACKAGE unsigned __stdcall GetCurrentThemeManagerHandle(void);

}	/* namespace Lmdthemesmain */
using namespace Lmdthemesmain;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesmainHPP
