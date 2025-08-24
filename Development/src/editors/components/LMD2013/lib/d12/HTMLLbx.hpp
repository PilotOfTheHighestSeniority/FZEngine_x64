// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Htmllbx.pas' rev: 20.00

#ifndef HtmllbxHPP
#define HtmllbxHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elhintwnd.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Htmllbx
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TCustomElHTMLListBox;
class PASCALIMPLEMENTATION TCustomElHTMLListBox : public Ellistbox::TCustomElListBox
{
	typedef Ellistbox::TCustomElListBox inherited;
	
private:
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	bool FIsHTML;
	Controls::TCursor FCursor;
	void __fastcall SetWordWrap(const bool Value);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	
protected:
	Stdctrls::TListBoxStyle FStyle;
	Graphics::TColor FLinkColor;
	Menus::TPopupMenu* FLinkPopupMenu;
	Graphics::TFontStyles FLinkStyle;
	bool FWordWrap;
	virtual int __fastcall GetItemWidth(int Index);
	virtual void __fastcall MeasureItem(int Index, int &Height);
	virtual void __fastcall DrawItem(int Index, const Types::TRect &Rect, Windows::TOwnerDrawState State);
	virtual void __fastcall TriggerLinkClickEvent(System::TObject* Sender, Lmdtypes::TLMDString HRef);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	virtual void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	virtual void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	HIDESBASE virtual void __fastcall SetCursor(Controls::TCursor newValue);
	virtual Elhintwnd::TElHintWindow* __fastcall CreateHintWindow(void);
	HIDESBASE void __fastcall SetStyle(Stdctrls::TListBoxStyle Value);
	virtual void __fastcall SetIsHTML(bool Value);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	
public:
	__fastcall virtual TCustomElHTMLListBox(Classes::TComponent* AOwner);
	virtual void __fastcall Loaded(void);
	__fastcall virtual ~TCustomElHTMLListBox(void);
	
__published:
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=1};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, nodefault};
	__property Stdctrls::TListBoxStyle Style = {read=FStyle, write=SetStyle, default=2};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property bool WordWrap = {read=FWordWrap, write=SetWordWrap, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElHTMLListBox(HWND ParentWindow) : Ellistbox::TCustomElListBox(ParentWindow) { }
	
};


class DELPHICLASS TCustomElHTMLComboBox;
class PASCALIMPLEMENTATION TCustomElHTMLComboBox : public Elcombos::TCustomElComboBox
{
	typedef Elcombos::TCustomElComboBox inherited;
	
private:
	bool FWordWrap;
	Stdctrls::TDrawItemEvent FDrawItem;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	bool FIsHTML;
	
protected:
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Stdctrls::TComboBoxStyle FStyle;
	Graphics::TColor FLinkColor;
	Graphics::TFontStyles FLinkStyle;
	virtual Stdctrls::TComboBoxStyle __fastcall GetCurrentStyle(void);
	virtual int __fastcall GetDropDownHeight(void);
	HIDESBASE void __fastcall SetWordWrap(bool Value);
	virtual void __fastcall MeasureItem(int Index, int &Height);
	virtual void __fastcall DrawItem(int Index, const Types::TRect &Rect, Windows::TOwnerDrawState State);
	virtual void __fastcall TriggerLinkClickEvent(System::TObject* Sender, Lmdtypes::TLMDString HRef);
	virtual void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	HIDESBASE void __fastcall SetStyle(Stdctrls::TComboBoxStyle Value);
	virtual void __fastcall SetIsHTML(bool Value);
	virtual Lmdtypes::TLMDString __fastcall GetTextFromItem(int Index);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property Lmdhtmlunit::TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=FOnTagFound};
	__property Stdctrls::TDrawItemEvent OnDrawItem = {read=FDrawItem, write=FDrawItem};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=1};
	__property Stdctrls::TComboBoxStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property bool WordWrap = {read=FWordWrap, write=SetWordWrap, default=0};
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	
public:
	__fastcall virtual TCustomElHTMLComboBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElHTMLComboBox(void);
	virtual void __fastcall Loaded(void);
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElHTMLComboBox(HWND ParentWindow) : Elcombos::TCustomElComboBox(ParentWindow) { }
	
};


class DELPHICLASS TElHTMLListBox;
class PASCALIMPLEMENTATION TElHTMLListBox : public TCustomElHTMLListBox
{
	typedef TCustomElHTMLListBox inherited;
	
__published:
	__property OnMultiCheck;
	__property OnChange;
	__property AllowGrayed = {default=1};
	__property BorderStyle = {default=1};
	__property Columns = {default=0};
	__property ExtendedSelect = {default=1};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property IntegralHeight = {default=0};
	__property IncrementalSearchTimeout = {default=500};
	__property ItemHeight;
	__property MultiSelect = {default=0};
	__property ParentColor = {default=0};
	__property Sorted = {default=0};
	__property TabWidth = {default=0};
	__property ItemIndex;
	__property Items;
	__property SelCount;
	__property TopIndex;
	__property ShowCheckBox = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property ActiveBorderType = {default=1};
	__property Background;
	__property BorderSides = {default=15};
	__property Flat = {default=0};
	__property Ctl3D;
	__property ParentCtl3D = {default=1};
	__property Font;
	__property FlatFocusedScrollBars = {default=0};
	__property HighlightAlphaLevel = {default=255};
	__property HorizontalScroll = {default=0};
	__property Images;
	__property AlphaForImages;
	__property ImageForm;
	__property InactiveBorderType = {default=3};
	__property InvertSelection = {default=0};
	__property LineBorderActiveColor = {default=0};
	__property LineBorderInactiveColor = {default=0};
	__property SelectedFont;
	__property ShowLineHint = {default=0};
	__property Transparent = {default=0};
	__property TransparentSelection = {default=0};
	__property UseBackground = {default=0};
	__property UseSelectedFont = {default=0};
	__property TabStop = {default=1};
	__property ParentFont = {default=1};
	__property OnClick;
	__property OnCheckStateChange;
	__property OnCheckBoxChange;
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
	__property OnResize;
	__property OnStartDock;
	__property OnStartDrag;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property Color = {default=-16777211};
	__property Constraints;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property ImeMode = {default=3};
	__property ImeName;
	__property ParentBiDiMode = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property Visible = {default=1};
	__property Style = {default=2};
	__property UseCustomScrollBars = {default=1};
	__property HorzScrollBarStyles;
	__property VertScrollBarStyles;
	__property RightAlignedView = {default=0};
public:
	/* TCustomElHTMLListBox.Create */ inline __fastcall virtual TElHTMLListBox(Classes::TComponent* AOwner) : TCustomElHTMLListBox(AOwner) { }
	/* TCustomElHTMLListBox.Destroy */ inline __fastcall virtual ~TElHTMLListBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHTMLListBox(HWND ParentWindow) : TCustomElHTMLListBox(ParentWindow) { }
	
};


class DELPHICLASS TElHTMLComboBox;
class PASCALIMPLEMENTATION TElHTMLComboBox : public TCustomElHTMLComboBox
{
	typedef TCustomElHTMLComboBox inherited;
	
__published:
	__property ShowGripper = {default=0};
	__property OnLinkClick;
	__property OnImageNeeded;
	__property OnVariableNeeded;
	__property OnDrawItem;
	__property OnMeasureItem;
	__property IsHTML = {default=1};
	__property Style = {default=0};
	__property LinkColor = {default=16711680};
	__property LinkStyle = {default=4};
	__property ButtonArrowColor = {default=-16777198};
	__property CanDrop = {default=1};
	__property DropDownCount = {default=8};
	__property DropDownWidth = {default=-1};
	__property ListTransparentSelection = {default=0};
	__property AutoCompletion = {default=0};
	__property Items;
	__property ListColor = {default=-16777211};
	__property ListImageForm;
	__property ListInvertSelection = {default=0};
	__property Sorted = {default=0};
	__property UseBackground = {default=0};
	__property OnDropDown;
	__property OnCloseUp;
	__property AdjustDropDownPos = {default=1};
	__property ItemIndex = {default=-1};
	__property ShowLineHint = {default=0};
	__property HorizontalScroll = {default=0};
	__property ItemHeight;
	__property DropDownAlignment = {default=1};
	__property AutoHistory = {default=0};
	__property AutoHistoryDirection = {default=0};
	__property AutoHistoryLimit = {default=25};
	__property OnAutoHistoryItemAdd;
	__property OnAutoHistoryItemMove;
	__property AlignBottom = {default=1};
	__property CharCase = {default=0};
	__property TopMargin = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property AutoSize = {default=1};
	__property ReadOnly = {default=0};
	__property MaxLength = {default=0};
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
	__property Text;
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property StressShortCut = {default=0};
	__property Flat = {default=0};
	__property ActiveBorderType = {default=1};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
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
	__property ButtonEnabled = {default=1};
	__property ButtonFlat = {default=0};
	__property ButtonHint;
	__property ButtonShortcut = {default=0};
	__property ButtonTransparent = {default=0};
	__property ButtonThinFrame = {default=0};
	__property ButtonShowBorder = {default=1};
	__property ButtonVisible = {default=1};
	__property ButtonWidth = {default=-1};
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
	__property AltButtonShowBorder = {default=1};
	__property AltButtonShortcut = {default=0};
	__property AltButtonThinFrame = {default=0};
	__property AltButtonTransparent = {default=0};
	__property AltButtonUseIcon = {default=0};
	__property AltButtonVisible = {default=0};
	__property AltButtonWidth = {default=-1};
	__property OnAltButtonClick;
	__property BorderStyle = {default=1};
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
	__property WordWrap = {default=0};
	__property UseCustomScrollBars = {default=1};
	__property HorzScrollBarStyles;
	__property VertScrollBarStyles;
public:
	/* TCustomElHTMLComboBox.Create */ inline __fastcall virtual TElHTMLComboBox(Classes::TComponent* AOwner) : TCustomElHTMLComboBox(AOwner) { }
	/* TCustomElHTMLComboBox.Destroy */ inline __fastcall virtual ~TElHTMLComboBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHTMLComboBox(HWND ParentWindow) : TCustomElHTMLComboBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Htmllbx */
using namespace Htmllbx;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// HtmllbxHPP
