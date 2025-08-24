// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesgeneral.pas' rev: 20.00

#ifndef LmdthemesgeneralHPP
#define LmdthemesgeneralHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdthemeswindowsxpconsts.hpp>	// Pascal unit
#include <Lmdrtlxconst.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesgeneral
{
//-- type declarations -------------------------------------------------------
typedef unsigned TThemeHandle;

typedef unsigned TThemeManagerHandle;

typedef _INTLIST TThemeIntList;

typedef _INTLIST *PThemeIntList;

typedef unsigned TThemeSize;

class DELPHICLASS TThemePart;
class DELPHICLASS TTheme;
class PASCALIMPLEMENTATION TThemePart : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TThemePart* FParent;
	TTheme* FTheme;
	
public:
	__fastcall virtual TThemePart(TTheme* Theme, TThemePart* Parent);
	__fastcall virtual ~TThemePart(void);
	virtual void __fastcall DrawThemeBackground(HDC DC, int StateID, const Types::TRect &Rect, Types::PRect ClipRect) = 0 ;
	virtual void __fastcall DrawThemeEdge(HDC DC, int StateID, const Types::TRect &DestRect, unsigned Edge, unsigned Flags, Types::PRect ContentRect) = 0 ;
	virtual void __fastcall DrawThemeIcon(HDC DC, int StateID, const Types::TRect &Rect, unsigned ImageList, int ImageIndex) = 0 ;
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect) = 0 ;
	virtual void __fastcall GetThemeBackgroundContentRect(HDC DC, int StateID, const Types::TRect &BoundingRect, /* out */ Types::TRect &ContentRect) = 0 ;
	virtual void __fastcall GetThemeBackgroundExtent(HDC DC, int StateID, const Types::TRect &ContentRect, /* out */ Types::TRect &ExtentRect) = 0 ;
	virtual void __fastcall GetThemeBackgroundRegion(HDC DC, int StateID, const Types::TRect &Rect, /* out */ HRGN &Region) = 0 ;
	virtual void __fastcall GetThemeBool(int StateID, int PropID, /* out */ bool &Value) = 0 ;
	virtual void __fastcall GetThemeColor(int StateID, int PropID, /* out */ unsigned &Color) = 0 ;
	virtual void __fastcall GetThemeEnumValue(int StateID, int PropID, /* out */ int &Value) = 0 ;
	virtual void __fastcall GetThemeFilename(int StateID, int PropID, System::WideChar * ThemeFileName, int MaxNameChars) = 0 ;
	virtual void __fastcall GetThemeFont(HDC DC, int StateID, int PropID, tagLOGFONTW &Font) = 0 ;
	virtual void __fastcall GetThemeInt(int StateID, int PropID, /* out */ int &Value) = 0 ;
	virtual void __fastcall GetThemeIntList(int StateID, int PropID, /* out */ _INTLIST &List) = 0 ;
	virtual void __fastcall GetThemeMargins(HDC DC, int StateID, int PropID, _MARGINS &Margins) = 0 ;
	virtual void __fastcall GetThemeMetric(HDC DC, int StateID, int PropID, /* out */ int &Value) = 0 ;
	virtual void __fastcall GetThemePartSize(HDC DC, int StateID, Types::PRect Rect, unsigned SizeType, /* out */ tagSIZE &Size) = 0 ;
	virtual void __fastcall GetThemePosition(int StateID, int PropID, /* out */ Types::TPoint &Point) = 0 ;
	virtual void __fastcall GetThemePropertyOrigin(int StateID, int PropID, int &Origin) = 0 ;
	virtual void __fastcall GetThemeRect(int StateID, int PropID, /* out */ Types::TRect &Rect) = 0 ;
	virtual void __fastcall GetThemeString(int StateID, int PropID, System::WideChar * Buffer, int MaxBufferChars) = 0 ;
	virtual void __fastcall GetThemeTextExtent(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, Types::PRect BoundingRect, /* out */ Types::TRect &ExtentRect) = 0 ;
	virtual void __fastcall GetThemeTextMetrics(HDC DC, int StateID, /* out */ tagTEXTMETRICW &Metrics) = 0 ;
	virtual void __fastcall HitTestThemeBackground(HDC DC, int StateID, unsigned Options, const Types::TRect &Rect, HRGN Region, const Types::TPoint &Test, /* out */ System::Word &HitTestCode) = 0 ;
	virtual bool __fastcall IsThemeBackgroundPartiallyTransparent(int StateID) = 0 ;
	virtual bool __fastcall IsThemePartStateDefined(int StateID) = 0 ;
	virtual System::UnicodeString __fastcall GetSection(void) = 0 ;
	__property TThemePart* Parent = {read=FParent};
	__property TTheme* Theme = {read=FTheme};
};


class DELPHICLASS TThemeManager;
class PASCALIMPLEMENTATION TTheme : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	typedef DynamicArray<int> _TTheme__1;
	
	
private:
	int FIndex;
	TThemeManager* FManager;
	_TTheme__1 FPartIndex;
	Classes::TList* FParts;
	Classes::TNotifyEvent FOnDestroy;
	
protected:
	virtual void __fastcall AddPart(int PartID, TThemePart* ThemePart);
	virtual void __fastcall ClearParts(void);
	virtual TThemePart* __fastcall FindPart(int PartID);
	DYNAMIC void __fastcall DoDestroy(void);
	__property Classes::TList* Parts = {read=FParts};
	
public:
	__fastcall virtual TTheme(TThemeManager* Manager);
	__fastcall virtual ~TTheme(void);
	virtual HRESULT __fastcall DrawThemeBackground(HDC DC, int PartID, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
	virtual HRESULT __fastcall DrawThemeEdge(HDC DC, int PartID, int StateID, const Types::TRect &DestRect, unsigned Edge, unsigned Flags, Types::PRect ContentRect);
	virtual void __fastcall DrawThemeIcon(HDC DC, int PartID, int StateID, const Types::TRect &Rect, unsigned ImageList, int ImageIndex);
	virtual void __fastcall DrawThemeText(HDC DC, int PartID, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
	virtual void __fastcall GetThemeBackgroundContentRect(HDC DC, int PartID, int StateID, const Types::TRect &BoundingRect, /* out */ Types::TRect &ContentRect);
	virtual void __fastcall GetThemeBackgroundExtent(HDC DC, int PartID, int StateID, const Types::TRect &ContentRect, /* out */ Types::TRect &ExtentRect);
	virtual void __fastcall GetThemeBackgroundRegion(HDC DC, int PartID, int StateID, const Types::TRect &Rect, /* out */ HRGN &Region);
	virtual void __fastcall GetThemeBool(int PartID, int StateID, int PropID, /* out */ bool &Value);
	virtual HRESULT __fastcall GetThemeColor(int PartID, int StateID, int PropID, /* out */ unsigned &Color);
	virtual void __fastcall GetThemeEnumValue(int PartID, int StateID, int PropID, /* out */ int &Value);
	virtual void __fastcall GetThemeFilename(int PartID, int StateID, int PropID, System::WideChar * ThemeFileName, int MaxNameChars);
	virtual HRESULT __fastcall GetThemeFont(HDC DC, int PartID, int StateID, int PropID, tagLOGFONTW &Font);
	virtual void __fastcall GetThemeInt(int PartID, int StateID, int PropID, /* out */ int &Value);
	virtual void __fastcall GetThemeIntList(int PartID, int StateID, int PropID, /* out */ _INTLIST &List);
	virtual void __fastcall GetThemeMargins(HDC DC, int PartID, int StateID, int PropID, _MARGINS &Margins);
	virtual void __fastcall GetThemeMetric(HDC DC, int PartID, int StateID, int PropID, /* out */ int &Value);
	virtual void __fastcall GetThemePartSize(HDC DC, int PartID, int StateID, Types::PRect Rect, unsigned SizeType, /* out */ tagSIZE &Size);
	virtual void __fastcall GetThemePosition(int PartID, int StateID, int PropID, /* out */ Types::TPoint &Point);
	virtual void __fastcall GetThemePropertyOrigin(int PartID, int StateID, int PropID, /* out */ int &Origin);
	virtual void __fastcall GetThemeRect(int PartID, int StateID, int PropID, /* out */ Types::TRect &Rect);
	virtual void __fastcall GetThemeString(int PartID, int StateID, int PropID, System::WideChar * Buffer, int MaxBufferChars);
	virtual bool __fastcall GetThemeSysBool(int BoolID);
	virtual unsigned __fastcall GetThemeSysColor(int ColorID);
	virtual HBRUSH __fastcall GetThemeSysColorBrush(int ColorID);
	virtual HRESULT __fastcall GetThemeSysFont(int FontID, /* out */ tagLOGFONTW &Font);
	virtual HRESULT __fastcall GetThemeSysInt(int IntID, /* out */ int &Value);
	virtual int __fastcall GetThemeSysSize(int SizeID);
	virtual void __fastcall GetThemeSysString(int StringID, System::WideChar * Value, int MaxStringChars);
	virtual void __fastcall GetThemeTextExtent(HDC DC, int PartID, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, Types::PRect BoundingRect, /* out */ Types::TRect &ExtentRect);
	virtual void __fastcall GetThemeTextMetrics(HDC DC, int PartID, int StateID, /* out */ tagTEXTMETRICW &Metrics);
	virtual void __fastcall HitTestThemeBackground(HDC DC, int PartID, int StateID, unsigned Options, const Types::TRect &Rect, HRGN Region, const Types::TPoint &Test, /* out */ System::Word &HitTestCode);
	virtual bool __fastcall IsThemeBackgroundPartiallyTransparent(int PartID, int StateID);
	virtual bool __fastcall IsThemePartDefined(int PartID, int StateID);
	__property TThemeManager* Manager = {read=FManager};
	__property Classes::TNotifyEvent OnDestroy = {read=FOnDestroy, write=FOnDestroy};
	__property int ThemeIndex = {read=FIndex, nodefault};
};


class PASCALIMPLEMENTATION TThemeManager : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TStringList* FThemes;
	void __fastcall DeleteTempFile(void);
	void __fastcall ThemeDestroyed(System::TObject* Sender);
	
protected:
	System::WideString FColorScheme;
	Classes::TStringList* FColorSchemes;
	System::WideString FFileName;
	bool FIsCabFile;
	System::WideString FUnpackedFileName;
	virtual System::WideString __fastcall GetColorScheme(int Index);
	virtual int __fastcall GetColorSchemeCount(void);
	virtual System::WideString __fastcall GetDisplayName(void) = 0 ;
	virtual void __fastcall AddTheme(System::WideString ThemeName, TTheme* Theme);
	virtual void __fastcall ClearThemes(void);
	virtual TTheme* __fastcall CreateTheme(System::WideString ThemeName) = 0 ;
	virtual TTheme* __fastcall FindTheme(System::WideString ThemeName);
	virtual int __fastcall IndexOfTheme(TTheme* Theme);
	
public:
	__fastcall virtual TThemeManager(void);
	__fastcall virtual ~TThemeManager(void);
	virtual void __fastcall CloseThemeData(unsigned ThemeHandle);
	virtual HRESULT __fastcall DrawThemeBackground(unsigned ThemeHandle, HDC DC, int PartID, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
	virtual HRESULT __fastcall DrawThemeEdge(unsigned ThemeHandle, HDC DC, int PartID, int StateID, const Types::TRect &DestRect, unsigned Edge, unsigned Flags, Types::PRect ContentRect);
	virtual void __fastcall DrawThemeIcon(unsigned ThemeHandle, HDC DC, int PartID, int StateID, const Types::TRect &Rect, unsigned ImageList, int ImageIndex);
	virtual void __fastcall DrawThemeParentBackground(HWND Wnd, HDC DC, Types::PRect ARect);
	virtual void __fastcall DrawThemeText(unsigned ThemeHandle, HDC DC, int PartID, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
	virtual void __fastcall EnableThemeDialogTexture(HWND Wnd, unsigned Flags);
	virtual void __fastcall EnableTheming(bool Enable);
	virtual void __fastcall GetCurrentThemeName(System::WideChar * ThemeFileName, int MaxNameChars, System::WideChar * ColorName, int MaxColorChars, System::WideChar * FontSize, int MaxSizeChars);
	virtual unsigned __fastcall GetThemeAppProperties(void);
	virtual void __fastcall GetThemeBackgroundContentRect(unsigned ThemeHandle, HDC DC, int PartID, int StateID, const Types::TRect &BoundingRect, /* out */ Types::TRect &ContentRect);
	virtual void __fastcall GetThemeBackgroundExtent(unsigned ThemeHandle, HDC DC, int PartID, int StateID, const Types::TRect &ContentRect, /* out */ Types::TRect &ExtentRect);
	virtual void __fastcall GetThemeBackgroundRegion(unsigned ThemeHandle, HDC DC, int PartID, int StateID, const Types::TRect &Rect, /* out */ HRGN &Region);
	virtual void __fastcall GetThemeBool(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ bool &Value);
	virtual HRESULT __fastcall GetThemeColor(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ unsigned &Color);
	virtual void __fastcall GetThemeDocumentationProperty(System::WideChar * ThemeName, System::WideChar * PropertyName, System::WideChar * Value, int MaxValueChars);
	virtual void __fastcall GetThemeEnumValue(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ int &Value);
	virtual void __fastcall GetThemeFilename(unsigned ThemeHandle, int PartID, int StateID, int PropID, System::WideChar * ThemeFileName, int MaxNameChars);
	virtual HRESULT __fastcall GetThemeFont(unsigned ThemeHandle, HDC DC, int PartID, int StateID, int PropID, tagLOGFONTW &Font);
	virtual void __fastcall GetThemeInt(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ int &Value);
	virtual void __fastcall GetThemeIntList(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ _INTLIST &List);
	virtual void __fastcall GetThemeMargins(unsigned ThemeHandle, HDC DC, int PartID, int StateID, int PropID, _MARGINS &Margins);
	virtual void __fastcall GetThemeMetric(unsigned ThemeHandle, HDC DC, int PartID, int StateID, int PropID, /* out */ int &Value);
	virtual void __fastcall GetThemePartSize(unsigned ThemeHandle, HDC DC, int PartID, int StateID, Types::PRect Rect, unsigned SizeType, /* out */ tagSIZE &Size);
	virtual void __fastcall GetThemePosition(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ Types::TPoint &Point);
	virtual void __fastcall GetThemePropertyOrigin(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ int &Origin);
	virtual void __fastcall GetThemeRect(unsigned ThemeHandle, int PartID, int StateID, int PropID, /* out */ Types::TRect &Rect);
	virtual void __fastcall GetThemeString(unsigned ThemeHandle, int PartID, int StateID, int PropID, System::WideChar * Buffer, int MaxBufferChars);
	virtual bool __fastcall GetThemeSysBool(unsigned ThemeHandle, int BoolID);
	virtual unsigned __fastcall GetThemeSysColor(unsigned ThemeHandle, int ColorID);
	virtual HBRUSH __fastcall GetThemeSysColorBrush(unsigned ThemeHandle, int ColorID);
	virtual HRESULT __fastcall GetThemeSysFont(unsigned ThemeHandle, int FontID, /* out */ tagLOGFONTW &Font);
	virtual HRESULT __fastcall GetThemeSysInt(unsigned ThemeHandle, int IntID, /* out */ int &Value);
	virtual int __fastcall GetThemeSysSize(unsigned ThemeHandle, int SizeID);
	virtual void __fastcall GetThemeSysString(unsigned ThemeHandle, int StringID, System::WideChar * Value, int MaxStringChars);
	virtual void __fastcall GetThemeTextExtent(unsigned ThemeHandle, HDC DC, int PartID, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, Types::PRect BoundingRect, /* out */ Types::TRect &ExtentRect);
	virtual void __fastcall GetThemeTextMetrics(unsigned ThemeHandle, HDC DC, int PartID, int StateID, /* out */ tagTEXTMETRICW &Metrics);
	virtual unsigned __fastcall GetWindowTheme(HWND Wnd);
	virtual void __fastcall HitTestThemeBackground(unsigned ThemeHandle, HDC DC, int PartID, int StateID, unsigned Options, const Types::TRect &Rect, HRGN Region, const Types::TPoint &Test, /* out */ System::Word &HitTestCode);
	virtual bool __fastcall IsThemeBackgroundPartiallyTransparent(unsigned ThemeHandle, int PartID, int StateID);
	virtual bool __fastcall IsThemeDialogTextureEnabled(void);
	virtual bool __fastcall IsThemePartDefined(unsigned ThemeHandle, int PartID, int StateID);
	virtual unsigned __fastcall OpenThemeData(HWND Wnd, const System::WideChar * ClassList);
	virtual void __fastcall SetThemeAppProperties(unsigned Flags);
	virtual void __fastcall SetWindowTheme(HWND Wnd, System::WideChar * SubAppName, System::WideChar * SubIDList);
	virtual void __fastcall Open(System::WideString FileName);
	virtual void __fastcall Close(void);
	virtual void __fastcall Activate(System::WideString ColorScheme);
	virtual void __fastcall ChangeColorScheme(System::WideString ColorScheme);
	virtual void __fastcall Deactivate(void);
	virtual System::WideString __fastcall GetColorSchemeDisplayName(System::WideString SchemeName) = 0 ;
	virtual unsigned __fastcall ThemeManagerHandle(void) = 0 ;
	__property System::WideString DisplayName = {read=GetDisplayName};
	__property int ColorSchemeCount = {read=GetColorSchemeCount, nodefault};
	__property System::WideString ColorSchemes[int Index] = {read=GetColorScheme};
	__property System::WideString FileName = {read=FFileName};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall IsValidTheme(unsigned ThemeHandle, TTheme* &Theme);

}	/* namespace Lmdthemesgeneral */
using namespace Lmdthemesgeneral;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesgeneralHPP
