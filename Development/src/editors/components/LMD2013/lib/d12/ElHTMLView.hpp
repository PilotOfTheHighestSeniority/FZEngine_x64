// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhtmlview.pas' rev: 20.00

#ifndef ElhtmlviewHPP
#define ElhtmlviewHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Elhtmlcontainer.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elformdisplay.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhtmlview
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElHTMLView;
class PASCALIMPLEMENTATION TElHTMLView : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
private:
	Elformdisplay::TElFormDisplayChangeLink* FFormDisplayChangeLink;
	Elformdisplay::TElFormDisplay* FFormDisplay;
	bool FCheckFormDisplay;
	Elhtmlcontainer::TElHTMLContainer* FContainer;
	int FIndex;
	Elhtmlcontainer::TElHTMLChangeLink* FChangeLink;
	bool FCheck;
	void __fastcall SetContainer(Elhtmlcontainer::TElHTMLContainer* aValue);
	void __fastcall SetIndex(int aValue);
	Lmdtypes::TLMDString __fastcall GetCaptionText();
	bool __fastcall LinkEmpty(void);
	void __fastcall DoCaptionChange(System::TObject* Sender);
	Elsbctrl::TElSBController* fSBCtrl;
	
protected:
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall DestroyWnd(void);
	__property Elsbctrl::TElSBController* SBCtrl = {read=fSBCtrl};
	int FLineSpacing;
	bool FFlatFocusedScrollBars;
	bool FUseCustomScrollBars;
	Menus::TPopupMenu* FLinkPopupMenu;
	Controls::TCursor FCursor;
	Graphics::TColor FHighlightColor;
	Graphics::TColor FHighlightBkColor;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	Graphics::TColor FLinkColor;
	Graphics::TFontStyles FLinkStyle;
	Elimgfrm::TElImageForm* FImgForm;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FFlat;
	bool FWordWrap;
	bool FMouseOver;
	Forms::TFormBorderStyle FBorderStyle;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	HDC TmpDC;
	int FGradientSteps;
	Graphics::TColor FGradientStartColor;
	Graphics::TColor FGradientEndColor;
	Graphics::TBitmap* FTmpBmp;
	bool FTransparent;
	Graphics::TBitmap* FBackground;
	Lmdgraph::TLMDBackgroundType FBackgroundType;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	System::UnicodeString FDummyString;
	Types::TPoint FViewPos;
	Types::TRect FTextRect;
	int FScrollStep;
	bool FVScrollVisible;
	bool FHScrollVisible;
	Lmdgraph::TLMDBorderSides FBorderSides;
	Lmdtypes::TLMDString FHint;
	Lmdtypes::TLMDString FCaption;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	Types::TRect FViewRect;
	int FMargin;
	bool FRightAlignedView;
	Graphics::TColor FBorderColorDkShadow;
	Graphics::TColor FBorderColorFace;
	Graphics::TColor FBorderColorHighlight;
	Graphics::TColor FBorderColorShadow;
	Graphics::TColor FBorderColorWindow;
	void __fastcall SetRightAlignedView(bool Value);
	HIDESBASE MESSAGE void __fastcall WMSysColorChange(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Msg);
	void __fastcall SBChanged(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	void __fastcall SetBorderStyle(Forms::TBorderStyle Value);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall SetTransparent(bool newValue);
	void __fastcall SetBackground(Graphics::TBitmap* newValue);
	void __fastcall SetBackgroundType(Lmdgraph::TLMDBackgroundType newValue);
	void __fastcall ImageChange(System::TObject* Sender);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetGradientStartColor(Graphics::TColor newValue);
	void __fastcall SetGradientEndColor(Graphics::TColor newValue);
	void __fastcall SetGradientSteps(int newValue);
	void __fastcall RedoTmpBmp(void);
	void __fastcall DrawFlatBorder(bool HorzTracking, bool VertTracking);
	void __fastcall DrawFlatBorderEx(HDC DC, bool HorzTracking, bool VertTracking);
	void __fastcall OnHScroll(System::TObject* Sender, Elsbctrl::TElScrollCode ScrollCode, int &ScrollPos, bool &DoChange);
	void __fastcall OnVScroll(System::TObject* Sender, Elsbctrl::TElScrollCode ScrollCode, int &ScrollPos, bool &DoChange);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Msg);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Msg);
	HIDESBASE MESSAGE void __fastcall WMVScroll(Messages::TWMScroll &Msg);
	HIDESBASE MESSAGE void __fastcall WMHScroll(Messages::TWMScroll &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseWheel(Controls::TCMMouseWheel &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	virtual Elsbctrl::TElCtrlScrollBarStyles* __fastcall GetHorzScrollBar(void);
	virtual Elsbctrl::TElCtrlScrollBarStyles* __fastcall GetVertScrollBar(void);
	virtual void __fastcall SetHorzScrollBar(const Elsbctrl::TElCtrlScrollBarStyles* Value);
	virtual void __fastcall SetVertScrollBar(const Elsbctrl::TElCtrlScrollBarStyles* Value);
	virtual void __fastcall PrepareText(void);
	virtual void __fastcall SetViewPos(const Types::TPoint &newValue);
	virtual void __fastcall SetWordWrap(bool newValue);
	void __fastcall AdjustScrollBars(void);
	virtual void __fastcall Paint(void);
	void __fastcall UpdateFrame(void);
	virtual void __fastcall SetActiveBorderType(Elvclutils::TElFlatBorderType newValue);
	virtual void __fastcall SetInactiveBorderType(Elvclutils::TElFlatBorderType newValue);
	virtual void __fastcall SetFlat(bool newValue);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWindowHandle(const Controls::TCreateParams &Params);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	virtual void __fastcall SetHighlightColor(Graphics::TColor newValue);
	virtual void __fastcall SetHighlightBkColor(Graphics::TColor newValue);
	virtual void __fastcall TriggerLinkClickEvent(System::UnicodeString HRef);
	virtual void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	void __fastcall TriggerRenderChange(System::TObject* Sender);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	HIDESBASE virtual void __fastcall SetCursor(Controls::TCursor newValue);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall SetUseCustomScrollBars(bool newValue);
	virtual void __fastcall SetFlatFocusedScrollBars(bool newValue);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall SetCaption(Lmdtypes::TLMDString newValue);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	void __fastcall SetLineSpacing(int AValue);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetViewRect(const Types::TRect &Value);
	void __fastcall SetMargin(int Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	void __fastcall SetBorderColorDkShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorFace(Graphics::TColor Value);
	void __fastcall SetBorderColorHighlight(Graphics::TColor Value);
	void __fastcall SetBorderColorShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorWindow(Graphics::TColor Value);
	void __fastcall SetFormDisplay(const Elformdisplay::TElFormDisplay* Value);
	__property Types::TRect ViewRect = {read=FViewRect, write=SetViewRect};
	
public:
	__fastcall virtual TElHTMLView(Classes::TComponent* AOwner);
	__fastcall virtual ~TElHTMLView(void);
	DYNAMIC void __fastcall Click(void);
	__property bool VertScrollBarVisible = {read=FVScrollVisible, nodefault};
	__property bool HorzScrollBarVisible = {read=FHScrollVisible, nodefault};
	__property Types::TPoint Position = {read=FViewPos, write=SetViewPos};
	__property UseXPThemes;
	virtual void __fastcall LoadFromFile(const Lmdtypes::TLMDString AFileName);
	
__published:
	__property Elformdisplay::TElFormDisplay* FormDisplay = {read=FFormDisplay, write=SetFormDisplay};
	__property bool CheckFormDisplay = {read=FCheckFormDisplay, write=FCheckFormDisplay, nodefault};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property Elsbctrl::TElCtrlScrollBarStyles* HorzScrollBarStyles = {read=GetHorzScrollBar, write=SetHorzScrollBar};
	__property Elsbctrl::TElCtrlScrollBarStyles* VertScrollBarStyles = {read=GetVertScrollBar, write=SetVertScrollBar};
	__property bool RightAlignedView = {read=FRightAlignedView, write=SetRightAlignedView, default=0};
	__property bool WordWrap = {read=FWordWrap, write=SetWordWrap, nodefault};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, nodefault};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property Forms::TBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, default=1};
	__property Graphics::TColor BorderColorDkShadow = {read=FBorderColorDkShadow, write=SetBorderColorDkShadow, default=-16777195};
	__property Graphics::TColor BorderColorFace = {read=FBorderColorFace, write=SetBorderColorFace, default=-16777201};
	__property Graphics::TColor BorderColorHighlight = {read=FBorderColorHighlight, write=SetBorderColorHighlight, default=-16777196};
	__property Graphics::TColor BorderColorShadow = {read=FBorderColorShadow, write=SetBorderColorShadow, default=-16777200};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool Flat = {read=FFlat, write=SetFlat, nodefault};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property Graphics::TColor GradientStartColor = {read=FGradientStartColor, write=SetGradientStartColor, nodefault};
	__property Graphics::TColor GradientEndColor = {read=FGradientEndColor, write=SetGradientEndColor, nodefault};
	__property int GradientSteps = {read=FGradientSteps, write=SetGradientSteps, default=16};
	__property Graphics::TBitmap* Background = {read=FBackground, write=SetBackground};
	__property Lmdgraph::TLMDBackgroundType BackgroundType = {read=FBackgroundType, write=SetBackgroundType, default=2};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, nodefault};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TColor HighlightColor = {read=FHighlightColor, write=SetHighlightColor, default=-16777202};
	__property Graphics::TColor HighlightBkColor = {read=FHighlightBkColor, write=SetHighlightBkColor, default=-16777203};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property Lmdhtmlunit::TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=FOnTagFound};
	__property bool UseCustomScrollBars = {read=FUseCustomScrollBars, write=SetUseCustomScrollBars, default=1};
	__property bool FlatFocusedScrollBars = {read=FFlatFocusedScrollBars, write=SetFlatFocusedScrollBars, default=0};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	__property System::UnicodeString Text = {read=FDummyString};
	__property int Margin = {read=FMargin, write=SetMargin, default=4};
	__property Graphics::TColor BorderColorWindow = {read=FBorderColorWindow, write=SetBorderColorWindow, default=-16777211};
	__property Elhtmlcontainer::TElHTMLContainer* Container = {read=FContainer, write=SetContainer};
	__property int ContainerIndex = {read=FIndex, write=SetIndex, default=0};
	__property bool CheckContainerLinks = {read=FCheck, write=FCheck, default=1};
	__property int LineSpacing = {read=FLineSpacing, write=SetLineSpacing, default=0};
	__property Anchors = {default=3};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property Align = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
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
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHTMLView(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhtmlview */
using namespace Elhtmlview;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhtmlviewHPP
