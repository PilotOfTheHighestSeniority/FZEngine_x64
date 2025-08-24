// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcheckctl.pas' rev: 20.00

#ifndef ElcheckctlHPP
#define ElcheckctlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcheckctl
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElCheckItem;
class PASCALIMPLEMENTATION TElCheckItem : public Elbtnctl::TElButtonControl
{
	typedef Elbtnctl::TElButtonControl inherited;
	
private:
	bool FFlat;
	Elsndmap::TElSoundMap* FSoundMap;
	Elsndmap::TElSoundName FCheckSound;
	bool FJustLooseFocus;
	bool FWordWrap;
	bool FUseCustomGlyphs;
	Graphics::TBitmap* FGlyph;
	Classes::TAlignment FAlignment;
	bool FMouseInControl;
	bool FPressed;
	HWND FOldCapture;
	Imglist::TChangeLink* FChLink;
	Imglist::TChangeLink* FAChLink;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	bool FAutoSize;
	bool FIsHTML;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	bool FModified;
	Imglist::TCustomImageList* FImages;
	Imglist::TCustomImageList* FAlphaImages;
	bool FUseImageList;
	Controls::TCursor FCursor;
	Types::TPoint FTextPos;
	Graphics::TColor FLinkColor;
	Menus::TPopupMenu* FLinkPopupMenu;
	Graphics::TFontStyles FLinkStyle;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	void __fastcall AdjustAutoSize(void);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall ImagesChanged(System::TObject* Sender);
	void __fastcall setImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall setUseCustomGlyphs(bool newValue);
	void __fastcall setGlyph(Graphics::TBitmap* newValue);
	void __fastcall setAlignment(Classes::TLeftRight newValue);
	void __fastcall setSoundMap(Elsndmap::TElSoundMap* newValue);
	void __fastcall SetIsHTML(bool Value);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMFocusChanged(Controls::TCMFocusChanged &Msg);
	MESSAGE void __fastcall CMKillFocus(Messages::TWMSetFocus &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	void __fastcall SetFlat(bool newValue);
	void __fastcall SetImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaImages(Imglist::TCustomImageList* Value);
	void __fastcall SetUseImageList(bool Value);
	void __fastcall SetWordWrap(const bool Value);
	
protected:
	bool FFlatAlways;
	bool FHandleDialogKeys;
	bool FEndEllipsis;
	bool FReadOnly;
	int FCheckMargin;
	DYNAMIC void __fastcall ChangeScale(int M, int D);
	void __fastcall TranslateClick(void);
	tagSIZE __fastcall GetCheckBoxSize();
	virtual void __fastcall SetAutoSize(bool newValue);
	DYNAMIC void __fastcall DoEnter(void);
	DYNAMIC void __fastcall DoExit(void);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	virtual void __fastcall GlyphChange(System::TObject* Sender);
	virtual void __fastcall DrawFlatFrame(Graphics::TCanvas* Canvas, const Types::TRect &R) = 0 ;
	virtual void __fastcall DrawGlyph(Graphics::TCanvas* Canvas, const Types::TRect &DestRect, const Types::TRect &SrcRect);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall Paint(void);
	void __fastcall SetFlatAlways(bool Value);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	virtual void __fastcall CreateWnd(void);
	virtual int __fastcall CalcAutoHeight(bool Multiline);
	HIDESBASE virtual void __fastcall SetCursor(Controls::TCursor newValue);
	Types::TRect __fastcall CalcTextRect();
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerLinkClickEvent(Lmdtypes::TLMDString HRef);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadAlignment(Classes::TReader* Reader);
	void __fastcall SetEndEllipsis(bool Value);
	bool __fastcall CalcAutoSize(int &ax, int &ay);
	void __fastcall SetCheckMargin(int Value);
	
public:
	__fastcall virtual TElCheckItem(Classes::TComponent* AOwner);
	__fastcall virtual ~TElCheckItem(void);
	virtual void __fastcall Loaded(void);
	DYNAMIC void __fastcall Click(void);
	__property Elsndmap::TElSoundName CheckSound = {read=FCheckSound, write=FCheckSound};
	__property Elsndmap::TElSoundMap* SoundMap = {read=FSoundMap, write=setSoundMap};
	__property Classes::TLeftRight CheckAlignment = {read=FAlignment, write=setAlignment, default=1};
	__property bool UseCustomGlyphs = {read=FUseCustomGlyphs, write=setUseCustomGlyphs, default=0};
	__property Graphics::TBitmap* Glyph = {read=FGlyph, write=setGlyph};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=setImageForm};
	__property bool AutoSize = {read=FAutoSize, write=SetAutoSize, default=1};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=0};
	__property bool FlatAlways = {read=FFlatAlways, write=SetFlatAlways, default=0};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property bool UseImageList = {read=FUseImageList, write=SetUseImageList, default=0};
	__property bool EndEllipsis = {read=FEndEllipsis, write=SetEndEllipsis, default=0};
	__property bool Modified = {read=FModified, write=FModified, nodefault};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, default=0};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	
__published:
	__property int CheckMargin = {read=FCheckMargin, write=SetCheckMargin, default=5};
	__property bool HandleDialogKeys = {read=FHandleDialogKeys, write=FHandleDialogKeys, default=0};
	__property bool ReadOnly = {read=FReadOnly, write=FReadOnly, default=0};
	__property bool WordWrap = {read=FWordWrap, write=SetWordWrap, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCheckItem(HWND ParentWindow) : Elbtnctl::TElButtonControl(ParentWindow) { }
	
};


class DELPHICLASS TElCheckBox;
class PASCALIMPLEMENTATION TElCheckBox : public TElCheckItem
{
	typedef TElCheckItem inherited;
	
private:
	Stdctrls::TCheckBoxState FState;
	bool FAllowGrayed;
	void __fastcall SetState(Stdctrls::TCheckBoxState newValue);
	void __fastcall SetAllowGrayed(bool newValue);
	
protected:
	virtual bool __fastcall GetChecked(void);
	virtual void __fastcall SetChecked(bool newValue);
	virtual void __fastcall DrawFlatFrame(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual void __fastcall Toggle(void);
	
__published:
	__property CheckAlignment = {default=1};
	__property bool AllowGrayed = {read=FAllowGrayed, write=SetAllowGrayed, default=0};
	__property Stdctrls::TCheckBoxState State = {read=FState, write=SetState, default=0};
	__property EndEllipsis = {default=0};
	__property AutoSize = {default=1};
	__property UseCustomGlyphs = {default=0};
	__property Checked = {default=0};
	__property CheckSound;
	__property SoundMap;
	__property Glyph;
	__property ImageForm;
	__property TextDrawType = {default=0};
	__property Transparent = {default=0};
	__property Flat = {default=0};
	__property FlatAlways = {default=0};
	__property IsHTML = {default=0};
	__property Images;
	__property AlphaForImages;
	__property Cursor = {default=0};
	__property LinkColor = {default=16711680};
	__property LinkPopupMenu;
	__property LinkStyle = {default=4};
	__property OnImageNeeded;
	__property OnLinkClick;
	__property MoneyFlat = {default=0};
	__property MoneyFlatActiveColor;
	__property MoneyFlatInactiveColor;
	__property MoneyFlatDownColor;
	__property UseImageList = {default=0};
	__property Caption;
	__property Enabled = {default=1};
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property PopupMenu;
	__property Color;
	__property ParentColor = {default=1};
	__property Align = {default=0};
	__property Font;
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Visible = {default=1};
	__property OnClick;
	__property OnDblClick;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnStartDrag;
	__property Anchors = {default=3};
	__property Action;
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property DoubleBuffered = {default=0};
	__property DragKind = {default=0};
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TElCheckItem.Create */ inline __fastcall virtual TElCheckBox(Classes::TComponent* AOwner) : TElCheckItem(AOwner) { }
	/* TElCheckItem.Destroy */ inline __fastcall virtual ~TElCheckBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCheckBox(HWND ParentWindow) : TElCheckItem(ParentWindow) { }
	
};


class DELPHICLASS TElRadioButton;
class PASCALIMPLEMENTATION TElRadioButton : public TElCheckItem
{
	typedef TElCheckItem inherited;
	
private:
	bool FChecked;
	
protected:
	bool FClicked;
	virtual void __fastcall DrawFlatFrame(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual bool __fastcall GetChecked(void);
	virtual void __fastcall SetChecked(bool newValue);
	
public:
	__fastcall virtual TElRadioButton(Classes::TComponent* AOwner);
	
__published:
	__property AutoSize = {default=1};
	__property Checked = {default=0};
	__property EndEllipsis = {default=0};
	__property Cursor = {default=0};
	__property LinkColor = {default=16711680};
	__property LinkPopupMenu;
	__property LinkStyle = {default=4};
	__property OnImageNeeded;
	__property OnLinkClick;
	__property UseCustomGlyphs = {default=0};
	__property CheckSound;
	__property SoundMap;
	__property CheckAlignment = {default=1};
	__property Glyph;
	__property ImageForm;
	__property MoneyFlat = {default=0};
	__property MoneyFlatActiveColor;
	__property MoneyFlatInactiveColor;
	__property MoneyFlatDownColor;
	__property Transparent = {default=0};
	__property TextDrawType = {default=0};
	__property Flat = {default=0};
	__property FlatAlways = {default=0};
	__property IsHTML = {default=0};
	__property Images;
	__property AlphaForImages;
	__property UseImageList = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Caption;
	__property Enabled = {default=1};
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property PopupMenu;
	__property Color;
	__property ParentColor = {default=1};
	__property Align = {default=0};
	__property Font;
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property OnClick;
	__property OnDblClick;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnStartDrag;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property Anchors = {default=3};
	__property Action;
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property DoubleBuffered;
	__property DragKind = {default=0};
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TElCheckItem.Destroy */ inline __fastcall virtual ~TElRadioButton(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElRadioButton(HWND ParentWindow) : TElCheckItem(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE int DefCheckMargin;
extern PACKAGE int CheckBoxSize;
extern PACKAGE int InitCheckBoxSize;

}	/* namespace Elcheckctl */
using namespace Elcheckctl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcheckctlHPP
