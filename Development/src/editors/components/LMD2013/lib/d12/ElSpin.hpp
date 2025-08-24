// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elspin.pas' rev: 20.00

#ifndef ElspinHPP
#define ElspinHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elspinbtn.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elspin
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDCheckIntRangeEvent)(System::TObject* Sender, int AValue, bool &ASilent);

typedef void __fastcall (__closure *TLMDCheckFloatRangeEvent)(System::TObject* Sender, double AValue, bool &ASilent);

class DELPHICLASS TElSpinEditError;
class PASCALIMPLEMENTATION TElSpinEditError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall TElSpinEditError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall TElSpinEditError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall TElSpinEditError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall TElSpinEditError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall TElSpinEditError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall TElSpinEditError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall TElSpinEditError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall TElSpinEditError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~TElSpinEditError(void) { }
	
};


class DELPHICLASS TElSpinEdit;
class PASCALIMPLEMENTATION TElSpinEdit : public Eledits::TCustomElEdit
{
	typedef Eledits::TCustomElEdit inherited;
	
protected:
	bool FModified;
	int FBtnWidth;
	bool FMouseOver;
	int FLargeIncrement;
	int FIncrement;
	int FSaveValue;
	int FSavePos;
	int FSaveLen;
	bool FChanging;
	int FValue;
	int FMaxValue;
	int FMinValue;
	bool FAllowEdit;
	Elspinbtn::TElSpinButton* FButton;
	Classes::TNotifyEvent FOnUpClick;
	Classes::TNotifyEvent FOnDownClick;
	int FButtonWidth;
	bool FUseButtonWidth;
	bool FValueUndefined;
	bool FCReadOnly;
	bool FButtonFlat;
	bool FAutoDisableSpinButtons;
	TLMDCheckIntRangeEvent FOnCheckRangeError;
	void __fastcall SetButtonColor(Graphics::TColor newValue);
	Graphics::TColor __fastcall GetButtonColor(void);
	virtual void __fastcall SetValue(int newValue);
	void __fastcall SetMaxValue(int newValue);
	void __fastcall SetMinValue(int newValue);
	void __fastcall SetAllowEdit(bool newValue);
	void __fastcall SetIncrement(int newValue);
	virtual void __fastcall SetEditRect(const Types::TRect &Value);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Msg);
	MESSAGE void __fastcall WMCreate(Messages::TWMCreate &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMCut(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaste(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMMButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Msg);
	virtual void __fastcall SpinUpClick(System::TObject* Sender, double Increment);
	virtual void __fastcall SpinDownClick(System::TObject* Sender, double Increment);
	virtual void __fastcall SpinDrag(System::TObject* Sender, double NewValue);
	void __fastcall SpinStart(System::TObject* Sender, double &StartValue);
	void __fastcall SetCReadOnly(bool Value);
	virtual void __fastcall SetFlat(const bool Value);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall Click(void);
	DYNAMIC Menus::TPopupMenu* __fastcall GetPopupMenu(void);
	HIDESBASE virtual void __fastcall SetModified(bool newValue);
	void __fastcall SetButtonWidth(const int Value);
	void __fastcall SetUseButtonWidth(bool Value);
	Elspinbtn::TElSpinBtnType __fastcall GetButtonType(void);
	void __fastcall SetButtonType(Elspinbtn::TElSpinBtnType Value);
	Elspinbtn::TElSpinBtnDir __fastcall GetButtonDirection(void);
	void __fastcall SetButtonDirection(Elspinbtn::TElSpinBtnDir Value);
	virtual void __fastcall SetValueUndefined(bool Value);
	HIDESBASE bool __fastcall GetUseXPThemes(void);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	void __fastcall SetButtonThinFrame(bool Value);
	virtual void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	virtual void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetButtonFlat(bool Value);
	bool __fastcall GetButtonThinFrame(void);
	bool __fastcall GetButtonOldStyled(void);
	bool __fastcall GetButtonShowBorder(void);
	void __fastcall SetButtonOldStyled(bool Value);
	void __fastcall SetButtonShowBorder(bool Value);
	void __fastcall SetAutoDisableSpinButtons(bool Value);
	
public:
	__fastcall virtual TElSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElSpinEdit(void);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall Change(void);
	virtual void __fastcall Loaded(void);
	__property bool MouseOver = {read=FMouseOver, nodefault};
	__property bool Modified = {read=FModified, write=SetModified, nodefault};
	
__published:
	__property int Value = {read=FValue, write=SetValue, default=0};
	__property int MaxValue = {read=FMaxValue, write=SetMaxValue, default=100};
	__property int MinValue = {read=FMinValue, write=SetMinValue, default=0};
	__property bool AllowEdit = {read=FAllowEdit, write=SetAllowEdit, default=1};
	__property int Increment = {read=FIncrement, write=SetIncrement, default=1};
	__property int LargeIncrement = {read=FLargeIncrement, write=FLargeIncrement, default=10};
	__property int ButtonWidth = {read=FButtonWidth, write=SetButtonWidth, stored=FUseButtonWidth, nodefault};
	__property bool UseButtonWidth = {read=FUseButtonWidth, write=SetUseButtonWidth, default=0};
	__property Elspinbtn::TElSpinBtnType ButtonType = {read=GetButtonType, write=SetButtonType, default=0};
	__property Graphics::TColor ButtonColor = {read=GetButtonColor, write=SetButtonColor, default=-16777201};
	__property Elspinbtn::TElSpinBtnDir ButtonDirection = {read=GetButtonDirection, write=SetButtonDirection, default=0};
	__property bool ValueUndefined = {read=FValueUndefined, write=SetValueUndefined, default=0};
	__property bool ReadOnly = {read=FCReadOnly, write=SetCReadOnly, default=0};
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, default=1};
	__property bool ButtonThinFrame = {read=GetButtonThinFrame, write=SetButtonThinFrame, default=1};
	__property bool ButtonFlat = {read=FButtonFlat, write=SetButtonFlat, default=0};
	__property bool ButtonOldStyled = {read=GetButtonOldStyled, write=SetButtonOldStyled, default=0};
	__property bool ButtonShowBorder = {read=GetButtonShowBorder, write=SetButtonShowBorder, default=1};
	__property Classes::TNotifyEvent OnUpClick = {read=FOnUpClick, write=FOnUpClick};
	__property Classes::TNotifyEvent OnDownClick = {read=FOnDownClick, write=FOnDownClick};
	__property VertScrollBarStyles;
	__property HorzScrollBarStyles;
	__property UseCustomScrollBars = {default=1};
	__property Alignment = {default=0};
	__property AlignBottom = {default=1};
	__property TopMargin = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property BorderSides = {default=15};
	__property MaxLength = {default=0};
	__property Transparent = {default=0};
	__property HandleDialogKeys = {default=0};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property ImageForm;
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property Anchors = {default=3};
	__property Constraints;
	__property DragKind = {default=0};
	__property BiDiMode;
	__property ActiveBorderType = {default=1};
	__property Align = {default=0};
	__property AutoSelect = {default=0};
	__property AutoSize = {default=1};
	__property Background;
	__property BorderStyle = {default=1};
	__property Color = {default=-16777211};
	__property Ctl3D = {default=1};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property ShowHint;
	__property UseBackground = {default=0};
	__property UseSystemMenu = {default=1};
	__property Visible = {default=1};
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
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
	__property OnStartDrag;
	__property bool AutoDisableSpinButtons = {read=FAutoDisableSpinButtons, write=SetAutoDisableSpinButtons, default=0};
	__property TLMDCheckIntRangeEvent OnCheckRangeError = {read=FOnCheckRangeError, write=FOnCheckRangeError};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElSpinEdit(HWND ParentWindow) : Eledits::TCustomElEdit(ParentWindow) { }
	
};


class DELPHICLASS TElFloatSpinEdit;
class PASCALIMPLEMENTATION TElFloatSpinEdit : public Eledits::TCustomElEdit
{
	typedef Eledits::TCustomElEdit inherited;
	
protected:
	bool FNoTextUpdate;
	bool FAllowEdit;
	int FBtnWidth;
	Elspinbtn::TElSpinButton* FButton;
	int FButtonWidth;
	bool FChanging;
	double FIncrement;
	double FLargeIncrement;
	double FMaxValue;
	double FMinValue;
	int FPrecision;
	bool FModified;
	bool FMouseOver;
	Classes::TNotifyEvent FOnUpClick;
	Classes::TNotifyEvent FOnDownClick;
	bool FCReadOnly;
	int FSaveLen;
	int FSavePos;
	double FSaveValue;
	bool FUseButtonWidth;
	double FValue;
	bool FValueUndefined;
	bool FAutoDisableSpinButtons;
	int FDigits;
	TLMDCheckFloatRangeEvent FOnCheckRangeError;
	void __fastcall SetButtonColor(Graphics::TColor newValue);
	Graphics::TColor __fastcall GetButtonColor(void);
	void __fastcall SetAllowEdit(bool newValue);
	void __fastcall SetIncrement(double newValue);
	void __fastcall SetMaxValue(double newValue);
	void __fastcall SetMinValue(double newValue);
	void __fastcall SetCReadOnly(bool Value);
	virtual void __fastcall SetValue(double newValue);
	virtual void __fastcall SetDigits(int newValue);
	void __fastcall SetPrecision(int newValue);
	virtual void __fastcall SpinDownClick(System::TObject* Sender, double Increment);
	virtual void __fastcall SpinDrag(System::TObject* Sender, double NewValue);
	void __fastcall SpinStart(System::TObject* Sender, double &StartValue);
	virtual void __fastcall SpinUpClick(System::TObject* Sender, double Increment);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Msg);
	MESSAGE void __fastcall WMCreate(Messages::TWMCreate &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMCut(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaste(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMMButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Msg);
	DYNAMIC void __fastcall Click(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	Elspinbtn::TElSpinBtnDir __fastcall GetButtonDirection(void);
	Elspinbtn::TElSpinBtnType __fastcall GetButtonType(void);
	DYNAMIC Menus::TPopupMenu* __fastcall GetPopupMenu(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	void __fastcall SetButtonDirection(Elspinbtn::TElSpinBtnDir Value);
	void __fastcall SetButtonType(Elspinbtn::TElSpinBtnType Value);
	void __fastcall SetButtonWidth(const int Value);
	virtual void __fastcall SetFlat(const bool Value);
	HIDESBASE virtual void __fastcall SetModified(bool newValue);
	void __fastcall SetUseButtonWidth(bool Value);
	virtual void __fastcall SetValueUndefined(bool Value);
	HIDESBASE bool __fastcall GetUseXPThemes(void);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	void __fastcall SetButtonThinFrame(bool Value);
	virtual void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	virtual void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	virtual void __fastcall SetEditRect(const Types::TRect &Value);
	bool __fastcall GetButtonThinFrame(void);
	bool __fastcall GetButtonOldStyled(void);
	void __fastcall SetButtonOldStyled(bool Value);
	bool __fastcall GetButtonFlat(void);
	void __fastcall SetButtonFlat(bool Value);
	bool __fastcall GetButtonShowBorder(void);
	Sysutils::TFloatFormat __fastcall GetFloatFormat(void);
	void __fastcall SetButtonShowBorder(bool Value);
	void __fastcall SetAutoDisableSpinButtons(bool Value);
	
public:
	__fastcall virtual TElFloatSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElFloatSpinEdit(void);
	virtual void __fastcall Change(void);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall Loaded(void);
	__property bool Modified = {read=FModified, write=SetModified, nodefault};
	__property bool MouseOver = {read=FMouseOver, nodefault};
	
__published:
	__property bool AllowEdit = {read=FAllowEdit, write=SetAllowEdit, default=1};
	__property Elspinbtn::TElSpinBtnDir ButtonDirection = {read=GetButtonDirection, write=SetButtonDirection, default=0};
	__property Elspinbtn::TElSpinBtnType ButtonType = {read=GetButtonType, write=SetButtonType, default=0};
	__property int ButtonWidth = {read=FButtonWidth, write=SetButtonWidth, stored=FUseButtonWidth, nodefault};
	__property Graphics::TColor ButtonColor = {read=GetButtonColor, write=SetButtonColor, default=-16777201};
	__property double Increment = {read=FIncrement, write=SetIncrement};
	__property double LargeIncrement = {read=FLargeIncrement, write=FLargeIncrement};
	__property double MaxValue = {read=FMaxValue, write=SetMaxValue};
	__property double MinValue = {read=FMinValue, write=SetMinValue};
	__property Classes::TNotifyEvent OnDownClick = {read=FOnDownClick, write=FOnDownClick};
	__property Classes::TNotifyEvent OnUpClick = {read=FOnUpClick, write=FOnUpClick};
	__property bool ReadOnly = {read=FCReadOnly, write=SetCReadOnly, default=0};
	__property bool UseButtonWidth = {read=FUseButtonWidth, write=SetUseButtonWidth, default=0};
	__property double Value = {read=FValue, write=SetValue};
	__property int Precision = {read=FPrecision, write=SetPrecision, default=8};
	__property bool ValueUndefined = {read=FValueUndefined, write=SetValueUndefined, default=0};
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, default=1};
	__property bool ButtonThinFrame = {read=GetButtonThinFrame, write=SetButtonThinFrame, default=1};
	__property bool ButtonOldStyled = {read=GetButtonOldStyled, write=SetButtonOldStyled, default=0};
	__property bool ButtonFlat = {read=GetButtonFlat, write=SetButtonFlat, default=0};
	__property bool ButtonShowBorder = {read=GetButtonShowBorder, write=SetButtonShowBorder, default=1};
	__property VertScrollBarStyles;
	__property HorzScrollBarStyles;
	__property UseCustomScrollBars = {default=1};
	__property Alignment = {default=0};
	__property AlignBottom = {default=1};
	__property TopMargin = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property BorderSides = {default=15};
	__property MaxLength = {default=0};
	__property Transparent = {default=0};
	__property HandleDialogKeys = {default=0};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property ImageForm;
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property Anchors = {default=3};
	__property Constraints;
	__property DragKind = {default=0};
	__property BiDiMode;
	__property ActiveBorderType = {default=1};
	__property Align = {default=0};
	__property AutoSelect = {default=0};
	__property AutoSize = {default=1};
	__property Background;
	__property BorderStyle = {default=1};
	__property Color = {default=-16777211};
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property ParentColor = {default=1};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property ShowHint;
	__property UseBackground = {default=0};
	__property UseSystemMenu = {default=1};
	__property Visible = {default=1};
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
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
	__property OnStartDrag;
	__property bool AutoDisableSpinButtons = {read=FAutoDisableSpinButtons, write=SetAutoDisableSpinButtons, default=0};
	__property int Digits = {read=FDigits, write=SetDigits, default=3};
	__property TLMDCheckFloatRangeEvent OnCheckRangeError = {read=FOnCheckRangeError, write=FOnCheckRangeError};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElFloatSpinEdit(HWND ParentWindow) : Eledits::TCustomElEdit(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elspin */
using namespace Elspin;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElspinHPP
