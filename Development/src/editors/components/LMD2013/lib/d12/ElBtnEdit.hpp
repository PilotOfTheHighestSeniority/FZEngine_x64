// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elbtnedit.pas' rev: 20.00

#ifndef ElbtneditHPP
#define ElbtneditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elbtnedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TAltButtonPropHelper;
class PASCALIMPLEMENTATION TAltButtonPropHelper : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	Lmdglyphs::TLMDButtonGlyph* FAltButtonGlyph;
	Lmdpngimage::TLMDPNGObject* FAltButtonPngGlyph;
	bool FAltButtonUsePng;
	bool FAltButtonEnabled;
	Controls::TCaption FAltButtonCaption;
	Elsndmap::TElSoundName FAltButtonClickSound;
	Elsndmap::TElSoundName FAltButtonDownSound;
	Elsndmap::TElSoundMap* FAltButtonSoundMap;
	Elsndmap::TElSoundName FAltButtonUpSound;
	Graphics::TColor FAltButtonColor;
	bool FAltButtonFlat;
	Lmdtypes::TLMDString FAltButtonHint;
	int FAltButtonNumGlyphs;
	Elpopbtn::TPopupPlace FAltButtonPopupPlace;
	Menus::TPopupMenu* FAltButtonPullDownMenu;
	bool FAltButtonUseIcon;
	int FAltButtonWidth;
	bool FAltButtonIsSwitch;
	bool FAltButtonThinFrame;
	bool FAltButtonTransparent;
	bool FAltButtonShowBorder;
	bool FAltButtonOldStyled;
	
public:
	__fastcall virtual TAltButtonPropHelper(void);
	__fastcall virtual ~TAltButtonPropHelper(void);
	void __fastcall TuneButton(Elpopbtn::TCustomElGraphicButton* ABtn);
};


class DELPHICLASS TCustomElButtonEdit;
class PASCALIMPLEMENTATION TCustomElButtonEdit : public Eledits::TCustomElEdit
{
	typedef Eledits::TCustomElEdit inherited;
	
private:
	Classes::TNotifyEvent FOnAltButtonClick;
	Classes::TShortCut FButtonShortcut;
	Classes::TShortCut FAltButtonShortcut;
	Classes::TNotifyEvent FOnButtonClick;
	bool FButtonEnabled;
	TAltButtonPropHelper* FAltButtonPropHelper;
	void __fastcall MakeAltButton(void);
	void __fastcall SetButtonClickSound(Elsndmap::TElSoundName newValue);
	Elsndmap::TElSoundName __fastcall GetButtonClickSound();
	void __fastcall SetButtonDownSound(Elsndmap::TElSoundName newValue);
	Elsndmap::TElSoundName __fastcall GetButtonDownSound();
	void __fastcall SetButtonSoundMap(Elsndmap::TElSoundMap* newValue);
	Elsndmap::TElSoundMap* __fastcall GetButtonSoundMap(void);
	void __fastcall SetButtonUpSound(Elsndmap::TElSoundName newValue);
	Elsndmap::TElSoundName __fastcall GetButtonUpSound();
	void __fastcall SetAltButtonClickSound(Elsndmap::TElSoundName newValue);
	Elsndmap::TElSoundName __fastcall GetAltButtonClickSound();
	void __fastcall SetAltButtonUpSound(Elsndmap::TElSoundName newValue);
	Elsndmap::TElSoundName __fastcall GetAltButtonUpSound();
	void __fastcall SetAltButtonSoundMap(Elsndmap::TElSoundMap* newValue);
	Elsndmap::TElSoundMap* __fastcall GetAltButtonSoundMap(void);
	void __fastcall SetButtonColor(Graphics::TColor newValue);
	Graphics::TColor __fastcall GetButtonColor(void);
	void __fastcall SetButtonDown(bool newValue);
	bool __fastcall GetButtonDown(void);
	Graphics::TBitmap* __fastcall GetButtonGlyph(void);
	void __fastcall SetButtonHint(Lmdtypes::TLMDString newValue);
	Lmdtypes::TLMDString __fastcall GetButtonHint();
	void __fastcall SetButtonIcon(Graphics::TIcon* newValue);
	Graphics::TIcon* __fastcall GetButtonIcon(void);
	void __fastcall SetButtonNumGlyphs(int newValue);
	int __fastcall GetButtonNumGlyphs(void);
	void __fastcall SetButtonUseIcon(bool newValue);
	bool __fastcall GetButtonUseIcon(void);
	void __fastcall SetButtonWidth(int newValue);
	int __fastcall GetButtonWidth(void);
	void __fastcall ButtonClickTransfer(System::TObject* Sender);
	void __fastcall SetButtonVisible(bool newValue);
	bool __fastcall GetButtonVisible(void);
	void __fastcall SetAltButtonDown(bool newValue);
	bool __fastcall GetAltButtonDown(void);
	void __fastcall SetAltButtonDownSound(Elsndmap::TElSoundName newValue);
	Elsndmap::TElSoundName __fastcall GetAltButtonDownSound();
	void __fastcall SetAltButtonFlat(bool newValue);
	bool __fastcall GetAltButtonFlat(void);
	void __fastcall SetAltButtonGlyph(Graphics::TBitmap* newValue);
	Graphics::TBitmap* __fastcall GetAltButtonGlyph(void);
	void __fastcall SetAltButtonIcon(Graphics::TIcon* newValue);
	Graphics::TIcon* __fastcall GetAltButtonIcon(void);
	void __fastcall SetAltButtonNumGlyphs(int newValue);
	int __fastcall GetAltButtonNumGlyphs(void);
	void __fastcall SetAltButtonUseIcon(bool newValue);
	bool __fastcall GetAltButtonUseIcon(void);
	void __fastcall SetAltButtonVisible(bool newValue);
	bool __fastcall GetAltButtonVisible(void);
	void __fastcall SetAltButtonWidth(int newValue);
	int __fastcall GetAltButtonWidth(void);
	void __fastcall AltButtonClickTransfer(System::TObject* Sender);
	void __fastcall SetButtonFlat(bool newValue);
	bool __fastcall GetButtonFlat(void);
	void __fastcall SetAltButtonEnabled(bool newValue);
	bool __fastcall GetAltButtonEnabled(void);
	void __fastcall SetButtonEnabled(bool newValue);
	bool __fastcall GetButtonEnabled(void);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Msg);
	void __fastcall SetAltButtonHint(Lmdtypes::TLMDString newValue);
	Lmdtypes::TLMDString __fastcall GetAltButtonHint();
	void __fastcall SetAltButtonPopupPlace(Elpopbtn::TPopupPlace newValue);
	Elpopbtn::TPopupPlace __fastcall GetAltButtonPopupPlace(void);
	void __fastcall SetAltButtonPullDownMenu(Menus::TPopupMenu* newValue);
	Menus::TPopupMenu* __fastcall GetAltButtonPullDownMenu(void);
	void __fastcall SetButtonPopupPlace(Elpopbtn::TPopupPlace newValue);
	Elpopbtn::TPopupPlace __fastcall GetButtonPopupPlace(void);
	void __fastcall SetButtonPullDownMenu(Menus::TPopupMenu* newValue);
	Menus::TPopupMenu* __fastcall GetButtonPullDownMenu(void);
	void __fastcall SetAltButtonCaption(Controls::TCaption newValue);
	Controls::TCaption __fastcall GetAltButtonCaption();
	void __fastcall SetButtonCaption(Controls::TCaption newValue);
	Controls::TCaption __fastcall GetButtonCaption();
	void __fastcall SetAltBtnAlign(Classes::TLeftRight newValue);
	HIDESBASE MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	void __fastcall OnDropDownButtonChange(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	Lmdpngimage::TLMDPNGObject* __fastcall GetAltButtonPngGlyph(void);
	bool __fastcall GetAltButtonUsePng(void);
	Lmdpngimage::TLMDPNGObject* __fastcall GetButtonPngGlyph(void);
	bool __fastcall GetButtonUsePng(void);
	void __fastcall SetAltButtonPngGlyph(const Lmdpngimage::TLMDPNGObject* Value);
	void __fastcall SetAltButtonUsePng(const bool Value);
	void __fastcall SetButtonPngGlyph(const Lmdpngimage::TLMDPNGObject* Value);
	void __fastcall SetButtonUsePng(const bool Value);
	
protected:
	Elpopbtn::TCustomElGraphicButton* FAltButton;
	Elpopbtn::TCustomElGraphicButton* FButton;
	Classes::TAlignment FAltBtnAlign;
	Elpopbtn::TCustomElGraphicButtonClass ButtonClass;
	Elpopbtn::TCustomElGraphicButtonClass AltButtonClass;
	bool FButtonIsSwitch;
	int FButtonWidth;
	virtual void __fastcall DoMouseEnter(void);
	virtual void __fastcall DoMouseLeave(void);
	DYNAMIC void __fastcall ChangeScale(int M, int D);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall SetEditRect(const Types::TRect &Value);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	Graphics::TColor __fastcall GetAltButtonColor(void);
	void __fastcall SetAltButtonColor(Graphics::TColor Value);
	bool __fastcall GetButtonThinFrame(void);
	void __fastcall SetButtonThinFrame(bool Value);
	bool __fastcall GetAltButtonThinFrame(void);
	void __fastcall SetAltButtonThinFrame(bool Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	void __fastcall UpdateButtonStyles(void);
	virtual void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	virtual void __fastcall SetFlat(const bool Value);
	virtual void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	virtual void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	virtual void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	virtual Elpopbtn::TCustomElGraphicButtonClass __fastcall GetButtonClass(void);
	virtual Elpopbtn::TCustomElGraphicButtonClass __fastcall GetAltButtonClass(void);
	bool __fastcall GetButtonTransparent(void);
	void __fastcall SetButtonTransparent(bool Value);
	bool __fastcall GetAltButtonTransparent(void);
	void __fastcall SetAltButtonTransparent(bool Value);
	bool __fastcall GetButtonIsSwitch(void);
	void __fastcall SetButtonIsSwitch(bool Value);
	bool __fastcall GetAltButtonIsSwitch(void);
	void __fastcall SetAltButtonIsSwitch(bool Value);
	virtual void __fastcall SetButtonGlyph(Graphics::TBitmap* newValue);
	bool __fastcall GetButtonShowBorder(void);
	void __fastcall SetButtonShowBorder(bool Value);
	bool __fastcall GetAltButtonShowBorder(void);
	void __fastcall SetAltButtonShowBorder(bool Value);
	bool __fastcall GetButtonOldStyled(void);
	void __fastcall SetButtonOldStyled(bool Value);
	bool __fastcall GetAltButtonOldStyled(void);
	void __fastcall SetAltButtonOldStyled(bool Value);
	__property Controls::TCaption ButtonCaption = {read=GetButtonCaption, write=SetButtonCaption};
	__property Elsndmap::TElSoundName ButtonClickSound = {read=GetButtonClickSound, write=SetButtonClickSound};
	__property Elsndmap::TElSoundName ButtonDownSound = {read=GetButtonDownSound, write=SetButtonDownSound};
	__property Graphics::TColor ButtonColor = {read=GetButtonColor, write=SetButtonColor, default=-16777201};
	__property bool ButtonDown = {read=GetButtonDown, write=SetButtonDown, default=0};
	__property bool ButtonFlat = {read=GetButtonFlat, write=SetButtonFlat, default=0};
	__property Graphics::TBitmap* ButtonGlyph = {read=GetButtonGlyph, write=SetButtonGlyph};
	__property Lmdtypes::TLMDString ButtonHint = {read=GetButtonHint, write=SetButtonHint};
	__property Graphics::TIcon* ButtonIcon = {read=GetButtonIcon, write=SetButtonIcon};
	__property int ButtonNumGlyphs = {read=GetButtonNumGlyphs, write=SetButtonNumGlyphs, default=1};
	__property Lmdpngimage::TLMDPNGObject* ButtonPngGlyph = {read=GetButtonPngGlyph, write=SetButtonPngGlyph};
	__property bool ButtonUsePng = {read=GetButtonUsePng, write=SetButtonUsePng, nodefault};
	__property Elpopbtn::TPopupPlace ButtonPopupPlace = {read=GetButtonPopupPlace, write=SetButtonPopupPlace, default=0};
	__property Menus::TPopupMenu* ButtonPullDownMenu = {read=GetButtonPullDownMenu, write=SetButtonPullDownMenu};
	__property Elsndmap::TElSoundMap* ButtonSoundMap = {read=GetButtonSoundMap, write=SetButtonSoundMap};
	__property Elsndmap::TElSoundName ButtonUpSound = {read=GetButtonUpSound, write=SetButtonUpSound};
	__property bool ButtonUseIcon = {read=GetButtonUseIcon, write=SetButtonUseIcon, default=0};
	__property int ButtonWidth = {read=GetButtonWidth, write=SetButtonWidth, default=-1};
	__property bool ButtonEnabled = {read=GetButtonEnabled, write=SetButtonEnabled, default=1};
	__property bool ButtonThinFrame = {read=GetButtonThinFrame, write=SetButtonThinFrame, default=0};
	__property bool ButtonTransparent = {read=GetButtonTransparent, write=SetButtonTransparent, default=0};
	__property bool ButtonIsSwitch = {read=GetButtonIsSwitch, write=SetButtonIsSwitch, default=0};
	__property Classes::TNotifyEvent OnButtonClick = {read=FOnButtonClick, write=FOnButtonClick};
	__property Classes::TNotifyEvent OnAltButtonClick = {read=FOnAltButtonClick, write=FOnAltButtonClick};
	__property Classes::TShortCut ButtonShortcut = {read=FButtonShortcut, write=FButtonShortcut, default=0};
	__property Classes::TShortCut AltButtonShortcut = {read=FAltButtonShortcut, write=FAltButtonShortcut, default=0};
	__property bool ButtonVisible = {read=GetButtonVisible, write=SetButtonVisible, default=1};
	__property Controls::TCaption AltButtonCaption = {read=GetAltButtonCaption, write=SetAltButtonCaption};
	__property Elsndmap::TElSoundName AltButtonClickSound = {read=GetAltButtonClickSound, write=SetAltButtonClickSound};
	__property Elsndmap::TElSoundName AltButtonDownSound = {read=GetAltButtonDownSound, write=SetAltButtonDownSound};
	__property Elsndmap::TElSoundMap* AltButtonSoundMap = {read=GetAltButtonSoundMap, write=SetAltButtonSoundMap};
	__property Elsndmap::TElSoundName AltButtonUpSound = {read=GetAltButtonUpSound, write=SetAltButtonUpSound};
	__property Graphics::TColor AltButtonColor = {read=GetAltButtonColor, write=SetAltButtonColor, default=-16777201};
	__property bool AltButtonDown = {read=GetAltButtonDown, write=SetAltButtonDown, default=0};
	__property bool AltButtonFlat = {read=GetAltButtonFlat, write=SetAltButtonFlat, default=0};
	__property Graphics::TBitmap* AltButtonGlyph = {read=GetAltButtonGlyph, write=SetAltButtonGlyph};
	__property Lmdtypes::TLMDString AltButtonHint = {read=GetAltButtonHint, write=SetAltButtonHint};
	__property Lmdpngimage::TLMDPNGObject* AltButtonPngGlyph = {read=GetAltButtonPngGlyph, write=SetAltButtonPngGlyph};
	__property bool AltButtonUsePng = {read=GetAltButtonUsePng, write=SetAltButtonUsePng, nodefault};
	__property Graphics::TIcon* AltButtonIcon = {read=GetAltButtonIcon, write=SetAltButtonIcon};
	__property int AltButtonNumGlyphs = {read=GetAltButtonNumGlyphs, write=SetAltButtonNumGlyphs, default=1};
	__property Elpopbtn::TPopupPlace AltButtonPopupPlace = {read=GetAltButtonPopupPlace, write=SetAltButtonPopupPlace, default=0};
	__property Classes::TLeftRight AltButtonPosition = {read=FAltBtnAlign, write=SetAltBtnAlign, default=1};
	__property Menus::TPopupMenu* AltButtonPullDownMenu = {read=GetAltButtonPullDownMenu, write=SetAltButtonPullDownMenu};
	__property bool AltButtonUseIcon = {read=GetAltButtonUseIcon, write=SetAltButtonUseIcon, default=0};
	__property bool AltButtonVisible = {read=GetAltButtonVisible, write=SetAltButtonVisible, default=0};
	__property int AltButtonWidth = {read=GetAltButtonWidth, write=SetAltButtonWidth, default=-1};
	__property bool AltButtonEnabled = {read=GetAltButtonEnabled, write=SetAltButtonEnabled, default=1};
	__property bool AltButtonIsSwitch = {read=GetAltButtonIsSwitch, write=SetAltButtonIsSwitch, default=0};
	__property bool AltButtonThinFrame = {read=GetAltButtonThinFrame, write=SetAltButtonThinFrame, default=0};
	__property bool AltButtonTransparent = {read=GetAltButtonTransparent, write=SetAltButtonTransparent, default=0};
	__property bool ButtonShowBorder = {read=GetButtonShowBorder, write=SetButtonShowBorder, default=1};
	__property bool AltButtonShowBorder = {read=GetAltButtonShowBorder, write=SetAltButtonShowBorder, default=1};
	__property bool ButtonOldStyled = {read=GetButtonOldStyled, write=SetButtonOldStyled, default=0};
	__property bool AltButtonOldStyled = {read=GetAltButtonOldStyled, write=SetAltButtonOldStyled, default=0};
	
public:
	__fastcall virtual TCustomElButtonEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElButtonEdit(void);
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElButtonEdit(HWND ParentWindow) : Eledits::TCustomElEdit(ParentWindow) { }
	
};


class DELPHICLASS TElButtonEdit;
class PASCALIMPLEMENTATION TElButtonEdit : public TCustomElButtonEdit
{
	typedef TCustomElButtonEdit inherited;
	
__published:
	__property AlignBottom = {default=1};
	__property CharCase = {default=0};
	__property TopMargin = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property AutoSize = {default=1};
	__property RightAlignedView = {default=0};
	__property BorderSides = {default=15};
	__property PasswordChar;
	__property MaxLength = {default=0};
	__property Transparent = {default=0};
	__property FlatFocusedScrollBars = {default=0};
	__property WantTabs = {default=0};
	__property HandleDialogKeys = {default=0};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property Cursor = {default=-4};
	__property TabSpaces = {default=4};
	__property Lines = {stored=false};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property ImageForm;
	__property WordWrap = {default=0};
	__property ScrollBars = {default=0};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property Text;
	__property Multiline = {default=0};
	__property VertScrollBarStyles;
	__property HorzScrollBarStyles;
	__property UseCustomScrollBars = {default=1};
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
	__property ButtonOldStyled = {default=0};
	__property ButtonPopupPlace = {default=0};
	__property ButtonPngGlyph;
	__property ButtonUsePng;
	__property ButtonPullDownMenu;
	__property ButtonShowBorder = {default=1};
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
	__property AltButtonOldStyled = {default=0};
	__property AltButtonPopupPlace = {default=0};
	__property AltButtonPosition = {default=1};
	__property AltButtonPullDownMenu;
	__property AltButtonShortcut = {default=0};
	__property AltButtonThinFrame = {default=0};
	__property AltButtonTransparent = {default=0};
	__property AltButtonUseIcon = {default=0};
	__property AltButtonShowBorder = {default=1};
	__property AltButtonVisible = {default=0};
	__property AltButtonWidth = {default=-1};
	__property AltButtonPngGlyph;
	__property AltButtonUsePng;
	__property OnAltButtonClick;
	__property BorderStyle = {default=1};
	__property Ctl3D = {default=1};
	__property ParentCtl3D = {default=0};
	__property Enabled = {default=1};
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property PopupMenu;
	__property Color = {default=-16777211};
	__property ParentColor = {default=0};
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
	__property OnKeyPressEx;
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
	__property OnContextPopup;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property DoubleBuffered = {default=0};
	__property DragKind = {default=0};
public:
	/* TCustomElButtonEdit.Create */ inline __fastcall virtual TElButtonEdit(Classes::TComponent* AOwner) : TCustomElButtonEdit(AOwner) { }
	/* TCustomElButtonEdit.Destroy */ inline __fastcall virtual ~TElButtonEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElButtonEdit(HWND ParentWindow) : TCustomElButtonEdit(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elbtnedit */
using namespace Elbtnedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElbtneditHPP
