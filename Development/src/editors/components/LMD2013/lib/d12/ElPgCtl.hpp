// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elpgctl.pas' rev: 20.00

#ifndef ElpgctlHPP
#define ElpgctlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elpgctl
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElTabStyle { etsTabs, etsButtons, etsFlatButtons, etsNetTabs, etsFlatTabs, etsModernAngledTabs, etsAngledTabs, etsBitmapTabs };
#pragma option pop

#pragma option push -b-
enum TElTabPosition { etpTop, etpBottom, etpRight, etpLeft };
#pragma option pop

#pragma option push -b-
enum TElTabDrawState { edsBackground, edsEdges, edsContents };
#pragma option pop

#pragma option push -b-
enum TElPageScrollBtnState { pbsNone, pbsLeftBtnOver, pbsLeftBtnDown, pbsLeftBtnHeld, pbsRightBtnOver, pbsRightBtnDown, pbsRightBtnHeld };
#pragma option pop

#pragma option push -b-
enum TElCloseBtnMode { cbmNone, cbmActive, cbmAll };
#pragma option pop

class DELPHICLASS TElTabSheet;
typedef void __fastcall (__closure *TElMeasureTabEvent)(System::TObject* Sender, Graphics::TCanvas* Canvas, TElTabSheet* Page, tagSIZE &Size);

typedef void __fastcall (__closure *TElPaintTabEvent)(System::TObject* Sender, Graphics::TCanvas* Canvas, TElTabSheet* Page, const Types::TRect &Rect, TElTabDrawState DrawStep, bool &DefaultDrawing);

typedef void __fastcall (__closure *TElTabGetImageEvent)(System::TObject* Sender, int PageIndex, int &ImageIndex);

typedef void __fastcall (__closure *TElTabChangingEvent)(System::TObject* Sender, TElTabSheet* NewPage, bool &AllowChange);

typedef void __fastcall (__closure *TElDrawTabsBackgroundEvent)(System::TObject* Sender, Graphics::TCanvas* Canvas, const Types::TRect &Rect);

class DELPHICLASS TElPageControl;
class PASCALIMPLEMENTATION TElTabSheet : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
protected:
	Classes::TNotifyEvent FOnShow;
	Classes::TNotifyEvent FOnHide;
	Graphics::TColor FTabColor;
	TElPageControl* FPageControl;
	int FImageIndex;
	bool FTabVisible;
	Lmdtypes::TLMDString FCaption;
	bool FTabEnabled;
	Menus::TPopupMenu* FTabMenu;
	Lmdtypes::TLMDString FHint;
	bool FUseTabColor;
	bool FUseFontForTabs;
	bool FCloseBtnEnabled;
	bool FTabShowing;
	Types::TRect FRect;
	bool FComplete;
	int FLine;
	bool FShown;
	bool FShowCloseButton;
	Types::TRect FCloseBtnRect;
	bool FCloseBtnDown;
	bool FCloseBtnOwer;
	Elstyleman::TElStyleMgrChangeLink* FStyleMgrLink;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	int FCreating;
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMShowingChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Message);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	void __fastcall SetTabShowing(bool Value);
	void __fastcall UpdateTabShowing(void);
	int __fastcall GetPageIndex(void);
	void __fastcall SetPageIndex(int Value);
	bool __fastcall GetUseXPThemes(void);
	void __fastcall SetShowCloseButton(bool Value);
	virtual void __fastcall TriggerShowEvent(void);
	virtual void __fastcall TriggerHideEvent(void);
	void __fastcall SetTabColor(Graphics::TColor Value);
	void __fastcall SetPageControl(TElPageControl* Value);
	void __fastcall SetImageIndex(int Value);
	void __fastcall SetTabVisible(bool Value);
	void __fastcall SetCaption(Lmdtypes::TLMDString Value);
	Lmdtypes::TLMDString __fastcall GetCaption();
	virtual int __fastcall GetTabIndex(void);
	void __fastcall SetTabEnabled(bool Value);
	void __fastcall SetTabMenu(Menus::TPopupMenu* Value);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	virtual void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall StyleMgrChange(System::TObject* Sender);
	void __fastcall UpdateStyle(void);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetUseTabColor(bool Value);
	bool __fastcall CloseButtonVisible(void);
	void __fastcall SetUseFontForTabs(bool Value);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	void __fastcall SetCloseBtnEnabled(bool Value);
	System::UnicodeString __fastcall GetInheritedHint();
	void __fastcall BeginCreate(void);
	void __fastcall EndCreate(void);
	__property bool TabShowing = {read=FTabShowing, nodefault};
	
public:
	__fastcall virtual TElTabSheet(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTabSheet(void);
	virtual void __fastcall DestroyHandle(void);
	HIDESBASE void __fastcall SelectFirst(void);
	bool __fastcall IsThemed(void);
	__property int TabIndex = {read=GetTabIndex, nodefault};
	__property bool UseXPThemes = {read=GetUseXPThemes, nodefault};
	
__published:
	__property Graphics::TColor TabColor = {read=FTabColor, write=SetTabColor, default=-16777201};
	__property Classes::TNotifyEvent OnShow = {read=FOnShow, write=FOnShow};
	__property Classes::TNotifyEvent OnHide = {read=FOnHide, write=FOnHide};
	__property TElPageControl* PageControl = {read=FPageControl, write=SetPageControl};
	__property int ImageIndex = {read=FImageIndex, write=SetImageIndex, default=-1};
	__property bool TabVisible = {read=FTabVisible, write=SetTabVisible, default=1};
	__property Lmdtypes::TLMDString Caption = {read=GetCaption, write=SetCaption};
	__property int PageIndex = {read=GetPageIndex, write=SetPageIndex, stored=false, nodefault};
	__property bool TabEnabled = {read=FTabEnabled, write=SetTabEnabled, default=1};
	__property Menus::TPopupMenu* TabMenu = {read=FTabMenu, write=SetTabMenu};
	__property bool UseTabColor = {read=FUseTabColor, write=SetUseTabColor, default=0};
	__property bool ShowCloseButton = {read=FShowCloseButton, write=SetShowCloseButton, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property bool UseFontForTabs = {read=FUseFontForTabs, write=SetUseFontForTabs, default=1};
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property bool CloseBtnEnabled = {read=FCloseBtnEnabled, write=SetCloseBtnEnabled, default=1};
	__property Color = {default=-16777201};
	__property ParentColor = {default=0};
	__property Visible = {default=1};
	__property BorderWidth = {default=0};
	__property Constraints;
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentFont = {default=1};
	__property Left = {stored=false};
	__property Top = {stored=false};
	__property Height = {stored=false};
	__property Width = {stored=false};
	__property OnContextPopup;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnResize;
	__property OnStartDrag;
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElTabSheet(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
};


typedef TMetaClass* TElTabClass;

typedef TMetaClass* TElTabSheetClass;

typedef void __fastcall (__closure *TElPageCloseQueryEvent)(System::TObject* Sender, TElTabSheet* Page, bool &CanClose);

class DELPHICLASS TElTab;
class PASCALIMPLEMENTATION TElPageControl : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
protected:
	int FTabMarginLeft;
	int FTabMarginRight;
	tagSIZE FSize;
	bool FDenyChanging;
	Graphics::TBitmap* FBTab;
	Graphics::TBitmap* FActiveTab;
	Graphics::TBitmap* FCloseButton;
	TElTab* FTab;
	bool FRecalcTabPos;
	int FLines;
	Types::TRect FScrollLeftRect;
	Types::TRect FScrollRightRect;
	Types::TPoint FTabsPos;
	tagSIZE FTabsSize;
	HDC FMemDC;
	TElPageScrollBtnState FScrollBtnState;
	HWND FSaveCapture;
	Extctrls::TTimer* FScrollTimer;
	int FTabIndex;
	Types::TPoint FHintCoords;
	Extctrls::TTimer* FHintTimer;
	Controls::THintWindow* FHintWnd;
	bool FNoDTAlert;
	TElTabSheet* FDragTab;
	int FDoStartDrag;
	Types::TPoint FDragPos;
	bool FDraggablePages;
	Elsndmap::TElSoundName FActivateSound;
	TElTabSheet* FActivePage;
	Graphics::TColor FActiveTabColor;
	TElTabSheet* FDownTab;
	bool FDrawFocus;
	System::UnicodeString FDummyCaption;
	TElTabSheet* FFirstTab;
	bool FNoSetFirstTab;
	bool FFlat;
	Graphics::TColor FGradientEndColor;
	Graphics::TColor FGradientStartColor;
	int FGradientSteps;
	bool FHotTrack;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TCustomImageList* FImages;
	Imglist::TChangeLink* FAImageChangeLink;
	Imglist::TCustomImageList* FAlphaImages;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	Graphics::TColor FInactiveTabColor;
	int FMinTabHeight;
	int FMinTabWidth;
	bool FMultiLine;
	TElTabSheet* FNewDockSheet;
	Classes::TNotifyEvent FOnChange;
	TElTabGetImageEvent FOnGetImageIndex;
	TElMeasureTabEvent FOnMeasureTab;
	TElTabChangingEvent FOnChanging;
	Lmdobjectlist::TLMDObjectList* FPages;
	bool FRaggedRight;
	bool FScrollOpposite;
	bool FShowBorder;
	bool FShowImages;
	bool FShowTabs;
	Elsndmap::TElSoundMap* FSoundMap;
	TElTabStyle FStyle;
	unsigned FTabHeight;
	TElTabPosition FTabPosition;
	unsigned FTabWidth;
	TElTabSheet* FTrackTab;
	TElTabSheet* FUndockingPage;
	bool FDockMouseDown;
	Types::TPoint FDockMousePos;
	Graphics::TColor FTabBkColor;
	TElPageCloseQueryEvent FOnClosePageQuery;
	Graphics::TFont* FHotTrackFont;
	bool FShowTabHints;
	bool FSavvyMode;
	Graphics::TColor FFlatTabBorderColor;
	Graphics::TColor FTabBkColorNetStyle;
	bool FVerticalSideCaptions;
	Graphics::TFont* FActiveTabFont;
	bool FUseActiveTabFont;
	Controls::TCursor FTabCursor;
	Lmdtypes::TLMDString FHint;
	TElPaintTabEvent FOnDrawTab;
	TElDrawTabsBackgroundEvent FOnDrawTabsBackground;
	TElTabSheet* FDefaultPage;
	TElCloseBtnMode FCloseBtnMode;
	bool FCenterTabCaptions;
	int FUpdateCount;
	int FUpdated;
	TElTabClass FTabClass;
	TElTabSheetClass FTabSheetClass;
	bool FShowAccelChar;
	void __fastcall BmpActiveTabChanged(System::TObject* Sender);
	void __fastcall BmpTabChanged(System::TObject* Sender);
	void __fastcall BmpCloseButtonChanged(System::TObject* Sender);
	void __fastcall SetShowAccelChar(bool Value);
	DYNAMIC void __fastcall Resize(void);
	void __fastcall SetTabMarginLeft(int Value);
	void __fastcall SetTabMarginRight(int Value);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	virtual bool __fastcall CanChange(TElTabSheet* NewPage, bool FireOnChanging = true);
	bool __fastcall CanScrollLeft(void);
	virtual void __fastcall Change(void);
	virtual void __fastcall ChangeActivePage(TElTabSheet* Page);
	virtual void __fastcall DoDrawTabs(Graphics::TCanvas* ACanvas, const Types::TRect &Rect, bool DoDraw, tagSIZE &Size);
	tagSIZE __fastcall MeasureSheet(Graphics::TCanvas* ACanvas, TElTabSheet* Sheet);
	virtual void __fastcall DoThemeChanged(void);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetCursor(Messages::TWMSetCursor &Message);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMShowingChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMDesignHitTest(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall CMDialogKey(Messages::TWMKey &Message);
	MESSAGE void __fastcall CMDockNotification(Controls::TCMDockNotification &Message);
	HIDESBASE MESSAGE void __fastcall CMControlListChange(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMFocusChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMUnDockClient(Controls::TCMUnDockClient &Message);
	HIDESBASE MESSAGE void __fastcall CMDockClient(Controls::TCMDockClient &Message);
	HIDESBASE MESSAGE void __fastcall CMParentFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMColorChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	void __fastcall SelectFirstTab(void);
	virtual void __fastcall CreateHandle(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	DYNAMIC void __fastcall DockOver(Controls::TDragDockObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	DYNAMIC void __fastcall DoAddDockClient(Controls::TControl* Client, const Types::TRect &ARect);
	DYNAMIC void __fastcall DoRemoveDockClient(Controls::TControl* Client);
	int __fastcall GetActivePageIndex(void);
	Controls::TControl* __fastcall GetDockClientFromMousePos(const Types::TPoint &MousePos);
	int __fastcall GetPageCount(void);
	TElTabSheet* __fastcall GetPageFromDockClient(Controls::TControl* Client);
	TElTabSheet* __fastcall GetPages(int index);
	DYNAMIC void __fastcall GetSiteInfo(Controls::TControl* Client, Types::TRect &InfluenceRect, const Types::TPoint &MousePos, bool &CanDock);
	Graphics::TBitmap* __fastcall GetBitmapActiveTab(void);
	Graphics::TBitmap* __fastcall GetBitmapCloseBtn(void);
	Graphics::TBitmap* __fastcall GetBitmapTab(void);
	void __fastcall SetBitmapActiveTab(const Graphics::TBitmap* Value);
	void __fastcall SetBitmapCloseBtn(const Graphics::TBitmap* Value);
	void __fastcall SetBitmapTab(const Graphics::TBitmap* Value);
	int __fastcall GetTabIndex(void);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall ImageListChange(System::TObject* Sender);
	virtual void __fastcall InsertPage(TElTabSheet* TabSheet);
	void __fastcall MakeTabVisible(TElTabSheet* ATabSheet);
	void __fastcall RebuildTabs(bool ResetFirstItem);
	virtual void __fastcall RemovePage(TElTabSheet* TabSheet);
	void __fastcall SetActivePage(TElTabSheet* Value);
	void __fastcall SetActivePageIndex(const int Value);
	void __fastcall SetActiveTabColor(Graphics::TColor Value);
	DYNAMIC void __fastcall SetChildOrder(Classes::TComponent* Child, int Order);
	void __fastcall SetDrawFocus(bool Value);
	void __fastcall SetFirstTab(TElTabSheet* Value);
	TElTabSheet* __fastcall GetLastTab(void);
	void __fastcall SetFlat(bool newValue);
	void __fastcall SetHotTrack(bool newValue);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall SetImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetInactiveTabColor(Graphics::TColor Value);
	void __fastcall SetMinTabHeight(int Value);
	void __fastcall SetMinTabWidth(int Value);
	void __fastcall SetMultiLine(bool newValue);
	void __fastcall SetRaggedRight(const bool Value);
	void __fastcall SetScrollOpposite(const bool Value);
	void __fastcall SetShowBorder(bool Value);
	void __fastcall SetShowImages(bool newValue);
	void __fastcall SetShowTabs(bool Value);
	void __fastcall SetStyle(TElTabStyle newValue);
	void __fastcall SetTabHeight(unsigned newValue);
	void __fastcall SetTabIndex(const int Value);
	void __fastcall SetTabPosition(TElTabPosition newValue);
	void __fastcall SetTabWidth(unsigned newValue);
	virtual void __fastcall ShowControl(Controls::TControl* AControl);
	virtual void __fastcall UpdateActivePage(void);
	void __fastcall UpdateTab(TElTabSheet* TabSheet);
	bool __fastcall CanScrollRight(void);
	void __fastcall SetHotTrackFont(Graphics::TFont* Value);
	void __fastcall HotTrackFontChange(System::TObject* Sender);
	virtual void __fastcall Paint(void);
	void __fastcall SetScrollBtnState(TElPageScrollBtnState Value);
	void __fastcall SetTrackTab(TElTabSheet* Value);
	void __fastcall OnScrollTimer(System::TObject* Sender);
	void __fastcall SetTabBkColor(Graphics::TColor Value);
	bool __fastcall HasVisibleTabs(void);
	bool __fastcall DoHitTest(int X, int Y, int &Res);
	void __fastcall UpdateMultilineOrder(void);
	virtual void __fastcall TriggerGetImageEvent(int PageIndex, int &ImageIndex);
	virtual void __fastcall TriggerMeasureTabEvent(Graphics::TCanvas* Canvas, TElTabSheet* Page, tagSIZE &Size);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	MESSAGE void __fastcall IFMEffectiveSize(Messages::TMessage &Message);
	MESSAGE void __fastcall IFMCanPaintBkgnd(Messages::TMessage &Message);
	MESSAGE void __fastcall PMRefreshActivePage(Messages::TMessage &Message);
	virtual void __fastcall OnHintTimer(System::TObject* Sender);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetSavvyMode(bool Value);
	void __fastcall SetFlatTabBorderColor(Graphics::TColor Value);
	void __fastcall SetTabBkColorNetStyle(Graphics::TColor Value);
	void __fastcall SetVerticalSideCaptions(bool Value);
	void __fastcall SetDraggablePages(bool Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	void __fastcall SetActiveTabFont(Graphics::TFont* Value);
	void __fastcall SetUseActiveTabFont(bool Value);
	void __fastcall ActiveTabFontChange(System::TObject* Sender);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall TriggerDrawTabEvent(Graphics::TCanvas* Canvas, TElTabSheet* Page, const Types::TRect &Rect, TElTabDrawState DrawStep, bool &DefaultDrawing);
	void __fastcall SetCloseButtonMode(TElCloseBtnMode Value);
	virtual void __fastcall TriggerClosePageQueryEvent(TElTabSheet* Sheet, bool &CanClose);
	DYNAMIC void __fastcall ChangeScale(int M, int D);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall SetCenterTabCaptions(bool Value);
	void __fastcall ReadDrawFocus(Classes::TReader* Reader);
	virtual void __fastcall AdjustClientRect(Types::TRect &Rect);
	void __fastcall IntMouseDown(int XPos, int YPos);
	void __fastcall IntLButtonUp(int XPos, int YPos);
	void __fastcall IntRButtonUp(int XPos, int YPos);
	void __fastcall IntMouseMove(int XPos, int YPos);
	void __fastcall IntKeyDown(System::Word &Key);
	HIDESBASE void __fastcall Realign(void);
	void __fastcall RecalcTabPositions(void);
	virtual tagSIZE __fastcall CalcTabAreaSize();
	void __fastcall DrawTabs(Graphics::TCanvas* ACanvas, const Types::TRect &R, bool DoDraw, tagSIZE &Size);
	HFONT __fastcall GetRotatedFont(Graphics::TCanvas* Canvas, int RotationAngle);
	void __fastcall ReorderPages(int MaxRows);
	void __fastcall SetTabClass(TElTabClass Value);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	HIDESBASE MESSAGE void __fastcall CMVisiblechanged(Messages::TMessage &Message);
	__property TElPageScrollBtnState ScrollBtnState = {read=FScrollBtnState, write=SetScrollBtnState, nodefault};
	__property TElTabSheetClass TabSheetClass = {read=FTabSheetClass, write=FTabSheetClass};
	HIDESBASE bool __fastcall IsFontStored(void);
	
public:
	__fastcall virtual TElPageControl(Classes::TComponent* AOwner);
	__fastcall virtual ~TElPageControl(void);
	TElTabSheet* __fastcall FindNextPage(TElTabSheet* CurPage, bool GoForward, bool CheckTabVisible, bool CheckTabEnabled);
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	void __fastcall SelectNextPage(bool GoForward);
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
	TElTabSheet* __fastcall TabFromPoint(const Types::TPoint &Point);
	void __fastcall UpdateTabs(bool Immediate);
	virtual TElTabSheet* __fastcall NewPage(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	__property int ActivePageIndex = {read=GetActivePageIndex, write=SetActivePageIndex, nodefault};
	__property TElTabSheet* FirstTab = {read=FFirstTab, write=SetFirstTab};
	__property TElTabSheet* LastTab = {read=GetLastTab};
	__property int PageCount = {read=GetPageCount, nodefault};
	__property TElTabSheet* Pages[int index] = {read=GetPages};
	__property TElTabSheet* TrackTab = {read=FTrackTab, write=SetTrackTab};
	__property Graphics::TColor TabBkColorNetStyle = {read=FTabBkColorNetStyle, write=SetTabBkColorNetStyle, nodefault};
	__property TElTabClass TabClass = {read=FTabClass, write=SetTabClass};
	
__published:
	__property Elsndmap::TElSoundName ActivateSound = {read=FActivateSound, write=FActivateSound};
	__property Graphics::TColor ActiveTabColor = {read=FActiveTabColor, write=SetActiveTabColor, default=-16777201};
	__property Color = {default=-16777201};
	__property bool ShowAccelChar = {read=FShowAccelChar, write=SetShowAccelChar, default=1};
	__property bool DrawFocusRect = {read=FDrawFocus, write=SetDrawFocus, default=0};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property bool HotTrack = {read=FHotTrack, write=SetHotTrack, default=1};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property Graphics::TColor InactiveTabColor = {read=FInactiveTabColor, write=SetInactiveTabColor, default=-16777201};
	__property int MinTabHeight = {read=FMinTabHeight, write=SetMinTabHeight, default=40};
	__property int MinTabWidth = {read=FMinTabWidth, write=SetMinTabWidth, default=40};
	__property bool Multiline = {read=FMultiLine, write=SetMultiLine, default=0};
	__property TElTabChangingEvent OnChanging = {read=FOnChanging, write=FOnChanging};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TElTabGetImageEvent OnGetImageIndex = {read=FOnGetImageIndex, write=FOnGetImageIndex};
	__property TElMeasureTabEvent OnMeasureTab = {read=FOnMeasureTab, write=FOnMeasureTab};
	__property bool RaggedRight = {read=FRaggedRight, write=SetRaggedRight, default=0};
	__property bool ScrollOpposite = {read=FScrollOpposite, write=SetScrollOpposite, default=0};
	__property bool ShowBorder = {read=FShowBorder, write=SetShowBorder, default=1};
	__property bool ShowImages = {read=FShowImages, write=SetShowImages, default=1};
	__property bool ShowTabs = {read=FShowTabs, write=SetShowTabs, default=1};
	__property Elsndmap::TElSoundMap* SoundMap = {read=FSoundMap, write=FSoundMap};
	__property Graphics::TBitmap* BitmapTab = {read=GetBitmapTab, write=SetBitmapTab};
	__property Graphics::TBitmap* BitmapActiveTab = {read=GetBitmapActiveTab, write=SetBitmapActiveTab};
	__property Graphics::TBitmap* BitmapCloseButton = {read=GetBitmapCloseBtn, write=SetBitmapCloseBtn};
	__property TElTabStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property unsigned TabHeight = {read=FTabHeight, write=SetTabHeight, default=0};
	__property int TabIndex = {read=GetTabIndex, write=SetTabIndex, default=-1};
	__property TElTabPosition TabPosition = {read=FTabPosition, write=SetTabPosition, default=0};
	__property unsigned TabWidth = {read=FTabWidth, write=SetTabWidth, default=0};
	__property Graphics::TFont* HotTrackFont = {read=FHotTrackFont, write=SetHotTrackFont, stored=IsFontStored};
	__property Graphics::TColor TabBkColor = {read=FTabBkColor, write=SetTabBkColor, default=-16777201};
	__property TElTabSheet* ActivePage = {read=FActivePage, write=SetActivePage};
	__property bool ShowTabHints = {read=FShowTabHints, write=FShowTabHints, default=1};
	__property bool SavvyMode = {read=FSavvyMode, write=SetSavvyMode, default=0};
	__property Graphics::TColor FlatTabBorderColor = {read=FFlatTabBorderColor, write=SetFlatTabBorderColor, default=-16777200};
	__property bool VerticalSideCaptions = {read=FVerticalSideCaptions, write=SetVerticalSideCaptions, default=1};
	__property bool DraggablePages = {read=FDraggablePages, write=SetDraggablePages, default=0};
	__property Graphics::TFont* ActiveTabFont = {read=FActiveTabFont, write=SetActiveTabFont};
	__property bool UseActiveTabFont = {read=FUseActiveTabFont, write=SetUseActiveTabFont, default=0};
	__property Controls::TCursor TabCursor = {read=FTabCursor, write=FTabCursor, default=0};
	__property TElPaintTabEvent OnDrawTab = {read=FOnDrawTab, write=FOnDrawTab};
	__property TElTabSheet* DefaultPage = {read=FDefaultPage, write=FDefaultPage};
	__property TElCloseBtnMode CloseButtonMode = {read=FCloseBtnMode, write=SetCloseButtonMode, default=0};
	__property bool CenterTabCaptions = {read=FCenterTabCaptions, write=SetCenterTabCaptions, default=0};
	__property TElDrawTabsBackgroundEvent OnDrawTabsBackground = {read=FOnDrawTabsBackground, write=FOnDrawTabsBackground};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property int TabMarginLeft = {read=FTabMarginLeft, write=SetTabMarginLeft, default=0};
	__property int TabMarginRight = {read=FTabMarginRight, write=SetTabMarginRight, default=0};
	__property OnResize;
	__property TElPageCloseQueryEvent OnClosePageQuery = {read=FOnClosePageQuery, write=FOnClosePageQuery};
	__property Align = {default=0};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property ShowHint;
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property OnDblClick;
	__property OnStartDrag;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnEnter;
	__property OnExit;
	__property OnContextPopup;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockSite = {default=0};
	__property DockOrientation;
	__property DragKind = {default=0};
	__property OnStartDock;
	__property OnUnDock;
	__property OnDockDrop;
	__property OnDockOver;
	__property OnEndDock;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElPageControl(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElTab : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TElPageControl* FOwner;
	void __fastcall Draw(Graphics::TCanvas* ACanvas, const Types::TRect &R, TElTabSheet* TabSheet);
	TElTabPosition __fastcall GetTabPosition(void);
	
protected:
	virtual int __fastcall GetOuterMargin(void);
	virtual int __fastcall GetInnerMargin(void);
	virtual void __fastcall DrawTabContents(Graphics::TCanvas* Canvas, const Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall DrawSpace(Graphics::TCanvas* Canvas, int &cx, int &cy, int mx, int my);
	virtual bool __fastcall CanDrawTab(bool ActiveDraw);
	virtual int __fastcall GetAscend(void);
	virtual void __fastcall AdjustDrawingSize(bool Active, Types::TRect &R);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual void __fastcall FillSpace(Graphics::TCanvas* Canvas, const Types::TRect &Rect);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawButtons(Graphics::TCanvas* Canvas, const Types::TRect &LeftRect, const Types::TRect &RightRect, bool CSL, bool CSR);
	virtual int __fastcall GetRowMargin(void);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet) = 0 ;
	virtual void __fastcall DrawCloseButton(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall DrawThemedCloseButton(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
	virtual int __fastcall GetContentMargin(void);
	virtual void __fastcall FixupTab(Graphics::TCanvas* Canvas, const Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall AdjustFocusRect(Types::TRect &R);
	__property TElTabPosition TabPosition = {read=GetTabPosition, nodefault};
	
public:
	__fastcall virtual TElTab(TElPageControl* Owner);
	bool __fastcall IsThemed(void);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElTab(void) { }
	
};


class DELPHICLASS TElBitmapTab;
class PASCALIMPLEMENTATION TElBitmapTab : public TElTab
{
	typedef TElTab inherited;
	
private:
	Graphics::TBitmap* FTab;
	Graphics::TBitmap* FActiveTab;
	Graphics::TBitmap* FCloseButton;
	
protected:
	virtual int __fastcall GetInnerMargin(void);
	virtual int __fastcall GetContentMargin(void);
	virtual int __fastcall GetOuterMargin(void);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
	void __fastcall DrawTab(Graphics::TCanvas* Canvas, bool Active, const Types::TRect &R);
	virtual void __fastcall DrawCloseButton(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	
public:
	__fastcall virtual TElBitmapTab(TElPageControl* Owner);
	__fastcall virtual ~TElBitmapTab(void);
};


class DELPHICLASS TElStdTab;
class PASCALIMPLEMENTATION TElStdTab : public TElTab
{
	typedef TElTab inherited;
	
protected:
	virtual int __fastcall GetOuterMargin(void);
	virtual bool __fastcall CanDrawTab(bool ActiveDraw);
	virtual int __fastcall GetAscend(void);
	virtual void __fastcall AdjustDrawingSize(bool Active, Types::TRect &R);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
public:
	/* TElTab.Create */ inline __fastcall virtual TElStdTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElStdTab(void) { }
	
};


class DELPHICLASS TElBtnTab;
class PASCALIMPLEMENTATION TElBtnTab : public TElTab
{
	typedef TElTab inherited;
	
protected:
	virtual int __fastcall GetInnerMargin(void);
	virtual void __fastcall DrawSpace(Graphics::TCanvas* Canvas, int &cx, int &cy, int mx, int my);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual int __fastcall GetRowMargin(void);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
public:
	/* TElTab.Create */ inline __fastcall virtual TElBtnTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElBtnTab(void) { }
	
};


class DELPHICLASS TElFlatBtnTab;
class PASCALIMPLEMENTATION TElFlatBtnTab : public TElTab
{
	typedef TElTab inherited;
	
protected:
	virtual int __fastcall GetInnerMargin(void);
	virtual void __fastcall DrawSpace(Graphics::TCanvas* Canvas, int &cx, int &cy, int mx, int my);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual int __fastcall GetRowMargin(void);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
public:
	/* TElTab.Create */ inline __fastcall virtual TElFlatBtnTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElFlatBtnTab(void) { }
	
};


class DELPHICLASS TElNetTab;
class PASCALIMPLEMENTATION TElNetTab : public TElTab
{
	typedef TElTab inherited;
	
protected:
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual int __fastcall GetInnerMargin(void);
	virtual void __fastcall DrawSpace(Graphics::TCanvas* Canvas, int &cx, int &cy, int mx, int my);
	virtual bool __fastcall CanDrawTab(bool ActiveDraw);
	virtual void __fastcall AdjustDrawingSize(bool Active, Types::TRect &R);
	virtual int __fastcall GetOuterMargin(void);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual int __fastcall GetAscend(void);
	virtual void __fastcall FillSpace(Graphics::TCanvas* Canvas, const Types::TRect &Rect);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawButtons(Graphics::TCanvas* Canvas, const Types::TRect &LeftRect, const Types::TRect &RightRect, bool CSL, bool CSR);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
public:
	/* TElTab.Create */ inline __fastcall virtual TElNetTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElNetTab(void) { }
	
};


class DELPHICLASS TEl2DFlatTab;
class PASCALIMPLEMENTATION TEl2DFlatTab : public TElTab
{
	typedef TElTab inherited;
	
protected:
	virtual void __fastcall AdjustDrawingSize(bool Active, Types::TRect &R);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual bool __fastcall CanDrawTab(bool ActiveDraw);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual int __fastcall GetAscend(void);
	virtual int __fastcall GetInnerMargin(void);
	virtual int __fastcall GetOuterMargin(void);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
public:
	/* TElTab.Create */ inline __fastcall virtual TEl2DFlatTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TEl2DFlatTab(void) { }
	
};


class DELPHICLASS TElModernAngledTab;
class PASCALIMPLEMENTATION TElModernAngledTab : public TElTab
{
	typedef TElTab inherited;
	
private:
	int SaveDCState;
	
protected:
	virtual bool __fastcall CanDrawTab(bool ActiveDraw);
	virtual void __fastcall DrawButtons(Graphics::TCanvas* Canvas, const Types::TRect &LeftRect, const Types::TRect &RightRect, bool CSL, bool CSR);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall AdjustDrawingSize(bool Active, Types::TRect &R);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual int __fastcall GetAscend(void);
	virtual int __fastcall GetInnerMargin(void);
	virtual int __fastcall GetOuterMargin(void);
	virtual int __fastcall GetContentMargin(void);
	void __fastcall CreateTabPoints(const Types::TRect &R, Types::TPoint *APoints, const int APoints_Size);
	virtual void __fastcall FixupTab(Graphics::TCanvas* Canvas, const Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall AdjustFocusRect(Types::TRect &R);
public:
	/* TElTab.Create */ inline __fastcall virtual TElModernAngledTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElModernAngledTab(void) { }
	
};


class DELPHICLASS TElAngledTab;
class PASCALIMPLEMENTATION TElAngledTab : public TElTab
{
	typedef TElTab inherited;
	
private:
	int SaveDCState;
	
protected:
	virtual bool __fastcall CanDrawTab(bool ActiveDraw);
	virtual void __fastcall DrawTabEdges(Graphics::TCanvas* Canvas, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall DrawTabLine(Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual void __fastcall AdjustFillSize(bool After, Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall AdjustDrawingSize(bool Active, Types::TRect &R);
	virtual void __fastcall AdjustTabSize(tagSIZE &Size);
	virtual void __fastcall FillTab(Graphics::TCanvas* Canvas, const Types::TRect &Rect, TElTabSheet* TabSheet);
	virtual int __fastcall GetAscend(void);
	virtual int __fastcall GetInnerMargin(void);
	virtual int __fastcall GetOuterMargin(void);
	virtual int __fastcall GetContentMargin(void);
	void __fastcall CreateTabPoints(const Types::TRect &R, Types::TPoint *APoints, const int APoints_Size);
	virtual void __fastcall FixupTab(Graphics::TCanvas* Canvas, const Types::TRect &R, TElTabSheet* TabSheet);
	virtual void __fastcall AdjustFocusRect(Types::TRect &R);
public:
	/* TElTab.Create */ inline __fastcall virtual TElAngledTab(TElPageControl* Owner) : TElTab(Owner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElAngledTab(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word PM_REFRESHACTIVEPAGE = 0x210a;
extern PACKAGE void __fastcall DrawXPTabEdges(Lmdclass::TLMDThemeMode ATabTheme, const Themes::TThemedElementDetails &ADetails, Graphics::TCanvas* Canvas, Types::TRect &R, TElTabPosition ATabPosition);

}	/* namespace Elpgctl */
using namespace Elpgctl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElpgctlHPP
