// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesengine.pas' rev: 20.00

#ifndef LmdthemesengineHPP
#define LmdthemesengineHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdthemesmain.hpp>	// Pascal unit
#include <Lmdthemesgeneral.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesengine
{
//-- type declarations -------------------------------------------------------
typedef Themes::TThemeData TLMDThemeData;

typedef Themes::TThemedElement TLMDThemedElement;

class DELPHICLASS TLMDThemeEngineController;
class DELPHICLASS TLMDThemeEngine;
class PASCALIMPLEMENTATION TLMDThemeEngineController : public Lmdthemes::TLMDThemesControllerBase
{
	typedef Lmdthemes::TLMDThemesControllerBase inherited;
	
private:
	bool FFTPNotification;
	Graphics::TColor FCustomReadOnlyColor;
	Graphics::TColor FCustomDisabledColor;
	Lmdthemes::TLMDStateColorMode FReadOnlyColorMode;
	Lmdthemes::TLMDStateColorMode FDisabledColorMode;
	Graphics::TColor __fastcall GetCustomReadOnlyColor(void);
	void __fastcall SetCustomReadonlyColor(Graphics::TColor Value);
	Lmdthemes::TLMDStateColorMode __fastcall GetReadOnlyColorMode(void);
	void __fastcall SetReadOnlyColorMode(Lmdthemes::TLMDStateColorMode Value);
	Lmdthemes::TLMDStateColorMode __fastcall GetDisabledColorMode(void);
	void __fastcall SetDisabledColorMode(Lmdthemes::TLMDStateColorMode Value);
	Graphics::TColor __fastcall GetCustomDisabledColor(void);
	void __fastcall SetCustomDisabledColor(const Graphics::TColor Value);
	TLMDThemeEngine* __fastcall GetThemeEngine(void);
	bool __fastcall GetFTPNotification(void);
	void __fastcall SetFTPNotification(const bool Value);
	
protected:
	virtual Lmdthemes::TLMDThemeRenderer* __fastcall GetThemeRenderer(void);
	virtual void __fastcall RegisterController(void);
	virtual void __fastcall UnregisterController(void);
	virtual void __fastcall SetFormThemeProviderOptions(const Lmdthemes::TLMDFormThemeProviderOptions Value);
	virtual void __fastcall SetFormThemeProvidersEnabled(const bool Value);
	
public:
	__fastcall virtual TLMDThemeEngineController(Classes::TComponent* AOwner);
	__property TLMDThemeEngine* ThemeEngine = {read=GetThemeEngine};
	
__published:
	__property Graphics::TColor CustomReadOnlyColor = {read=GetCustomReadOnlyColor, write=SetCustomReadonlyColor, nodefault};
	__property Graphics::TColor CustomDisabledColor = {read=GetCustomDisabledColor, write=SetCustomDisabledColor, nodefault};
	__property Lmdthemes::TLMDStateColorMode ReadOnlyColorMode = {read=GetReadOnlyColorMode, write=SetReadOnlyColorMode, nodefault};
	__property Lmdthemes::TLMDStateColorMode DisabledColorMode = {read=GetDisabledColorMode, write=SetDisabledColorMode, nodefault};
	__property FormThemeProvidersEnabled;
	__property FormThemeProviderOptions;
	__property bool FTPNotification = {read=GetFTPNotification, write=SetFTPNotification, nodefault};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDThemeEngineController(void) { }
	
};


class PASCALIMPLEMENTATION TLMDThemeEngine : public Lmdthemes::TLMDThemeRenderer
{
	typedef Lmdthemes::TLMDThemeRenderer inherited;
	
private:
	Themes::TThemeData FThemeData;
	bool FEnabled;
	System::WideString FCurrentSystemColorScheme;
	System::WideString FLastColorScheme;
	bool FDontLoadSystemTheme;
	Classes::TList* FFormThemeProviders;
	Graphics::TColor FCustomReadOnlyColor;
	Graphics::TColor FCustomDisabledColor;
	Lmdthemes::TLMDStateColorMode FDisabledColorMode;
	Lmdthemes::TLMDStateColorMode FReadOnlyColorMode;
	bool FFTPNotification;
	bool FFormThemeProvidersEnabled;
	Lmdthemes::TLMDFormThemeProviderOptions FFormThemeProviderOptions;
	bool __fastcall UseFTPNotification(void);
	Lmdthemesgeneral::TThemeManager* __fastcall GetCurrentTheme(void);
	unsigned __fastcall GetTheme(Themes::TThemedElement Element);
	void __fastcall SetCustomDisabledColor(const Graphics::TColor Value);
	void __fastcall SetCustomReadOnlyColor(const Graphics::TColor Value);
	
protected:
	void __fastcall ApplyThemeChange(void);
	void __fastcall UnloadThemeData(void);
	virtual bool __fastcall GetEnabled(void);
	virtual void __fastcall SetEnabled(bool Value);
	virtual Lmdtypes::TLMDString __fastcall GetActiveThemeName();
	virtual Lmdtypes::TLMDString __fastcall GetActiveColorSchemeName();
	virtual void __fastcall SetFormThemeProviderOptions(const Lmdthemes::TLMDFormThemeProviderOptions Value);
	virtual void __fastcall SetFormThemeProvidersEnabled(const bool Value);
	virtual Lmdthemes::TLMDFormThemeProviderOptions __fastcall GetFormThemeProviderOptions(void);
	virtual bool __fastcall GetFormThemeProvidersEnabled(void);
	
public:
	__classmethod virtual Lmdthemes::TLMDThemesControllerBase* __fastcall Controller();
	__classmethod virtual void __fastcall Init();
	__classmethod virtual Lmdtypes::TLMDString __fastcall GetThemeRendererName();
	__fastcall virtual TLMDThemeEngine(void);
	__fastcall virtual ~TLMDThemeEngine(void);
	virtual bool __fastcall ActivateColorScheme(System::UnicodeString AColorScheme = L"", bool ADoApply = true);
	virtual bool __fastcall ActivateDefaultTheme(System::UnicodeString AColorScheme = L"", bool aDoApply = true);
	bool __fastcall LoadCurrentSystemTheme(void);
	virtual bool __fastcall ActivateTheme(System::UnicodeString AFileName, System::UnicodeString AColorScheme = L"");
	virtual void __fastcall DeactivateTheme(void);
	bool __fastcall EnumThemeColorSchemes(unsigned ThemeManagerHandle, Classes::TStringList* &Schemes);
	bool __fastcall GetThemeDisplayName(System::WideString &DisplayName);
	bool __fastcall GetThemeColorSchemeDisplayName(System::WideString SchemeName, System::WideString &DisplayName);
	bool __fastcall GetCurrentThemeDisplayName(System::WideString &DisplayName);
	bool __fastcall GetCurrentColorScheme(System::WideString &ColorScheme);
	virtual unsigned __fastcall GetCurrentThemeHandle(void);
	bool __fastcall IsSystemThemeEnabled(void);
	virtual void __fastcall RegisterFormThemeProvider(System::TObject* Value);
	virtual void __fastcall UnregisterFormThemeProvider(System::TObject* Value);
	bool __fastcall IsCurrentThemeSystem(void);
	__property Lmdthemesgeneral::TThemeManager* CurrentTheme = {read=GetCurrentTheme};
	__property unsigned Theme[Themes::TThemedElement Element] = {read=GetTheme};
	virtual Types::TRect __fastcall ContentRect(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &BoundingRect);
	virtual bool __fastcall GetThemeBackgroundExtent(HDC DC, Themes::TThemedElement Detail, int iPartID, int iStateID, const Types::TRect &ContentRect, Types::TRect &ExtentRect);
	virtual unsigned __fastcall GetThemeColor(Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId)/* overload */;
	virtual bool __fastcall GetThemeFont(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId, tagLOGFONTW &font)/* overload */;
	virtual bool __fastcall GetThemePartSize(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, tagSIZE &size)/* overload */;
	virtual unsigned __fastcall GetThemeSysColor(Themes::TThemedElement Detail, int ColorID);
	virtual int __fastcall GetThemeSysSize(Themes::TThemedElement Detail, int iSizeId);
	virtual bool __fastcall GetThemeTextExtent(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, Types::PRect BoundingRect, Types::TRect &ExtentRect);
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	virtual void __fastcall DrawThemeParentBackground(HWND Wnd, HDC DC, Types::PRect ARect);
	virtual bool __fastcall DrawThemeEdge(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, const Types::TRect &pDestRect, unsigned uEdge, unsigned uFlags, Types::PRect pContentRect)/* overload */;
	virtual bool __fastcall DrawThemeText(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, unsigned dwTextFlags2, const Types::TRect &pRect);
	__property bool Enabled = {read=GetEnabled, write=SetEnabled, nodefault};
	__property Graphics::TColor CustomReadOnlyColor = {read=FCustomReadOnlyColor, write=SetCustomReadOnlyColor, nodefault};
	__property Graphics::TColor CustomDisabledColor = {read=FCustomDisabledColor, write=SetCustomDisabledColor, nodefault};
	__property bool FTPNotification = {read=FFTPNotification, write=FFTPNotification, default=0};
	__property Lmdthemes::TLMDStateColorMode ReadOnlyColorMode = {read=FReadOnlyColorMode, write=FReadOnlyColorMode, default=0};
	__property Lmdthemes::TLMDStateColorMode DisabledColorMode = {read=FDisabledColorMode, write=FDisabledColorMode, default=0};
	__property bool FormThemeProvidersEnabled = {read=GetFormThemeProvidersEnabled, write=SetFormThemeProvidersEnabled, nodefault};
	__property Lmdthemes::TLMDFormThemeProviderOptions FormThemeProviderOptions = {read=GetFormThemeProviderOptions, write=SetFormThemeProviderOptions, nodefault};
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt cSpecialColorArraySize = 0x1e;
extern PACKAGE bool UxThemeLibraryAvailable;
extern PACKAGE TLMDThemeEngine* LMDThemeEngine;
extern PACKAGE TLMDThemeEngineController* LMDThemeEngineController;
extern PACKAGE void __fastcall RegisterRenderer(void);

}	/* namespace Lmdthemesengine */
using namespace Lmdthemesengine;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesengineHPP
