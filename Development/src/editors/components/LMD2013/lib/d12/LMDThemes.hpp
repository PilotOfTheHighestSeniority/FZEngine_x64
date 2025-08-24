// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemes.pas' rev: 20.00

#ifndef LmdthemesHPP
#define LmdthemesHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemes
{
//-- type declarations -------------------------------------------------------
typedef Types::PRect TLMDRectPtr;

#pragma option push -b-
enum TLMDStateColorMode { scmTheme, scmNoChange, scmCustom };
#pragma option pop

#pragma option push -b-
enum TLMDFormThemeProviderOption { ftpShowSysButton, ftpThemedNCArea };
#pragma option pop

typedef Set<TLMDFormThemeProviderOption, ftpShowSysButton, ftpThemedNCArea>  TLMDFormThemeProviderOptions;

#pragma option push -b-
enum TLMDThemedButtonState { btnsNormal, btnsHot, btnsPressed, btnsDisabled };
#pragma option pop

typedef void __fastcall (__closure *TLMDThemesOnDrawElement)(System::TObject* Sender, HDC DC, Typinfo::PTypeInfo aElementTypeInfo, Typinfo::PTypeInfo aDetailTypeInfo, int aElement, int aDetail, const Types::TRect &ARect, Types::PRect ClipRect, bool &aExitPainter);

typedef void __fastcall (__closure *TLMDThemesOnDrawCheckMarkEvent)(System::TObject* Sender, HDC DC, const Types::TRect &ARect, Themes::TThemedButton aCheckBox, bool &aExitPainter);

typedef void __fastcall (__closure *TLMDThemesOnDrawArrowEvent)(System::TObject* Sender, HDC DC, const Types::TRect &ARect, Lmdgraph::TLMDDirection ADir, bool aDrawShadow, bool aEnabled, bool &aExitPainter);

typedef void __fastcall (__closure *TLMDThemesOnDrawGradientArrowEvent)(System::TObject* Sender, HDC DC, const Types::TRect &ARect, Lmdgraph::TLMDDirection ADir, TLMDThemedButtonState aState, bool &aExitPainter);

typedef void __fastcall (__closure *TLMDThemesOnDrawSimpleSignEvent)(System::TObject* Sender, HDC DC, const Types::TRect &ARect, bool aDrawShadow, bool &aExitPainter);

typedef void __fastcall (__closure *TLMDThemesOnDrawScrollThumbGripperEvent)(System::TObject* Sender, HDC DC, const Types::TRect &aRect, Themes::TThemedScrollBar Detail, bool &aExitPainter);

class DELPHICLASS TLMDThemeRenderer;
class DELPHICLASS TLMDThemesControllerBase;
class PASCALIMPLEMENTATION TLMDThemeRenderer : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	virtual bool __fastcall GetEnabled(void) = 0 ;
	virtual void __fastcall SetEnabled(bool aValue) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetActiveThemeName(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetActiveColorSchemeName(void) = 0 ;
	virtual TLMDFormThemeProviderOptions __fastcall GetFormThemeProviderOptions(void);
	virtual bool __fastcall GetFormThemeProvidersEnabled(void);
	virtual void __fastcall SetFormThemeProviderOptions(const TLMDFormThemeProviderOptions Value);
	virtual void __fastcall SetFormThemeProvidersEnabled(const bool Value);
	
public:
	__classmethod virtual TLMDThemesControllerBase* __fastcall Controller();
	__classmethod virtual void __fastcall Init();
	__classmethod virtual Lmdtypes::TLMDString __fastcall GetThemeRendererName();
	virtual bool __fastcall ActivateColorScheme(System::UnicodeString AColorScheme = L"", bool ADoApply = true) = 0 ;
	virtual bool __fastcall ActivateTheme(System::UnicodeString AFileName, System::UnicodeString AColorScheme = L"") = 0 ;
	virtual bool __fastcall ActivateDefaultTheme(System::UnicodeString AColorScheme = L"", bool aDoApply = true) = 0 ;
	virtual void __fastcall DeactivateTheme(void) = 0 ;
	__fastcall virtual TLMDThemeRenderer(void) = 0 ;
	virtual Types::TRect __fastcall ContentRect(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &BoundingRect) = 0 ;
	virtual bool __fastcall GetThemeBackgroundExtent(HDC DC, Themes::TThemedElement Detail, int iPartID, int iStateID, const Types::TRect &ContentRect, Types::TRect &ExtentRect) = 0 ;
	virtual unsigned __fastcall GetThemeColor(Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId) = 0 ;
	virtual bool __fastcall GetThemeFont(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId, tagLOGFONTW &font) = 0 ;
	virtual bool __fastcall GetThemePartSize(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, tagSIZE &size) = 0 ;
	virtual unsigned __fastcall GetThemeSysColor(Themes::TThemedElement Detail, int ColorID) = 0 ;
	virtual int __fastcall GetThemeSysSize(Themes::TThemedElement Detail, int iSizeId) = 0 ;
	virtual bool __fastcall GetThemeTextExtent(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, Types::PRect BoundingRect, Types::TRect &ExtentRect) = 0 ;
	virtual unsigned __fastcall GetCurrentThemeHandle(void);
	virtual void __fastcall RegisterFormThemeProvider(System::TObject* Value);
	virtual void __fastcall UnregisterFormThemeProvider(System::TObject* Value);
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R, Types::PRect ClipRect) = 0 /* overload */;
	virtual void __fastcall DrawElement(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0)) = 0 /* overload */;
	virtual void __fastcall DrawThemeParentBackground(HWND Wnd, HDC DC, Types::PRect ARect) = 0 ;
	virtual bool __fastcall DrawThemeEdge(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, const Types::TRect &pDestRect, unsigned uEdge, unsigned uFlags, Types::PRect pContentRect) = 0 /* overload */;
	virtual bool __fastcall DrawThemeText(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, unsigned dwTextFlags2, const Types::TRect &pRect) = 0 ;
	__property bool Enabled = {read=GetEnabled, write=SetEnabled, nodefault};
	__property Lmdtypes::TLMDString ActiveThemeName = {read=GetActiveThemeName};
	__property Lmdtypes::TLMDString ActiveColorSchemeName = {read=GetActiveColorSchemeName};
	__property bool FormThemeProvidersEnabled = {read=GetFormThemeProvidersEnabled, write=SetFormThemeProvidersEnabled, nodefault};
	__property TLMDFormThemeProviderOptions FormThemeProviderOptions = {read=GetFormThemeProviderOptions, write=SetFormThemeProviderOptions, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDThemeRenderer(void) { }
	
};


class PASCALIMPLEMENTATION TLMDThemesControllerBase : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	bool FEnabled;
	bool FFormThemeProvidersEnabled;
	TLMDFormThemeProviderOptions FFormThemeProviderOptions;
	bool __fastcall GetEnabled(void);
	void __fastcall SetEnabled(const bool Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall RegisterController(void);
	virtual void __fastcall UnregisterController(void);
	virtual TLMDThemeRenderer* __fastcall GetThemeRenderer(void);
	virtual TLMDFormThemeProviderOptions __fastcall GetFormThemeProviderOptions(void);
	virtual bool __fastcall GetFormThemeProvidersEnabled(void);
	virtual void __fastcall SetFormThemeProviderOptions(const TLMDFormThemeProviderOptions Value);
	virtual void __fastcall SetFormThemeProvidersEnabled(const bool Value);
	__property bool FormThemeProvidersEnabled = {read=GetFormThemeProvidersEnabled, write=SetFormThemeProvidersEnabled, nodefault};
	__property TLMDFormThemeProviderOptions FormThemeProviderOptions = {read=GetFormThemeProviderOptions, write=SetFormThemeProviderOptions, nodefault};
	
public:
	__fastcall virtual TLMDThemesControllerBase(Classes::TComponent* AOwner);
	__property TLMDThemeRenderer* ThemeRenderer = {read=GetThemeRenderer};
	
__published:
	__property About;
	__property bool Enabled = {read=GetEnabled, write=SetEnabled, nodefault};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDThemesControllerBase(void) { }
	
};


class DELPHICLASS TLMDThemeServices;
class PASCALIMPLEMENTATION TLMDThemeServices : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	HWND FHWND;
	bool FSystemThemeIsChanging;
	bool FUseThemes;
	Classes::TNotifyEvent FOnThemeChange;
	TLMDThemeRenderer* FCurrentRenderer;
	Classes::TStringList* FAvailableRenderers;
	bool FSubstToolBarToButton;
	void __fastcall SetSubstToolBarToButton(const bool Value);
	
protected:
	void __fastcall DoOnThemeChange(void);
	void __fastcall WndProc(Messages::TMessage &Message);
	
public:
	__fastcall virtual TLMDThemeServices(void);
	__fastcall virtual ~TLMDThemeServices(void);
	bool __fastcall ActivateColorScheme(System::UnicodeString AColorScheme = L"");
	bool __fastcall ActivateTheme(System::UnicodeString AFileName, System::UnicodeString AColorScheme = L"");
	void __fastcall DeactivateTheme(void);
	void __fastcall ApplyThemeChange(void);
	int __fastcall GetDetailOrd(const Themes::TThemedElementDetails &Details);
	Themes::TThemedElementDetails __fastcall GetDetails(Themes::TThemedElement aElement, int aDetail);
	void __fastcall RegisterThemeRenderer(TLMDThemeRenderer* aThemeRenderer);
	void __fastcall SelectThemeRenderer(System::UnicodeString aRendererName)/* overload */;
	void __fastcall SelectThemeRenderer(int aRendererIndex)/* overload */;
	__property bool SystemThemeIsChanging = {read=FSystemThemeIsChanging, nodefault};
	Types::TRect __fastcall ContentRect(Lmdclass::TLMDThemeMode Theme, HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &BoundingRect);
	bool __fastcall GetThemePartSize(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, tagSIZE &size)/* overload */;
	bool __fastcall GetThemePartSize(Lmdclass::TLMDThemeMode Theme, HDC DC, const Themes::TThemedElementDetails &Details, tagSIZE &size)/* overload */;
	int __fastcall GetThemeSysSize(Lmdclass::TLMDThemeMode Theme, Themes::TThemedElement Detail, int iSizeId);
	bool __fastcall GetThemeFont(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId, tagLOGFONTW &font);
	bool __fastcall GetThemeTextExtent(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, Types::PRect BoundingRect, Types::TRect &ExtentRect)/* overload */;
	bool __fastcall GetThemeTextExtent(Lmdclass::TLMDThemeMode Theme, HDC DC, const Themes::TThemedElementDetails &Details, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, Types::PRect BoundingRect, Types::TRect &ExtentRect)/* overload */;
	bool __fastcall GetThemeBackgroundExtent(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedElement Detail, int iPartID, int iStateID, const Types::TRect &ContentRect, Types::TRect &ExtentRect)/* overload */;
	bool __fastcall GetThemeBackgroundExtent(Lmdclass::TLMDThemeMode Theme, HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &ContentRect, Types::TRect &ExtentRect)/* overload */;
	unsigned __fastcall GetThemeColor(Lmdclass::TLMDThemeMode Theme, Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId);
	unsigned __fastcall GetThemeSysColor(Lmdclass::TLMDThemeMode Theme, Themes::TThemedElement Detail, int ColorID);
	void __fastcall DrawThemeParentBackground(Lmdclass::TLMDThemeMode Theme, HWND Wnd, HDC DC, Types::PRect ARect);
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedButton Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedTab Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedListview Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	void __fastcall DrawElement(Lmdclass::TLMDThemeMode Theme, HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	bool __fastcall DrawThemeEdge(Lmdclass::TLMDThemeMode Theme, HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, const Types::TRect &pDestRect, unsigned uEdge, unsigned uFlags, Types::PRect pContentRect = (void *)(0x0))/* overload */;
	void __fastcall DrawThemeText(Lmdclass::TLMDThemeMode Theme, HDC DC, const Themes::TThemedElementDetails &Details, Lmdtypes::TLMDString Text, int CharCount, unsigned Flags, unsigned Flags2, const Types::TRect &R);
	Lmdclass::TLMDThemeMode __fastcall UseTheme(const Lmdclass::TLMDThemeMode Value);
	bool __fastcall ThemesEnabled(const Lmdclass::TLMDThemeMode Value = (Lmdclass::TLMDThemeMode)(0x1));
	__property TLMDThemeRenderer* CurrentRenderer = {read=FCurrentRenderer};
	__property Classes::TStringList* AvailableRenderers = {read=FAvailableRenderers};
	__property bool SubstToolBarToButton = {read=FSubstToolBarToButton, write=SetSubstToolBarToButton, nodefault};
	__property Classes::TNotifyEvent OnThemeChange = {read=FOnThemeChange, write=FOnThemeChange};
};


//-- var, const, procedure ---------------------------------------------------
#define LMDNullRectPtr (void *)(0)
static const ShortInt CBS_SCROLLSIZEGRIP = 0x1;
static const ShortInt CBS_SCROLLSIZEGRIPRIGHT = 0x2;
extern PACKAGE TLMDThemeServices* __fastcall LMDThemeServices(void);
extern PACKAGE void __fastcall LMDSetThemeMode(Forms::TCustomForm* aParent, const Lmdclass::TLMDThemeMode Value)/* overload */;
extern PACKAGE void __fastcall LMDSetThemeMode(Controls::TWinControl* aParent, const Lmdclass::TLMDThemeMode Value)/* overload */;

}	/* namespace Lmdthemes */
using namespace Lmdthemes;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesHPP
