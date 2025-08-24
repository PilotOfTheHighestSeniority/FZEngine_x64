// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcalculatoredit.pas' rev: 20.00

#ifndef ElcalculatoreditHPP
#define ElcalculatoreditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elcalc.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcalculatoredit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElCalculatorDialogPos;
class PASCALIMPLEMENTATION TElCalculatorDialogPos : public Elcalc::TElCalculatorDialog
{
	typedef Elcalc::TElCalculatorDialog inherited;
	
protected:
	Lmdtypes::TLMDString FSaveValue;
	int FModalResult;
	Elcalc::TElCalcDeactivateEvent FOnDeactivate;
	virtual void __fastcall InitCalculatorForm(Elcalc::TElCalculatorForm* ElCalculatorForm);
	void __fastcall CalcDlg_OnFormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall CalcDlg_OnFormDestroy(System::TObject* Sender);
	void __fastcall CalcDlg_bCancelClick(System::TObject* Sender);
	void __fastcall CalcDlg_bOKClick(System::TObject* Sender);
	void __fastcall SetEditor(Eledits::TCustomElEdit* Value);
	
public:
	virtual void __fastcall ExecuteNoModal(void);
	
__published:
	__property Editor = {write=SetEditor, stored=false};
	__property Elcalc::TElCalcDeactivateEvent OnDeactivate = {read=FOnDeactivate, write=FOnDeactivate};
public:
	/* TElCalculatorDialog.Create */ inline __fastcall virtual TElCalculatorDialogPos(Classes::TComponent* AOwner) : Elcalc::TElCalculatorDialog(AOwner) { }
	/* TElCalculatorDialog.Destroy */ inline __fastcall virtual ~TElCalculatorDialogPos(void) { }
	
};


class DELPHICLASS TCustomElCalculatorEdit;
class PASCALIMPLEMENTATION TCustomElCalculatorEdit : public Elbtnedit::TCustomElButtonEdit
{
	typedef Elbtnedit::TCustomElButtonEdit inherited;
	
private:
	Classes::TNotifyEvent FOnButtonClick;
	bool FButtonGlyphDefault;
	Classes::TNotifyEvent FButtonGlyphOnChange;
	Elcalc::TElCalculatorDialog* FCalcDlg;
	bool FCalcDlgDefZeroValue;
	bool FCalcDlgResetValue;
	double FValue;
	int FPrecision;
	void __fastcall CalcDlg_OnDeactivate(System::TObject* Sender, int &ModalResult);
	void __fastcall ButtonGlyph_OnChanged(System::TObject* Sender);
	void __fastcall SetButtonGlyphDefault(bool Value);
	Graphics::TFont* __fastcall GetCalcDlgMemoryButtonFont(void);
	void __fastcall SetCalcDlgMemoryButtonFont(const Graphics::TFont* Value);
	Controls::TCaption __fastcall GetCalcDlgCaption();
	Graphics::TFont* __fastcall GetCalcDlgDigitButtonFont(void);
	Graphics::TFont* __fastcall GetCalcDlgOperatorButtonFont(void);
	Graphics::TFont* __fastcall GetCalcDlgServiceButtonFont(void);
	bool __fastcall GetCalcDlgShowControlButtons(void);
	void __fastcall SetCalcDlgCaption(const Controls::TCaption Value);
	void __fastcall SetCalcDlgDigitButtonFont(const Graphics::TFont* Value);
	void __fastcall SetCalcDlgOperatorButtonFont(const Graphics::TFont* Value);
	void __fastcall SetCalcDlgServiceButtonFont(const Graphics::TFont* Value);
	void __fastcall SetCalcDlgShowControlButtons(const bool Value);
	Classes::TNotifyEvent __fastcall GetOnCalcDlgClose();
	Elcalc::TElCalcDeactivateEvent __fastcall GetOnCalcDlgDeactivate();
	Elcalc::TElMathErrorEvent __fastcall GetOnCalcDlgError();
	Classes::TNotifyEvent __fastcall GetOnCalcDlgShow();
	void __fastcall SetOnCalcDlgClose(const Classes::TNotifyEvent Value);
	void __fastcall SetOnCalcDlgDeactivate(const Elcalc::TElCalcDeactivateEvent Value);
	void __fastcall SetOnCalcDlgError(const Elcalc::TElMathErrorEvent Value);
	void __fastcall SetOnCalcDlgShow(const Classes::TNotifyEvent Value);
	void __fastcall SetPrecision(const int Value);
	void __fastcall SetValue(const double Value);
	
protected:
	Elcalc::TElCalculatorForm* FElCalculatorForm;
	bool FCalcDlgModal;
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadText(Classes::TReader* Reader);
	virtual void __fastcall CalcButtonClick(System::TObject* Sender);
	void __fastcall LoadButtonGlyphDefault(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	bool __fastcall NeedStroredButtonGlyph(void);
	__property Classes::TNotifyEvent OnButtonClick = {read=FOnButtonClick, write=FOnButtonClick};
	__property ButtonGlyph = {stored=NeedStroredButtonGlyph};
	__property bool ButtonGlyphDefault = {read=FButtonGlyphDefault, write=SetButtonGlyphDefault, default=1};
	__property bool CalcDlgModal = {read=FCalcDlgModal, write=FCalcDlgModal, default=0};
	__property Graphics::TFont* CalcDlgMemoryButtonFont = {read=GetCalcDlgMemoryButtonFont, write=SetCalcDlgMemoryButtonFont};
	__property Graphics::TFont* CalcDlgDigitButtonFont = {read=GetCalcDlgDigitButtonFont, write=SetCalcDlgDigitButtonFont};
	__property Graphics::TFont* CalcDlgOperatorButtonFont = {read=GetCalcDlgOperatorButtonFont, write=SetCalcDlgOperatorButtonFont};
	__property Graphics::TFont* CalcDlgServiceButtonFont = {read=GetCalcDlgServiceButtonFont, write=SetCalcDlgServiceButtonFont};
	__property Controls::TCaption CalcDlgCaption = {read=GetCalcDlgCaption, write=SetCalcDlgCaption};
	__property bool CalcDlgShowControlButtons = {read=GetCalcDlgShowControlButtons, write=SetCalcDlgShowControlButtons, nodefault};
	__property bool CalcDlgDefZeroValue = {read=FCalcDlgDefZeroValue, write=FCalcDlgDefZeroValue, default=1};
	__property bool CalcDlgResetValue = {read=FCalcDlgResetValue, write=FCalcDlgResetValue, default=0};
	__property double Value = {read=FValue, write=SetValue};
	__property int Precision = {read=FPrecision, write=SetPrecision, nodefault};
	__property Elcalc::TElMathErrorEvent OnCalcDlgError = {read=GetOnCalcDlgError, write=SetOnCalcDlgError};
	__property Classes::TNotifyEvent OnCalcDlgShow = {read=GetOnCalcDlgShow, write=SetOnCalcDlgShow};
	__property Classes::TNotifyEvent OnCalcDlgClose = {read=GetOnCalcDlgClose, write=SetOnCalcDlgClose};
	__property Elcalc::TElCalcDeactivateEvent OnCalcDlgDeactivate = {read=GetOnCalcDlgDeactivate, write=SetOnCalcDlgDeactivate};
	virtual void __fastcall SetReadOnly(bool newValue);
	
public:
	__fastcall virtual TCustomElCalculatorEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElCalculatorEdit(void);
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElCalculatorEdit(HWND ParentWindow) : Elbtnedit::TCustomElButtonEdit(ParentWindow) { }
	
};


class DELPHICLASS TElCalculatorEdit;
class PASCALIMPLEMENTATION TElCalculatorEdit : public TCustomElCalculatorEdit
{
	typedef TCustomElCalculatorEdit inherited;
	
__published:
	__property CalcDlgModal = {default=0};
	__property ButtonGlyphDefault = {default=1};
	__property CalcDlgMemoryButtonFont;
	__property CalcDlgDigitButtonFont;
	__property CalcDlgOperatorButtonFont;
	__property CalcDlgServiceButtonFont;
	__property CalcDlgCaption;
	__property CalcDlgShowControlButtons;
	__property CalcDlgDefZeroValue = {default=1};
	__property CalcDlgResetValue = {default=0};
	__property OnCalcDlgError;
	__property OnCalcDlgShow;
	__property OnCalcDlgClose;
	__property OnCalcDlgDeactivate;
	__property AlignBottom = {default=1};
	__property CharCase = {default=0};
	__property TopMargin = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property AutoSize = {default=1};
	__property BorderSides = {default=15};
	__property Transparent = {default=0};
	__property HandleDialogKeys = {default=0};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property ImageForm;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property Value;
	__property Flat = {default=0};
	__property ActiveBorderType = {default=1};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property UseBackground = {default=0};
	__property UseSystemMenu = {default=1};
	__property Alignment = {default=0};
	__property AutoSelect = {default=0};
	__property Background;
	__property ButtonCaption;
	__property ButtonClickSound;
	__property ButtonDownSound;
	__property ButtonUpSound;
	__property ButtonSoundMap;
	__property ButtonColor = {default=-16777201};
	__property ButtonDown = {default=0};
	__property ButtonEnabled = {default=1};
	__property ButtonFlat = {default=0};
	__property ButtonGlyph;
	__property ButtonHint;
	__property ButtonIcon;
	__property ButtonIsSwitch = {default=0};
	__property ButtonNumGlyphs = {default=1};
	__property ButtonPopupPlace = {default=0};
	__property ButtonPullDownMenu;
	__property ButtonShortcut = {default=0};
	__property ButtonTransparent = {default=0};
	__property ButtonThinFrame = {default=0};
	__property ButtonUseIcon = {default=0};
	__property ButtonVisible = {default=1};
	__property ButtonWidth = {default=-1};
	__property OnButtonClick;
	__property AltButtonCaption;
	__property AltButtonClickSound;
	__property AltButtonDownSound;
	__property AltButtonUpSound;
	__property AltButtonSoundMap;
	__property AltButtonColor = {default=-16777201};
	__property AltButtonDown = {default=0};
	__property AltButtonEnabled = {default=1};
	__property AltButtonFlat = {default=0};
	__property AltButtonGlyph;
	__property AltButtonHint;
	__property AltButtonIsSwitch = {default=0};
	__property AltButtonIcon;
	__property AltButtonNumGlyphs = {default=1};
	__property AltButtonPopupPlace = {default=0};
	__property AltButtonPosition = {default=1};
	__property AltButtonPullDownMenu;
	__property AltButtonShortcut = {default=0};
	__property AltButtonThinFrame = {default=0};
	__property AltButtonTransparent = {default=0};
	__property AltButtonUseIcon = {default=0};
	__property AltButtonVisible = {default=0};
	__property AltButtonWidth = {default=-1};
	__property AltButtonPngGlyph;
	__property AltButtonUsePng;
	__property OnAltButtonClick;
	__property BorderStyle = {default=1};
	__property Ctl3D;
	__property ParentCtl3D = {default=1};
	__property Enabled = {default=1};
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property PopupMenu;
	__property Color = {default=-16777211};
	__property ParentColor = {default=1};
	__property Align = {default=0};
	__property Font;
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property ReadOnly = {default=0};
	__property OnEnter;
	__property OnExit;
	__property OnClick;
	__property OnDblClick;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnStartDrag;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDock;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property DoubleBuffered;
	__property DragKind = {default=0};
public:
	/* TCustomElCalculatorEdit.Create */ inline __fastcall virtual TElCalculatorEdit(Classes::TComponent* AOwner) : TCustomElCalculatorEdit(AOwner) { }
	/* TCustomElCalculatorEdit.Destroy */ inline __fastcall virtual ~TElCalculatorEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCalculatorEdit(HWND ParentWindow) : TCustomElCalculatorEdit(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elcalculatoredit */
using namespace Elcalculatoredit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcalculatoreditHPP
