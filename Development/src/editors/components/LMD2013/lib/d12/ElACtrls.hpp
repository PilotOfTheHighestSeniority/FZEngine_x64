// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elactrls.pas' rev: 20.00

#ifndef ElactrlsHPP
#define ElactrlsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elactrls
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElAdvancedMemo;
class PASCALIMPLEMENTATION TElAdvancedMemo : public Stdctrls::TMemo
{
	typedef Stdctrls::TMemo inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Graphics::TBitmap* FBackground;
	bool FFlat;
	bool FFlatFocusedScrollBars;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FMouseOver;
	bool FPainting;
	bool FPaintingTo;
	bool FTransparent;
	bool FUseBackground;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseLeave;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	Lmdgraph::TLMDBorderSides FBorderSides;
	bool FHandleDialogKeys;
	Lmdtypes::TLMDString FHint;
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall BackgroundChanged(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMParentColorChanged(Messages::TMessage &Msg);
	MESSAGE void __fastcall CNCtlColorEdit(Messages::TWMCtlColor &Msg);
	MESSAGE void __fastcall CNCtlColorStatic(Messages::TWMCtlColor &Msg);
	HIDESBASE MESSAGE void __fastcall WMGetDlgCode(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMMove(Messages::TWMMove &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	void __fastcall DrawBackground(HDC DC, const Types::TRect &R);
	void __fastcall DrawFlatBorder(HDC DC);
	void __fastcall DrawParentControl(HDC DC);
	void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetBackground(const Graphics::TBitmap* Value);
	void __fastcall SetFlat(const bool Value);
	void __fastcall SetFlatFocusedScrollBars(const bool Value);
	void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetTransparent(const bool Value);
	void __fastcall SetUseBackground(const bool Value);
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	bool __fastcall GetUseXPThemes(void);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	
protected:
	bool FThemeGlobalMode;
	Lmdclass::TLMDThemeMode FThemeMode;
	bool FPreventStyleChange;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	Lmdvldbase::TLMDValidationEntity* FValidator;
	System::UnicodeString FValidationMsgString;
	bool FErrorIndication;
	Lmdvldbase::TLMDValidationErrorEvent FOnValidationError;
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall SetValidationMsgString(Lmdtypes::TLMDString val);
	Lmdtypes::TLMDString __fastcall GetValidationMsgString();
	HIDESBASE Controls::TControl* __fastcall GetControl(void);
	Graphics::TBrush* __fastcall GetControlBackBrush(void);
	Graphics::TFont* __fastcall GetControlFont(void);
	Lmdtypes::TLMDString __fastcall GetValueToValidate();
	DYNAMIC void __fastcall Change(void);
	DYNAMIC void __fastcall DoMouseEnter(void);
	DYNAMIC void __fastcall DoMouseLeave(void);
	DYNAMIC void __fastcall DoPaint(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TMessage &Msg);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	void __fastcall UpdateStyle(void);
	
public:
	__fastcall virtual TElAdvancedMemo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElAdvancedMemo(void);
	bool __fastcall IsThemed(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	bool __fastcall SupportsDefaultIndication(void);
	__property Graphics::TFont* ControlFont = {read=GetControlFont};
	__property Graphics::TBrush* ControlBackBrush = {read=GetControlBackBrush};
	void __fastcall RespondToError(int ErrorLevel);
	void __fastcall SetValidator(Lmdvldbase::TLMDValidationEntity* Validator);
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	
__published:
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Align = {default=0};
	__property Graphics::TBitmap* Background = {read=FBackground, write=SetBackground};
	__property DoubleBuffered;
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property bool FlatFocusedScrollBars = {read=FFlatFocusedScrollBars, write=SetFlatFocusedScrollBars, default=0};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property bool UseBackground = {read=FUseBackground, write=SetUseBackground, default=0};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property Classes::TNotifyEvent OnMouseEnter = {read=FOnMouseEnter, write=FOnMouseEnter};
	__property Classes::TNotifyEvent OnMouseLeave = {read=FOnMouseLeave, write=FOnMouseLeave};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property bool HandleDialogKeys = {read=FHandleDialogKeys, write=FHandleDialogKeys, default=0};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Lmdtypes::TLMDString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=FOnValidationError, write=FOnValidationError};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElAdvancedMemo(HWND ParentWindow) : Stdctrls::TMemo(ParentWindow) { }
	
private:
	void *__ILMDValidatedControl;	/* Lmdvldbase::ILMDValidatedControl */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdvldbase::_di_ILMDValidatedControl()
	{
		Lmdvldbase::_di_ILMDValidatedControl intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDValidatedControl*(void) { return (ILMDValidatedControl*)&__ILMDValidatedControl; }
	#endif
	
};


class DELPHICLASS TCustomElAdvancedEdit;
class PASCALIMPLEMENTATION TCustomElAdvancedEdit : public Stdctrls::TCustomEdit
{
	typedef Stdctrls::TCustomEdit inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Classes::TAlignment FAlignment;
	Graphics::TBitmap* FBackground;
	bool FFlat;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FMouseOver;
	bool FPainting;
	bool FPaintingTo;
	bool FReturnPressed;
	bool FTransparent;
	bool FUseBackground;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseLeave;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	bool FHandleDialogKeys;
	Lmdgraph::TLMDBorderSides FBorderSides;
	Lmdtypes::TLMDString FHint;
	bool FThemeGlobalMode;
	Lmdclass::TLMDThemeMode FThemeMode;
	bool __fastcall GetUseXPThemes(void);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall BackgroundChanged(System::TObject* Sender);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMParentColorChanged(Messages::TMessage &Msg);
	MESSAGE void __fastcall CNCtlColorEdit(Messages::TWMCtlColor &Msg);
	MESSAGE void __fastcall CNCtlColorStatic(Messages::TWMCtlColor &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMMove(Messages::TWMMove &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	void __fastcall DrawBackground(HDC DC, const Types::TRect &R);
	void __fastcall DrawFlatBorder(HDC DC);
	void __fastcall DrawParentControl(HDC DC);
	void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	HIDESBASE void __fastcall SetAlignment(const Classes::TAlignment Value);
	void __fastcall SetBackground(const Graphics::TBitmap* Value);
	void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetTransparent(const bool Value);
	void __fastcall SetUseBackground(const bool Value);
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	
protected:
	bool FNoHandleEnter;
	System::WideChar FPasswordChar;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	virtual void __fastcall SetFlat(const bool Value);
	DYNAMIC void __fastcall Change(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	DYNAMIC void __fastcall DoMouseEnter(void);
	DYNAMIC void __fastcall DoMouseLeave(void);
	DYNAMIC void __fastcall DoPaint(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Classes::TAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property Graphics::TBitmap* Background = {read=FBackground, write=SetBackground};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property bool UseBackground = {read=FUseBackground, write=SetUseBackground, default=0};
	__property Classes::TNotifyEvent OnMouseEnter = {read=FOnMouseEnter, write=FOnMouseEnter};
	__property Classes::TNotifyEvent OnMouseLeave = {read=FOnMouseLeave, write=FOnMouseLeave};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	HIDESBASE void __fastcall SetPasswordChar(System::WideChar Value);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TMessage &Msg);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall WMPaste(Messages::TWMNoParams &Message);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	
public:
	__fastcall virtual TCustomElAdvancedEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElAdvancedEdit(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property bool MouseOver = {read=FMouseOver, nodefault};
	bool __fastcall IsThemed(void);
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	
__published:
	__property DoubleBuffered;
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property bool HandleDialogKeys = {read=FHandleDialogKeys, write=FHandleDialogKeys, default=0};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property System::WideChar PasswordChar = {read=FPasswordChar, write=SetPasswordChar, stored=false, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElAdvancedEdit(HWND ParentWindow) : Stdctrls::TCustomEdit(ParentWindow) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TElAdvancedEdit;
class PASCALIMPLEMENTATION TElAdvancedEdit : public TCustomElAdvancedEdit
{
	typedef TCustomElAdvancedEdit inherited;
	
__published:
	__property ActiveBorderType = {default=1};
	__property Align = {default=0};
	__property Alignment = {default=0};
	__property Anchors = {default=3};
	__property AutoSelect = {default=1};
	__property AutoSize = {default=1};
	__property Background;
	__property BiDiMode;
	__property BorderStyle = {default=1};
	__property CharCase = {default=0};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Cursor = {default=0};
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Flat = {default=0};
	__property Font;
	__property HideSelection = {default=1};
	__property ImeMode = {default=3};
	__property ImeName;
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=0};
	__property LineBorderInactiveColor = {default=0};
	__property MaxLength = {default=0};
	__property OEMConvert = {default=0};
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PasswordChar = {default=0};
	__property PopupMenu;
	__property ReadOnly = {default=0};
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property Text;
	__property Transparent = {default=0};
	__property UseBackground = {default=0};
	__property Visible = {default=1};
	__property OnChange;
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMouseDown;
	__property OnMouseEnter;
	__property OnMouseMove;
	__property OnMouseLeave;
	__property OnMouseUp;
	__property OnStartDock;
	__property OnStartDrag;
public:
	/* TCustomElAdvancedEdit.Create */ inline __fastcall virtual TElAdvancedEdit(Classes::TComponent* AOwner) : TCustomElAdvancedEdit(AOwner) { }
	/* TCustomElAdvancedEdit.Destroy */ inline __fastcall virtual ~TElAdvancedEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElAdvancedEdit(HWND ParentWindow) : TCustomElAdvancedEdit(ParentWindow) { }
	
};


class DELPHICLASS TElAdvancedListBox;
class PASCALIMPLEMENTATION TElAdvancedListBox : public Stdctrls::TListBox
{
	typedef Stdctrls::TListBox inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Graphics::TBitmap* FBackground;
	bool FFlat;
	bool FFlatFocusedScrollBars;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FInvertSelection;
	int FLastTopIndex;
	bool FMouseOver;
	Graphics::TColor FSelectedColor;
	Graphics::TFont* FSelectedFont;
	bool FTransparent;
	bool FUseBackground;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	bool FInVScroll;
	bool FInHScroll;
	bool FTransparentSelection;
	Lmdgraph::TLMDBorderSides FBorderSides;
	bool FShowLineHint;
	int FCurHintItem;
	Stdctrls::TListBoxStyle FStyle;
	int FMaxWidth;
	bool FHorizontalScroll;
	Extctrls::TTimer* FHintTimer;
	Controls::THintWindow* FHintWnd;
	Classes::TWndMethod FHintWndProc;
	Lmdtypes::TLMDString FHint;
	bool FThemeGlobalMode;
	bool __fastcall GetUseXPThemes(void);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall BackgroundChanged(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMParentColorChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMParentFontChanged(Messages::TMessage &Msg);
	MESSAGE void __fastcall LBGetTopIndex(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMVScroll(Messages::TWMScroll &Message);
	HIDESBASE MESSAGE void __fastcall WMHScroll(Messages::TWMScroll &Message);
	MESSAGE void __fastcall WMNCMouseMove(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	void __fastcall DrawBackground(HDC DC, const Types::TRect &R);
	void __fastcall DrawBackgroundEx(HDC DC, const Types::TRect &R, const Types::TRect &SubR);
	void __fastcall DrawParentControlEx(HDC DC, const Types::TRect &R);
	void __fastcall DrawFlatBorder(HDC DC, bool HDragging, bool VDragging);
	void __fastcall DrawParentControl(HDC DC);
	void __fastcall IntMouseMove(short XPos, short YPos);
	void __fastcall SelectedFontChanged(System::TObject* Sender);
	void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetBackground(const Graphics::TBitmap* Value);
	void __fastcall SetFlat(const bool Value);
	void __fastcall SetFlatFocusedScrollBars(const bool Value);
	void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetInvertSelection(const bool Value);
	void __fastcall SetSelectedColor(const Graphics::TColor Value);
	void __fastcall SetSelectedFont(const Graphics::TFont* Value);
	void __fastcall SetTransparent(const bool Value);
	void __fastcall SetUseBackground(const bool Value);
	void __fastcall SetTransparentSelection(bool Value);
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	HIDESBASE void __fastcall SetStyle(Stdctrls::TListBoxStyle Value);
	void __fastcall SetHorizontalScroll(bool Value);
	void __fastcall ResetHorizontalExtent(void);
	void __fastcall SetHorizontalExtent(void);
	void __fastcall CancelLineHint(void);
	void __fastcall OnLineHintTimer(System::TObject* Sender);
	void __fastcall HintWndProc(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	
protected:
	Lmdclass::TLMDThemeMode FThemeMode;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	void __fastcall UpdateStyle(void);
	virtual int __fastcall GetItemWidth(int Index);
	virtual int __fastcall GetParentCtlWidth(void);
	virtual int __fastcall GetParentCtlHeight(void);
	virtual Types::TPoint __fastcall RealScreenToClient(const Types::TPoint &APoint);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall DrawItem(int Index, const Types::TRect &R, Windows::TOwnerDrawState State);
	virtual Graphics::TBitmap* __fastcall GetBackground(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual Controls::THintWindow* __fastcall CreateHintWindow(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TMessage &Msg);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall virtual TElAdvancedListBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TElAdvancedListBox(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	bool __fastcall IsThemed(void);
	
__published:
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Graphics::TBitmap* Background = {read=GetBackground, write=SetBackground};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property bool FlatFocusedScrollBars = {read=FFlatFocusedScrollBars, write=SetFlatFocusedScrollBars, default=0};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool InvertSelection = {read=FInvertSelection, write=SetInvertSelection, default=0};
	__property Graphics::TColor SelectedColor = {read=FSelectedColor, write=SetSelectedColor, default=-16777203};
	__property Graphics::TFont* SelectedFont = {read=FSelectedFont, write=SetSelectedFont};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property bool UseBackground = {read=FUseBackground, write=SetUseBackground, default=0};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property bool TransparentSelection = {read=FTransparentSelection, write=SetTransparentSelection, default=0};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property bool ShowLineHint = {read=FShowLineHint, write=FShowLineHint, default=0};
	__property Stdctrls::TListBoxStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property bool HorizontalScroll = {read=FHorizontalScroll, write=SetHorizontalScroll, nodefault};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElAdvancedListBox(HWND ParentWindow) : Stdctrls::TListBox(ParentWindow) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TCustomElAdvancedComboBox;
class PASCALIMPLEMENTATION TCustomElAdvancedComboBox : public Stdctrls::TCustomComboBox
{
	typedef Stdctrls::TCustomComboBox inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FFlat;
	Graphics::TCanvas* BtnCanvas;
	int FDropDownWidth;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	bool FAutoCompletion;
	void *FListInstance;
	void *FEditInstance;
	int FSaveEditWndProc;
	int FSaveListWndProc;
	Classes::TWndMethod FListWindowProc;
	Classes::TWndMethod FEditWindowProc;
	bool FHorizontalScroll;
	Lmdtypes::TLMDString FHint;
	bool FThemeGlobalMode;
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetFlat(bool newValue);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CNCommand(Messages::TWMCommand &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	bool __fastcall IsFocused(void);
	void __fastcall SetActiveBorderType(Elvclutils::TElFlatBorderType newValue);
	void __fastcall SetInactiveBorderType(Elvclutils::TElFlatBorderType newValue);
	void __fastcall SetHorizontalScroll(bool Value);
	void __fastcall SetHorizontalExtent(void);
	void __fastcall ResetHorizontalExtent(void);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	HIDESBASE MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	bool __fastcall GetUseXPThemes(void);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	
protected:
	HWND FListHandle;
	HWND FEditHandle;
	bool FMouseOver;
	int FHorzPos;
	int FMaxWidth;
	bool FButtonFlat;
	bool FButtonTransparent;
	bool FButtonThinFrame;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	bool FHandleDialogKeys;
	Lmdclass::TLMDThemeMode FThemeMode;
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall DrawFlatBorder(HDC CanvasDC, bool DrawButton);
	void __fastcall UpdateFrame(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	HIDESBASE virtual void __fastcall ListWndProc(Messages::TMessage &Message);
	virtual void __fastcall EditWndProc(Messages::TMessage &Message);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetButtonFlat(bool Value);
	void __fastcall SetButtonTransparent(bool Value);
	virtual int __fastcall GetItemWidth(int Index);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	virtual void __fastcall CreateWnd(void);
	void __fastcall SetButtonThinFrame(bool Value);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	void __fastcall DoAutoComplete(void);
	virtual System::UnicodeString __fastcall GetTextFromItem(int Index);
	void __fastcall ReadBtnFlat(Classes::TReader* Reader);
	void __fastcall ReadBtnTransparent(Classes::TReader* Reader);
	void __fastcall ReadBtnThinFrame(Classes::TReader* Reader);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	void __fastcall UpdateStyle(void);
	
public:
	__fastcall virtual TCustomElAdvancedComboBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElAdvancedComboBox(void);
	bool __fastcall IsThemed(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property HWND ListHandle = {read=FListHandle, nodefault};
	__property HWND EditHandle = {read=FEditHandle, nodefault};
	__property Classes::TWndMethod ListWindowProc = {read=FListWindowProc, write=FListWindowProc};
	__property Classes::TWndMethod EditWindowProc = {read=FEditWindowProc, write=FEditWindowProc};
	__property bool Flat = {read=FFlat, write=SetFlat, nodefault};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool ButtonFlat = {read=FButtonFlat, write=SetButtonFlat, default=0};
	__property bool ButtonTransparent = {read=FButtonTransparent, write=SetButtonTransparent, default=0};
	__property bool HorizontalScroll = {read=FHorizontalScroll, write=SetHorizontalScroll, nodefault};
	__property bool ButtonThinFrame = {read=FButtonThinFrame, write=SetButtonThinFrame, default=1};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property int DropDownWidth = {read=FDropDownWidth, write=FDropDownWidth, default=0};
	__property bool AutoCompletion = {read=FAutoCompletion, write=FAutoCompletion, nodefault};
	__property bool HandleDialogKeys = {read=FHandleDialogKeys, write=FHandleDialogKeys, nodefault};
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property DoubleBuffered;
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElAdvancedComboBox(HWND ParentWindow) : Stdctrls::TCustomComboBox(ParentWindow) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TElAdvancedComboBox;
class PASCALIMPLEMENTATION TElAdvancedComboBox : public TCustomElAdvancedComboBox
{
	typedef TCustomElAdvancedComboBox inherited;
	
__published:
	__property ActiveBorderType = {default=1};
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property AutoCompletion;
	__property BiDiMode;
	__property ButtonFlat = {default=0};
	__property ButtonThinFrame = {default=1};
	__property ButtonTransparent = {default=0};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property DropDownCount = {default=8};
	__property DropDownWidth = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property Flat;
	__property HandleDialogKeys;
	__property Hint;
	__property HorizontalScroll;
	__property ImeMode = {default=3};
	__property ImeName;
	__property InactiveBorderType = {default=3};
	__property ItemIndex;
	__property ItemHeight;
	__property LineBorderActiveColor = {default=0};
	__property LineBorderInactiveColor = {default=0};
	__property MaxLength = {default=0};
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property Sorted = {default=0};
	__property Style = {default=0};
	__property TabOrder = {default=-1};
	__property TabStop = {default=1};
	__property Text;
	__property Visible = {default=1};
	__property OnChange;
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnDrawItem;
	__property OnDropDown;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMeasureItem;
	__property OnStartDock;
	__property OnStartDrag;
	__property AutoCloseUp = {default=0};
	__property AutoDropDown = {default=0};
	__property BevelEdges = {default=15};
	__property BevelInner = {index=0, default=2};
	__property BevelKind = {default=0};
	__property BevelOuter = {index=1, default=1};
	__property CharCase = {default=0};
	__property OnCloseUp;
	__property OnSelect;
	__property Items;
public:
	/* TCustomElAdvancedComboBox.Create */ inline __fastcall virtual TElAdvancedComboBox(Classes::TComponent* AOwner) : TCustomElAdvancedComboBox(AOwner) { }
	/* TCustomElAdvancedComboBox.Destroy */ inline __fastcall virtual ~TElAdvancedComboBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElAdvancedComboBox(HWND ParentWindow) : TCustomElAdvancedComboBox(ParentWindow) { }
	
};


typedef TCustomElAdvancedEdit TCustomElFlatEdit;

typedef TElAdvancedEdit TElFlatEdit;

typedef TElAdvancedMemo TElFlatMemo;

typedef TElAdvancedListBox TElFlatListBox;

typedef TElAdvancedComboBox TElFlatComboBox;

//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elactrls */
using namespace Elactrls;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElactrlsHPP
