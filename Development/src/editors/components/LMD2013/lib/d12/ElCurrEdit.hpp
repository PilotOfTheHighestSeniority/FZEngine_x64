// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcurredit.pas' rev: 20.00

#ifndef ElcurreditHPP
#define ElcurreditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elcalc.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcurredit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElCurrPartEdit;
class PASCALIMPLEMENTATION TElCurrPartEdit : public Eledits::TElEdit
{
	typedef Eledits::TElEdit inherited;
	
private:
	bool FIsIntegerPart;
	Classes::TNotifyEvent OnPoint;
	Classes::TNotifyEvent OnLeftPoint;
	bool FSaveAlpha;
	System::Word FSKey;
	
protected:
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWindowHandle(const Controls::TCreateParams &Params);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	virtual Graphics::TColor __fastcall GetTextColor(void);
	
public:
	virtual void __fastcall CopyToClipboard(void);
	virtual void __fastcall CutToClipboard(void);
	virtual void __fastcall PasteFromClipboard(void);
	__property System::Word SKey = {read=FSKey, write=FSKey, nodefault};
	__property bool SaveAlpha = {read=FSaveAlpha, write=FSaveAlpha, nodefault};
public:
	/* TCustomElEdit.Create */ inline __fastcall virtual TElCurrPartEdit(Classes::TComponent* AOwner) : Eledits::TElEdit(AOwner) { }
	/* TCustomElEdit.Destroy */ inline __fastcall virtual ~TElCurrPartEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCurrPartEdit(HWND ParentWindow) : Eledits::TElEdit(ParentWindow) { }
	
};


typedef TElCurrPartEdit IntEditClass;

#pragma option push -b-
enum TElCurrencySymbolPosition { ecsPosLeft, ecsPosRight };
#pragma option pop

typedef StaticArray<Elpopbtn::TElGraphicButton*, 2> TElGraphicButtons;

typedef StaticArray<Classes::TNotifyEvent, 2> TElGraphBtnsNotifyEvent;

class DELPHICLASS TElCalculatorFormCurrEdit;
class PASCALIMPLEMENTATION TElCalculatorFormCurrEdit : public Elcalc::TElCalculatorForm
{
	typedef Elcalc::TElCalculatorForm inherited;
	
private:
	int fModalResult;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElCalculatorFormCurrEdit(Classes::TComponent* AOwner) : Elcalc::TElCalculatorForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElCalculatorFormCurrEdit(Classes::TComponent* AOwner, int Dummy) : Elcalc::TElCalculatorForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElCalculatorFormCurrEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCalculatorFormCurrEdit(HWND ParentWindow) : Elcalc::TElCalculatorForm(ParentWindow) { }
	
};


class DELPHICLASS TElCurrencyEdit;
class PASCALIMPLEMENTATION TElCurrencyEdit : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
protected:
	Lmdvldbase::TLMDValidationEntity* FValidator;
	Lmdtypes::TLMDString FValidationMsgString;
	bool FErrorIndication;
	Lmdvldbase::TLMDValidationErrorEvent FOnValidationError;
	bool FIgnoreReadOnlyState;
	bool FValueUndefined;
	bool FUseThousandSeparator;
	System::Currency FAbsValue;
	System::Byte FDecimalPlaces;
	bool FUseSystemDecimalPlaces;
	Lmdtypes::TLMDString FCurrencySymbol;
	TElCurrencySymbolPosition FCurrencySymbolPosition;
	bool FUseSystemCurrencySymbol;
	Forms::TFormBorderStyle FBorderStyle;
	bool FFlat;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FMouseOver;
	bool FModified;
	int FDWidth;
	int FSWidth;
	int FBWidth;
	int FSignWidth;
	int FDSWidth;
	bool FHideSelection;
	Graphics::TColor FFocusedSelectColor;
	Graphics::TColor FFocusedSelectTextColor;
	Graphics::TColor FHideSelectColor;
	Graphics::TColor FHideSelectTextColor;
	Classes::TNotifyEvent FOnChange;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseLeave;
	Lmdgraph::TLMDBorderSides FBorderSides;
	StaticArray<TElCurrPartEdit*, 2> FPartEditors;
	TElGraphicButtons FButtons;
	TElGraphBtnsNotifyEvent FButtonClicks;
	bool FEnableSign;
	bool FSign;
	Graphics::TColor FNegativeValueTextColor;
	Graphics::TColor FNegativeSignColor;
	bool FHandleDialogKeys;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	Lmdtypes::TLMDString FHint;
	bool FUseDisabledColors;
	bool FCalcDlgResetValue;
	TElCalculatorFormCurrEdit* fCalcDlgElCalculatorForm;
	bool fCalcDlgModal;
	bool fCalcDlgButtonGlyphDefault;
	Controls::TCaption fCalcDlgCaption;
	bool fCalcDlgShowControlButtons;
	Graphics::TFont* fCalcDlgDigitButtonFont;
	Graphics::TFont* fCalcDlgMemoryButtonFont;
	Graphics::TFont* fCalcDlgOperatorButtonFont;
	Graphics::TFont* fCalcDlgServiceButtonFont;
	Elcalc::TElMathErrorEvent fCalcDlgOnError;
	Classes::TNotifyEvent fCalcDlgOnShow;
	Classes::TNotifyEvent fCalcDlgOnClose;
	Classes::TNotifyEvent fCalcDlgButtonGlyphOnChange;
	Classes::TNotifyEvent fCalcDlgOnButtonClick;
	Elcalc::TElCalcDeactivateEvent fCalcDlgOnDeactivate;
	Classes::TNotifyEvent fCalcDlgOnFormShow;
	bool fCalcDlgDefZeroValue;
	int FHighlightAlphaLevel;
	Elvclutils::TElLinkCtlPos FLinkedControlPosition;
	Controls::TControl* FLinkedControl;
	int FLinkedControlSpacing;
	Graphics::TColor FDisabledColor;
	Graphics::TColor FDisabledFontColor;
	Graphics::TColor FBorderColorDkShadow;
	Graphics::TColor FBorderColorFace;
	Graphics::TColor FBorderColorHighlight;
	Graphics::TColor FBorderColorShadow;
	Graphics::TColor FBorderColorWindow;
	Classes::TShortCut FCalcDlgButtonShortcut;
	Classes::TShortCut FButtonShortCut;
	Elvclutils::TElDisplayOptions* FDisplayReadOnlyOptions;
	bool __fastcall GetButtonIsSwitch(void);
	void __fastcall SetButtonIsSwitch(const bool Value);
	void __fastcall SetCalcDlgDigitButtonFont(const Graphics::TFont* Value);
	void __fastcall SetCalcDlgMemoryButtonFont(const Graphics::TFont* Value);
	void __fastcall SetCalcDlgOperatorButtonFont(const Graphics::TFont* Value);
	void __fastcall SetCalcDlgServiceButtonFont(const Graphics::TFont* Value);
	virtual Graphics::TColor __fastcall GetBkColor(void);
	virtual Graphics::TColor __fastcall GetTextColor(void);
	void __fastcall SetDisplayReadOnlyOptions(const Elvclutils::TElDisplayOptions* Value);
	void __fastcall DisplayOptionsChange(System::TObject* Sender);
	virtual void __fastcall SetValueUndefined(bool Value);
	void __fastcall SetUseThousandSeparator(bool Value);
	System::UnicodeString __fastcall FracValue(System::Currency AValue);
	void __fastcall SetDecimalPlaces(const System::Byte Value);
	void __fastcall SetUseSystemDecimalPlaces(const bool Value);
	int __fastcall FindPart(TElCurrPartEdit* Editor);
	void __fastcall SetFlat(const bool Value);
	void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetBorderStyle(Forms::TBorderStyle Value);
	void __fastcall UpdateFrame(void);
	void __fastcall SetModified(bool Value);
	void __fastcall UpdateParts(void);
	void __fastcall UpdatePartsWidth(void);
	void __fastcall SetCurrencySymbol(const Lmdtypes::TLMDString Value);
	void __fastcall SetUseSystemCurrencySymbol(const bool Value);
	void __fastcall SetCurrencySymbolPosition(const TElCurrencySymbolPosition Value);
	Elpopbtn::TElGraphicButton* __fastcall GetButton(int Index);
	Lmdtypes::TLMDString __fastcall GetButtonCaption(int Index);
	Graphics::TColor __fastcall GetButtonColor(int Index);
	bool __fastcall GetButtonDown(int Index);
	bool __fastcall GetButtonEnabled(int Index);
	bool __fastcall GetButtonFlat(int Index);
	bool __fastcall GetButtonVisible(int Index);
	int __fastcall GetButtonWidth(int Index);
	bool __fastcall GetButtonUseIcon(int Index);
	Graphics::TBitmap* __fastcall GetButtonGlyph(int Index);
	Lmdtypes::TLMDString __fastcall GetButtonHint(int Index);
	Graphics::TIcon* __fastcall GetButtonIcon(int Index);
	int __fastcall GetButtonNumGlyphs(int Index);
	Elpopbtn::TPopupPlace __fastcall GetButtonPopupPlace(int Index);
	Menus::TPopupMenu* __fastcall GetButtonPullDownMenu(int Index);
	bool __fastcall GetButtonUseImageList(int Index);
	Classes::TNotifyEvent __fastcall GetOnButtonClick(int Index);
	void __fastcall SetButtonCaption(int Index, Lmdtypes::TLMDString Value);
	void __fastcall SetButtonColor(const int Index, const Graphics::TColor Value);
	void __fastcall SetButtonDown(const int Index, const bool Value);
	void __fastcall SetButtonEnabled(const int Index, const bool Value);
	void __fastcall SetButtonFlat(const int Index, const bool Value);
	void __fastcall SetButtonVisible(const int Index, const bool Value);
	void __fastcall SetButtonWidth(const int Index, const int Value);
	void __fastcall SetButtonUseIcon(const int Index, const bool Value);
	void __fastcall SetButtonGlyph(const int Index, const Graphics::TBitmap* Value);
	void __fastcall SetButtonHint(const int Index, const Lmdtypes::TLMDString Value);
	void __fastcall SetButtonIcon(const int Index, const Graphics::TIcon* Value);
	void __fastcall SetButtonNumGlyphs(const int Index, const int Value);
	void __fastcall SetButtonPopupPlace(const int Index, const Elpopbtn::TPopupPlace Value);
	void __fastcall SetButtonPullDownMenu(const int Index, const Menus::TPopupMenu* Value);
	void __fastcall SetButtonUseImageList(const int Index, const bool Value);
	void __fastcall SetOnButtonClick(const int Index, const Classes::TNotifyEvent Value);
	Imglist::TCustomImageList* __fastcall GetButtonDisabledImages(int Index);
	Imglist::TCustomImageList* __fastcall GetButtonDownImages(int Index);
	Imglist::TCustomImageList* __fastcall GetButtonHotImages(int Index);
	Imglist::TCustomImageList* __fastcall GetButtonImageList(int Index);
	Imglist::TCustomImageList* __fastcall GetAlphaButtonDisabledImages(int Index);
	Imglist::TCustomImageList* __fastcall GetAlphaButtonDownImages(int Index);
	Imglist::TCustomImageList* __fastcall GetAlphaButtonHotImages(int Index);
	Imglist::TCustomImageList* __fastcall GetAlphaButtonImageList(int Index);
	Imglist::TImageIndex __fastcall GetButtonImageIndex(int Index);
	void __fastcall SetButtonDisabledImages(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetButtonDownImages(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetButtonHotImages(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetButtonImageList(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaButtonDisabledImages(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaButtonDownImages(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaButtonHotImages(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaButtonImageList(const int Index, const Imglist::TCustomImageList* Value);
	void __fastcall SetButtonImageIndex(const int Index, const Imglist::TImageIndex Value);
	void __fastcall SetCalcDlgModal(bool Value);
	void __fastcall SetCalcDlgButtonGlyphDefault(bool Value);
	void __fastcall CalcDlgButtonClick(System::TObject* Sender);
	void __fastcall CalcDlgButtonGlyph_OnChanged(System::TObject* Sender);
	void __fastcall CalcDlg_OnFormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall CalcDlg_OnFormDestroy(System::TObject* Sender);
	void __fastcall CalcDlg_OnDeactivate(System::TObject* Sender, int &ModalResult);
	void __fastcall CalcDlg_bCancelClick(System::TObject* Sender);
	void __fastcall CalcDlg_bOKClick(System::TObject* Sender);
	bool __fastcall NeedStroredButtonGlyph(const int Index);
	void __fastcall LoadCalcDlgButtonGlyphDefault(void);
	void __fastcall CalcDlgFormShow(System::TObject* Sender);
	void __fastcall ButtonClickTransfer(System::TObject* Sender);
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	void __fastcall SetEnableSign(const bool Value);
	System::Currency __fastcall GetSignValue(void);
	void __fastcall SetSign(const bool Value);
	void __fastcall SetSignValue(const System::Currency Value);
	void __fastcall SetAutoSelect(const bool Value);
	bool __fastcall GetAutoSelect(void);
	void __fastcall SetNegativeSignColor(const Graphics::TColor Value);
	void __fastcall SetNegativeValueTextColor(const Graphics::TColor Value);
	void __fastcall SetupPartsFont(void);
	bool __fastcall GetReadOnly(void);
	void __fastcall SetReadOnly(const bool Value);
	void __fastcall OnEditorClick(System::TObject* Sender);
	void __fastcall OnEditorDblClick(System::TObject* Sender);
	void __fastcall OnEditorEndDrag(System::TObject* Sender, System::TObject* Target, int X, int Y);
	void __fastcall OnEditorKeyUp(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall OnEditorMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall OnEditorMouseMove(System::TObject* Sender, Classes::TShiftState Shift, int X, int Y);
	void __fastcall OnEditorMouseUp(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall OnEditorStartDrag(System::TObject* Sender, Controls::TDragObject* &DragObject);
	void __fastcall OnEditorKeyPress(System::TObject* Sender, System::WideChar &Key);
	void __fastcall OnEditorDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall OnEditorDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	bool __fastcall StoreCurrencySymbol(void);
	bool __fastcall StoreDecimalPlaces(void);
	void __fastcall SetAbsValue(const System::Currency Value);
	void __fastcall DrawFlatBorder(HDC DC);
	virtual void __fastcall AdjustEditorPositions(void);
	HIDESBASE MESSAGE void __fastcall CMCtl3DChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMColorChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	void __fastcall PaintBorder(void);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	HIDESBASE MESSAGE void __fastcall CMWinIniChange(Messages::TWMWinIniChange &Msg);
	DYNAMIC void __fastcall DoOnChange(void);
	DYNAMIC void __fastcall DoMouseEnter(void);
	DYNAMIC void __fastcall DoMouseLeave(void);
	virtual void __fastcall CreateWindowHandle(const Controls::TCreateParams &Params);
	void __fastcall OnEditorChange(System::TObject* Sender);
	void __fastcall OnEditorEnter(System::TObject* Sender);
	void __fastcall OnEditorExit(System::TObject* Sender);
	void __fastcall OnEditorPoint(System::TObject* Sender);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	void __fastcall OnEditorLeftPoint(System::TObject* Sender);
	void __fastcall OnEditorKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	void __fastcall SetUseDisabledColors(bool Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	void __fastcall SetFocusedSelectColor(Graphics::TColor newValue);
	void __fastcall SetFocusedSelectTextColor(Graphics::TColor newValue);
	void __fastcall SetHideSelectColor(Graphics::TColor newValue);
	void __fastcall SetHideSelectTextColor(Graphics::TColor newValue);
	bool __fastcall GetHideSelection(void);
	void __fastcall SetHideSelection(bool Value);
	void __fastcall SetHighlightAlphaLevel(int Value);
	void __fastcall UpdateLinkedControl(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetLinkedControlPosition(Elvclutils::TElLinkCtlPos Value);
	void __fastcall SetLinkedControl(Controls::TControl* Value);
	void __fastcall SetLinkedControlSpacing(int Value);
	void __fastcall SetDisabledColor(Graphics::TColor Value);
	void __fastcall SetDisabledFontColor(Graphics::TColor Value);
	bool __fastcall GetButtonThinFrame(int Index);
	void __fastcall SetButtonThinFrame(int Index, bool Value);
	bool __fastcall GetButtonOldStyled(int Index);
	void __fastcall SetButtonOldStyled(int Index, bool Value);
	bool __fastcall GetButtonShowBorder(int Index);
	void __fastcall SetButtonShowBorder(int Index, bool Value);
	void __fastcall SetBorderColorDkShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorFace(Graphics::TColor Value);
	void __fastcall SetBorderColorHighlight(Graphics::TColor Value);
	void __fastcall SetBorderColorShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorWindow(Graphics::TColor Value);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	void __fastcall SetValidationMsgString(Lmdtypes::TLMDString val);
	Lmdtypes::TLMDString __fastcall GetValidationMsgString();
	HIDESBASE Controls::TControl* __fastcall GetControl(void);
	Graphics::TBrush* __fastcall GetControlBackBrush(void);
	Graphics::TFont* __fastcall GetControlFont(void);
	Lmdtypes::TLMDString __fastcall GetValueToValidate();
	
public:
	__fastcall virtual TElCurrencyEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElCurrencyEdit(void);
	virtual void __fastcall Paint(void);
	virtual void __fastcall Loaded(void);
	bool __fastcall SupportsDefaultIndication(void);
	__property Graphics::TFont* ControlFont = {read=GetControlFont};
	__property Graphics::TBrush* ControlBackBrush = {read=GetControlBackBrush};
	void __fastcall RespondToError(int ErrorLevel);
	void __fastcall SetValidator(Lmdvldbase::TLMDValidationEntity* Validator);
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	__property bool MouseOver = {read=FMouseOver, nodefault};
	__property bool Modified = {read=FModified, write=SetModified, nodefault};
	__property System::Currency AbsoluteValue = {read=FAbsValue, write=SetAbsValue};
	__property Elpopbtn::TElGraphicButton* Buttons[int Index] = {read=GetButton};
	
__published:
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Lmdtypes::TLMDString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=FOnValidationError, write=FOnValidationError};
	__property Elvclutils::TElDisplayOptions* DisplayReadOnlyOptions = {read=FDisplayReadOnlyOptions, write=SetDisplayReadOnlyOptions};
	__property bool ValueUndefined = {read=FValueUndefined, write=SetValueUndefined, default=0};
	__property bool UseThousandSeparator = {read=FUseThousandSeparator, write=SetUseThousandSeparator, default=0};
	__property bool ReadOnly = {read=GetReadOnly, write=SetReadOnly, default=0};
	__property bool AutoSelect = {read=GetAutoSelect, write=SetAutoSelect, default=1};
	__property bool ButtonIsSwitch = {read=GetButtonIsSwitch, write=SetButtonIsSwitch, nodefault};
	__property System::Currency Value = {read=GetSignValue, write=SetSignValue};
	__property bool Sign = {read=FSign, write=SetSign, stored=false, nodefault};
	__property bool EnableSign = {read=FEnableSign, write=SetEnableSign, default=0};
	__property Graphics::TColor NegativeSignColor = {read=FNegativeSignColor, write=SetNegativeSignColor, default=536870911};
	__property Graphics::TColor NegativeValueTextColor = {read=FNegativeValueTextColor, write=SetNegativeValueTextColor, default=536870911};
	__property System::Byte DecimalPlaces = {read=FDecimalPlaces, write=SetDecimalPlaces, stored=StoreDecimalPlaces, nodefault};
	__property bool UseSystemDecimalPlaces = {read=FUseSystemDecimalPlaces, write=SetUseSystemDecimalPlaces, default=1};
	__property Lmdtypes::TLMDString CurrencySymbol = {read=FCurrencySymbol, write=SetCurrencySymbol, stored=StoreCurrencySymbol};
	__property TElCurrencySymbolPosition CurrencySymbolPosition = {read=FCurrencySymbolPosition, write=SetCurrencySymbolPosition, stored=StoreCurrencySymbol, default=1};
	__property bool UseSystemCurrencySymbol = {read=FUseSystemCurrencySymbol, write=SetUseSystemCurrencySymbol, default=0};
	__property Lmdtypes::TLMDString ButtonCaption = {read=GetButtonCaption, write=SetButtonCaption, index=0};
	__property Graphics::TColor ButtonColor = {read=GetButtonColor, write=SetButtonColor, index=0, default=-16777201};
	__property bool ButtonDown = {read=GetButtonDown, write=SetButtonDown, index=0, default=0};
	__property bool ButtonEnabled = {read=GetButtonEnabled, write=SetButtonEnabled, index=0, default=1};
	__property bool ButtonFlat = {read=GetButtonFlat, write=SetButtonFlat, index=0, default=0};
	__property bool ButtonUseIcon = {read=GetButtonUseIcon, write=SetButtonUseIcon, index=0, default=0};
	__property bool ButtonVisible = {read=GetButtonVisible, write=SetButtonVisible, index=0, default=0};
	__property int ButtonWidth = {read=GetButtonWidth, write=SetButtonWidth, index=0, default=15};
	__property Graphics::TBitmap* ButtonGlyph = {read=GetButtonGlyph, write=SetButtonGlyph, index=0};
	__property Lmdtypes::TLMDString ButtonHint = {read=GetButtonHint, write=SetButtonHint, index=0};
	__property Graphics::TIcon* ButtonIcon = {read=GetButtonIcon, write=SetButtonIcon, index=0};
	__property int ButtonNumGlyphs = {read=GetButtonNumGlyphs, write=SetButtonNumGlyphs, index=0, default=1};
	__property Lmdtypes::TLMDString CalcDlgButtonCaption = {read=GetButtonCaption, write=SetButtonCaption, index=1};
	__property Graphics::TColor CalcDlgButtonColor = {read=GetButtonColor, write=SetButtonColor, index=1, default=-16777201};
	__property bool CalcDlgButtonEnabled = {read=GetButtonEnabled, write=SetButtonEnabled, index=1, default=1};
	__property bool CalcDlgButtonUseIcon = {read=GetButtonUseIcon, write=SetButtonUseIcon, index=1, default=0};
	__property bool CalcDlgButtonVisible = {read=GetButtonVisible, write=SetButtonVisible, index=1, default=0};
	__property int CalcDlgButtonWidth = {read=GetButtonWidth, write=SetButtonWidth, index=1, default=15};
	__property Graphics::TBitmap* CalcDlgButtonGlyph = {read=GetButtonGlyph, write=SetButtonGlyph, stored=NeedStroredButtonGlyph, index=1};
	__property Lmdtypes::TLMDString CalcDlgButtonHint = {read=GetButtonHint, write=SetButtonHint, index=1};
	__property Graphics::TIcon* CalcDlgButtonIcon = {read=GetButtonIcon, write=SetButtonIcon, index=1};
	__property int CalcDlgButtonNumGlyphs = {read=GetButtonNumGlyphs, write=SetButtonNumGlyphs, index=1, default=1};
	__property bool CalcDlgButtonUseImageList = {read=GetButtonUseImageList, write=SetButtonUseImageList, index=1, default=0};
	__property Imglist::TCustomImageList* CalcDlgButtonImages = {read=GetButtonImageList, write=SetButtonImageList, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonDownImages = {read=GetButtonDownImages, write=SetButtonDownImages, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonHotImages = {read=GetButtonHotImages, write=SetButtonHotImages, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonDisabledImages = {read=GetButtonDisabledImages, write=SetButtonDisabledImages, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonAlphaForImages = {read=GetAlphaButtonImageList, write=SetAlphaButtonImageList, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonAlphaForDownImages = {read=GetAlphaButtonDownImages, write=SetAlphaButtonDownImages, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonAlphaForHotImages = {read=GetAlphaButtonHotImages, write=SetAlphaButtonHotImages, index=1};
	__property Imglist::TCustomImageList* CalcDlgButtonAlphaForDisabledImages = {read=GetAlphaButtonDisabledImages, write=SetAlphaButtonDisabledImages, index=1};
	__property Imglist::TImageIndex CalcDlgButtonImageIndex = {read=GetButtonImageIndex, write=SetButtonImageIndex, index=1, nodefault};
	__property Classes::TNotifyEvent CalcDlgOnButtonClick = {read=fCalcDlgOnButtonClick, write=fCalcDlgOnButtonClick};
	__property bool CalcDlgButtonGlyphDefault = {read=fCalcDlgButtonGlyphDefault, write=SetCalcDlgButtonGlyphDefault, default=1};
	__property bool CalcDlgModal = {read=fCalcDlgModal, write=SetCalcDlgModal, default=0};
	__property Graphics::TFont* CalcDlgMemoryButtonFont = {read=fCalcDlgMemoryButtonFont, write=SetCalcDlgMemoryButtonFont};
	__property Graphics::TFont* CalcDlgDigitButtonFont = {read=fCalcDlgDigitButtonFont, write=SetCalcDlgDigitButtonFont};
	__property Graphics::TFont* CalcDlgOperatorButtonFont = {read=fCalcDlgOperatorButtonFont, write=SetCalcDlgOperatorButtonFont};
	__property Graphics::TFont* CalcDlgServiceButtonFont = {read=fCalcDlgServiceButtonFont, write=SetCalcDlgServiceButtonFont};
	__property Controls::TCaption CalcDlgCaption = {read=fCalcDlgCaption, write=fCalcDlgCaption};
	__property Elcalc::TElMathErrorEvent CalcDlgOnError = {read=fCalcDlgOnError, write=fCalcDlgOnError};
	__property Classes::TNotifyEvent CalcDlgOnShow = {read=fCalcDlgOnShow, write=fCalcDlgOnShow};
	__property Classes::TNotifyEvent CalcDlgOnClose = {read=fCalcDlgOnClose, write=fCalcDlgOnClose};
	__property Elcalc::TElCalcDeactivateEvent CalcDlgOnDeactivate = {read=fCalcDlgOnDeactivate, write=fCalcDlgOnDeactivate};
	__property bool CalcDlgShowControlButtons = {read=fCalcDlgShowControlButtons, write=fCalcDlgShowControlButtons, default=1};
	__property bool CalcDlgDefZeroValue = {read=fCalcDlgDefZeroValue, write=fCalcDlgDefZeroValue, default=1};
	__property bool CalcDlgResetValue = {read=FCalcDlgResetValue, write=FCalcDlgResetValue, default=0};
	__property Elpopbtn::TPopupPlace ButtonPopupPlace = {read=GetButtonPopupPlace, write=SetButtonPopupPlace, index=0, default=0};
	__property Menus::TPopupMenu* ButtonPullDownMenu = {read=GetButtonPullDownMenu, write=SetButtonPullDownMenu, index=0};
	__property bool ButtonUseImageList = {read=GetButtonUseImageList, write=SetButtonUseImageList, index=0, default=0};
	__property Imglist::TCustomImageList* ButtonImages = {read=GetButtonImageList, write=SetButtonImageList, index=0};
	__property Imglist::TCustomImageList* ButtonDownImages = {read=GetButtonDownImages, write=SetButtonDownImages, index=0};
	__property Imglist::TCustomImageList* ButtonHotImages = {read=GetButtonHotImages, write=SetButtonHotImages, index=0};
	__property Imglist::TCustomImageList* ButtonDisabledImages = {read=GetButtonDisabledImages, write=SetButtonDisabledImages, index=0};
	__property Imglist::TCustomImageList* ButtonAlphaForImages = {read=GetAlphaButtonImageList, write=SetAlphaButtonImageList, index=0};
	__property Imglist::TCustomImageList* ButtonAlphaForDownImages = {read=GetAlphaButtonDownImages, write=SetAlphaButtonDownImages, index=0};
	__property Imglist::TCustomImageList* ButtonAlphaForHotImages = {read=GetAlphaButtonHotImages, write=SetAlphaButtonHotImages, index=0};
	__property Imglist::TCustomImageList* ButtonAlphaForDisabledImages = {read=GetAlphaButtonDisabledImages, write=SetAlphaButtonDisabledImages, index=0};
	__property Imglist::TImageIndex ButtonImageIndex = {read=GetButtonImageIndex, write=SetButtonImageIndex, index=0, default=-1};
	__property Classes::TNotifyEvent OnButtonClick = {read=GetOnButtonClick, write=SetOnButtonClick, index=0};
	__property Forms::TBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, default=1};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, nodefault};
	__property bool HandleDialogKeys = {read=FHandleDialogKeys, write=FHandleDialogKeys, default=0};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, nodefault};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, nodefault};
	__property bool UseDisabledColors = {read=FUseDisabledColors, write=SetUseDisabledColors, default=0};
	__property bool HideSelection = {read=GetHideSelection, write=SetHideSelection, default=1};
	__property Graphics::TColor FocusedSelectColor = {read=FFocusedSelectColor, write=SetFocusedSelectColor, default=-16777203};
	__property Graphics::TColor FocusedSelectTextColor = {read=FFocusedSelectTextColor, write=SetFocusedSelectTextColor, default=-16777202};
	__property Graphics::TColor HideSelectColor = {read=FHideSelectColor, write=SetHideSelectColor, default=-16777201};
	__property Graphics::TColor HideSelectTextColor = {read=FHideSelectTextColor, write=SetHideSelectTextColor, default=-16777200};
	__property int HighlightAlphaLevel = {read=FHighlightAlphaLevel, write=SetHighlightAlphaLevel, default=255};
	__property Elvclutils::TElLinkCtlPos LinkedControlPosition = {read=FLinkedControlPosition, write=SetLinkedControlPosition, default=3};
	__property Controls::TControl* LinkedControl = {read=FLinkedControl, write=SetLinkedControl};
	__property int LinkedControlSpacing = {read=FLinkedControlSpacing, write=SetLinkedControlSpacing, default=0};
	__property Graphics::TColor DisabledColor = {read=FDisabledColor, write=SetDisabledColor, default=-16777201};
	__property Graphics::TColor DisabledFontColor = {read=FDisabledFontColor, write=SetDisabledFontColor, default=-16777199};
	__property bool ButtonThinFrame = {read=GetButtonThinFrame, write=SetButtonThinFrame, index=0, default=0};
	__property bool CalcDlgButtonFlat = {read=GetButtonFlat, write=SetButtonFlat, index=1, default=0};
	__property bool CalcDlgButtonThinFrame = {read=GetButtonThinFrame, write=SetButtonThinFrame, index=1, default=0};
	__property bool ButtonOldStyled = {read=GetButtonOldStyled, write=SetButtonOldStyled, index=0, default=0};
	__property bool CalcDlgButtonOldStyled = {read=GetButtonOldStyled, write=SetButtonOldStyled, index=1, default=0};
	__property bool ButtonShowBorder = {read=GetButtonShowBorder, write=SetButtonShowBorder, index=0, default=0};
	__property bool CalcDlgButtonShowBorder = {read=GetButtonShowBorder, write=SetButtonShowBorder, index=1, default=0};
	__property Graphics::TColor BorderColorDkShadow = {read=FBorderColorDkShadow, write=SetBorderColorDkShadow, default=-16777195};
	__property Graphics::TColor BorderColorFace = {read=FBorderColorFace, write=SetBorderColorFace, default=-16777201};
	__property Graphics::TColor BorderColorHighlight = {read=FBorderColorHighlight, write=SetBorderColorHighlight, default=-16777196};
	__property Graphics::TColor BorderColorShadow = {read=FBorderColorShadow, write=SetBorderColorShadow, default=-16777200};
	__property Graphics::TColor BorderColorWindow = {read=FBorderColorWindow, write=SetBorderColorWindow, default=-16777211};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Anchors = {default=3};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=1};
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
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
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDock;
	__property OnStartDrag;
	__property Classes::TShortCut CalcDlgButtonShortcut = {read=FCalcDlgButtonShortcut, write=FCalcDlgButtonShortcut, default=32808};
	__property Classes::TShortCut ButtonShortCut = {read=FButtonShortCut, write=FButtonShortCut, nodefault};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCurrencyEdit(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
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


//-- var, const, procedure ---------------------------------------------------
static const ShortInt CURRBTNCOUNT = 0x2;
static const ShortInt CURRBTNMIN = 0x0;
static const ShortInt CURRBTNMAX = 0x1;
static const ShortInt CURRPARTMIN = 0x1;
static const ShortInt CURRPARTMAX = 0x2;

}	/* namespace Elcurredit */
using namespace Elcurredit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcurreditHPP
