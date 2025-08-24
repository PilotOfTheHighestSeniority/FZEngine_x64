// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elexpbar.pas' rev: 20.00

#ifndef ElexpbarHPP
#define ElexpbarHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Elscrollbox.hpp>	// Pascal unit
#include <Elstrtoken.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Eladvpanel.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elhtmlpanel.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elexpbar
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EExplorerBarError;
class PASCALIMPLEMENTATION EExplorerBarError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EExplorerBarError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EExplorerBarError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EExplorerBarError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EExplorerBarError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EExplorerBarError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EExplorerBarError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EExplorerBarError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EExplorerBarError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EExplorerBarError(void) { }
	
};


class DELPHICLASS TElExplorerBarGroupButton;
class PASCALIMPLEMENTATION TElExplorerBarGroupButton : public Eladvpanel::TElAdvCaptionButton
{
	typedef Eladvpanel::TElAdvCaptionButton inherited;
	
protected:
	virtual void __fastcall DrawThemedBackground(Graphics::TCanvas* Canvas);
	virtual Themes::TThemedElementDetails __fastcall GetDetails();
public:
	/* TElAdvCaptionButton.Create */ inline __fastcall virtual TElExplorerBarGroupButton(Classes::TComponent* AOwner) : Eladvpanel::TElAdvCaptionButton(AOwner) { }
	
public:
	/* TCustomElGraphicButton.Destroy */ inline __fastcall virtual ~TElExplorerBarGroupButton(void) { }
	
};


class DELPHICLASS TElExplorerBarGroup;
class PASCALIMPLEMENTATION TElExplorerBarGroup : public Eladvpanel::TCustomElAdvancedPanel
{
	typedef Eladvpanel::TCustomElAdvancedPanel inherited;
	
private:
	bool FDrawParent;
	
protected:
	Controls::TAlign FAlign;
	bool FIsSpecial;
	void __fastcall SetIsSpecial(const bool Value);
	virtual int __fastcall GetBorderAdjustment(void);
	virtual void __fastcall TriggerMinimizeEvent(void);
	virtual void __fastcall TriggerRestoreEvent(void);
	DYNAMIC void __fastcall Resize(void);
	HIDESBASE MESSAGE void __fastcall CMVisibleChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMMove(Messages::TWMMove &Message);
	virtual void __fastcall DrawThemedBackground(const Types::TRect &ARect);
	virtual Eladvpanel::TElAdvCaptionButton* __fastcall CreateButton(void);
	virtual Eladvpanel::TElAdvCaptionPanel* __fastcall CreatePanel(void);
	HIDESBASE MESSAGE void __fastcall WMEraseBkGnd(Messages::TWMEraseBkgnd &Msg);
	virtual void __fastcall DoThemeChanged(void);
	virtual void __fastcall CreateWnd(void);
	HIDESBASE MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	
public:
	__fastcall virtual TElExplorerBarGroup(Classes::TComponent* AOwner);
	virtual int __fastcall GetButtonWidth(void);
	virtual int __fastcall GetCaptionHeight(void);
	__property UseXPThemes;
	__property Canvas;
	
__published:
	__property bool IsSpecial = {read=FIsSpecial, write=SetIsSpecial, default=0};
	__property Controls::TAlign Align = {read=FAlign, write=FAlign, stored=false, default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property OnImageNeeded;
	__property OnLinkClick;
	__property Cursor;
	__property LinkColor = {default=16711680};
	__property LinkPopupMenu;
	__property LinkStyle = {default=4};
	__property Background;
	__property BackgroundType = {default=2};
	__property GradientEndColor = {default=0};
	__property GradientStartColor = {default=0};
	__property GradientSteps = {default=16};
	__property Alignment = {default=2};
	__property Layout = {default=1};
	__property ImageForm;
	__property OnMove;
	__property BevelInner;
	__property BevelOuter;
	__property BevelSpaceColor;
	__property BevelWidth = {default=1};
	__property BorderStyle = {default=0};
	__property BorderWidth = {default=0};
	__property Color = {default=-16777201};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property Locked = {default=0};
	__property MouseCapture = {default=0};
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabStop = {default=0};
	__property Transparent = {default=0};
	__property TransparentXPThemes = {default=1};
	__property Visible = {default=1};
	__property Caption;
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property DockOrientation;
	__property DockSite = {default=0};
	__property Floating;
	__property BevelKind = {default=0};
	__property Minimized = {default=0};
	__property CaptionSettings;
	__property OnMinimize;
	__property OnRestore;
	__property OnClose;
	__property OnCheckBoxClick;
	__property OnCloseQuery;
public:
	/* TCustomElAdvancedPanel.Destroy */ inline __fastcall virtual ~TElExplorerBarGroup(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElExplorerBarGroup(HWND ParentWindow) : Eladvpanel::TCustomElAdvancedPanel(ParentWindow) { }
	
};


class DELPHICLASS TElExplorerBar;
class PASCALIMPLEMENTATION TElExplorerBar : public Elscrollbox::TElScrollBox
{
	typedef Elscrollbox::TElScrollBox inherited;
	
private:
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	
protected:
	int FInRealign;
	bool FUpdated;
	int FMargin;
	int FSpacing;
	int FGroupWidth;
	Elini::TElIniFile* FStorage;
	System::UnicodeString FStoragePath;
	bool FUseCaptionsFont;
	void __fastcall SetUseCaptionsFont(bool Value);
	virtual void __fastcall RealignGroups(void);
	MESSAGE void __fastcall CMControlChange(Controls::TCMControlChange &Msg);
	HIDESBASE MESSAGE void __fastcall CMControlListChange(Messages::TMessage &Msg);
	DYNAMIC void __fastcall Resize(void);
	void __fastcall SetMargin(int Value);
	void __fastcall SetSpacing(int Value);
	virtual void __fastcall CreateWnd(void);
	void __fastcall SetGroupWidth(int Value);
	HIDESBASE MESSAGE void __fastcall WMVScroll(Messages::TWMScroll &Message);
	HIDESBASE MESSAGE void __fastcall WMHScroll(Messages::TWMScroll &Message);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall DrawThemedBackground(HDC DC);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	
public:
	__fastcall virtual TElExplorerBar(Classes::TComponent* AOwner);
	TElExplorerBarGroup* __fastcall AddPanel(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	void __fastcall Restore(void);
	void __fastcall Save(void);
	__property bool UseCaptionsFont = {read=FUseCaptionsFont, write=SetUseCaptionsFont, nodefault};
	
__published:
	__property int Margin = {read=FMargin, write=SetMargin, default=4};
	__property int Spacing = {read=FSpacing, write=SetSpacing, default=8};
	__property int GroupWidth = {read=FGroupWidth, write=SetGroupWidth, default=0};
	__property Elini::TElIniFile* Storage = {read=FStorage, write=FStorage};
	__property System::UnicodeString StoragePath = {read=FStoragePath, write=FStoragePath};
	__property TransparentXPThemes = {default=0};
public:
	/* TElScrollBox.Destroy */ inline __fastcall virtual ~TElExplorerBar(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElExplorerBar(HWND ParentWindow) : Elscrollbox::TElScrollBox(ParentWindow) { }
	
};


class DELPHICLASS TElExplorerBarGroupCaption;
class PASCALIMPLEMENTATION TElExplorerBarGroupCaption : public Eladvpanel::TElAdvCaptionPanel
{
	typedef Eladvpanel::TElAdvCaptionPanel inherited;
	
protected:
	virtual void __fastcall TriggerPaintEvent(void);
	virtual void __fastcall DrawThemedBackground(const Types::TRect &ARect);
	HIDESBASE MESSAGE void __fastcall WMEraseBkGnd(Messages::TWMEraseBkgnd &Msg);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	
public:
	__fastcall virtual TElExplorerBarGroupCaption(Classes::TComponent* AOwner);
public:
	/* TElAdvCaptionPanel.Destroy */ inline __fastcall virtual ~TElExplorerBarGroupCaption(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElExplorerBarGroupCaption(HWND ParentWindow) : Eladvpanel::TElAdvCaptionPanel(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elexpbar */
using namespace Elexpbar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElexpbarHPP
