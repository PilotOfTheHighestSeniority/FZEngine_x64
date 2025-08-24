// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddcksite.pas' rev: 20.00

#ifndef LmddcksiteHPP
#define LmddcksiteHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Graphutil.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdxml.hpp>	// Pascal unit
#include <Lmddckclass.hpp>	// Pascal unit
#include <Lmddckcst.hpp>	// Pascal unit
#include <Lmddckstyles.hpp>	// Pascal unit
#include <Lmddckstyleelems.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------
struct TLMDDockPanelBtn;
struct TAutoHideTab;

namespace Lmddcksite
{
//-- type declarations -------------------------------------------------------
typedef Controls::TAlign TAlignEx;

class DELPHICLASS ELMDDockManager;
class PASCALIMPLEMENTATION ELMDDockManager : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDDockManager(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDDockManager(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDDockManager(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDDockManager(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDDockManager(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDDockManager(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDDockManager(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDDockManager(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDDockManager(void) { }
	
};


class DELPHICLASS TLMDDragObject;
class DELPHICLASS TLMDFloatingForm;
class DELPHICLASS TLMDDockSite;
class PASCALIMPLEMENTATION TLMDDragObject : public Controls::TDragDockObjectEx
{
	typedef Controls::TDragDockObjectEx inherited;
	
private:
	Controls::TWinControl* FDockingRect;
	bool FAccepted;
	bool FAcceptedExt;
	bool FInited;
	int FXOffset;
	int FYOffset;
	int FRWidth;
	int FRHeight;
	bool FTabInRect;
	TLMDFloatingForm* FDragForm;
	bool FDragContent;
	bool FAnimateRect;
	void __fastcall Init(void);
	void __fastcall UpdateDragFormPos(const Types::TPoint &P);
	TLMDDockSite* __fastcall ControlSite(void);
	
protected:
	virtual void __fastcall WndProc(Messages::TMessage &Msg);
	virtual Controls::TCursor __fastcall GetDragCursor(bool Accepted, int X, int Y);
	virtual void __fastcall AdjustDockRect(const Types::TRect &ARect);
	virtual void __fastcall DrawDragDockImage(void);
	virtual void __fastcall EraseDragDockImage(void);
	virtual void __fastcall EndDrag(System::TObject* Target, int X, int Y);
	
public:
	__fastcall virtual TLMDDragObject(Controls::TControl* AControl);
	__fastcall virtual ~TLMDDragObject(void);
	__property bool TabInRect = {read=FTabInRect, write=FTabInRect, nodefault};
	__property bool DragContent = {read=FDragContent, write=FDragContent, nodefault};
	__property bool AnimateRect = {read=FAnimateRect, write=FAnimateRect, nodefault};
};


class DELPHICLASS TLMDDockPanel;
class DELPHICLASS TLMDDockManager;
class PASCALIMPLEMENTATION TLMDFloatingForm : public Forms::TCustomForm
{
	typedef Forms::TCustomForm inherited;
	
private:
	#pragma option push -b-
	enum _TLMDFloatingForm__1 { ffsDragging, ffsAccepted, ffsPopupPending, ffsActivatePending };
	#pragma option pop
	
	
private:
	Set<_TLMDFloatingForm__1, ffsDragging, ffsActivatePending>  FState;
	TLMDDockSite* FSite;
	Lmddckstyleelems::TLMDFloatFormKind FKind;
	TLMDDockPanel* FSinglePanel;
	Types::TRect FHeader;
	Lmddckstyleelems::TLMDPanelBtnKinds FButtons;
	Lmddckstyleelems::TLMDButtonsData FButtonsData;
	Types::TRect FContent;
	bool FRgnSet;
	HIDESBASE MESSAGE void __fastcall WMActivate(Messages::TWMActivate &Message);
	HIDESBASE MESSAGE void __fastcall WMGetMinMaxInfo(Messages::TWMGetMinMaxInfo &Message);
	HIDESBASE MESSAGE void __fastcall WMMove(Messages::TWMMove &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	HIDESBASE MESSAGE void __fastcall WMNCLButtonDown(Messages::TWMNCHitMessage &Message);
	MESSAGE void __fastcall WMNCRButtonDown(Messages::TWMNCHitMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	MESSAGE void __fastcall WMNCLButtonDblClk(Messages::TWMNCHitMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Message);
	MESSAGE void __fastcall WMNCMouseMove(Messages::TWMNCHitMessage &Message);
	MESSAGE void __fastcall WMTimer(Messages::TMessage &Message);
	bool __fastcall GetIsEmpty(void);
	bool __fastcall GetIsDragging(void);
	bool __fastcall GetIsAccepted(void);
	bool __fastcall GetIsTopmost(void);
	void __fastcall SiteNotification(void);
	bool __fastcall HasVisiblePanels(void);
	Lmddckstyleelems::TLMDPanelBtnKind __fastcall FindButtonAtPoint(const Types::TPoint &P);
	int __fastcall SysHitTest(const Types::TPoint &P);
	TLMDDockManager* __fastcall ChooseManager(void);
	Lmddckstyleelems::TLMDDockElems* __fastcall StyleElems(void);
	void __fastcall CheckMainFormOnTaskbar(void);
	
protected:
	virtual void __fastcall CreateWnd(void);
	DYNAMIC void __fastcall DoAddDockClient(Controls::TControl* Client, const Types::TRect &ARect);
	virtual void __fastcall AdjustClientRect(Types::TRect &Rect);
	DYNAMIC void __fastcall Paint(void);
	DYNAMIC void __fastcall Resize(void);
	DYNAMIC void __fastcall DoClose(Forms::TCloseAction &Action);
	DYNAMIC void __fastcall DoShow(void);
	void __fastcall UpdateBorder(void);
	void __fastcall UpdateTracking(bool AMouseDown, bool AMouseUp);
	void __fastcall CancelTracking(void);
	void __fastcall AdjustWindowRgn(void);
	
public:
	__fastcall virtual TLMDFloatingForm(Classes::TComponent* AOwner);
	__fastcall TLMDFloatingForm(Classes::TComponent* AOwner, TLMDDockManager* AManager);
	__fastcall virtual ~TLMDFloatingForm(void);
	virtual bool __fastcall CloseQuery(void);
	void __fastcall ActivateOnNextShow(void);
	void __fastcall SetDraggingMode(const bool ADragging, const bool AAccepted);
	__property TLMDDockSite* Site = {read=FSite};
	__property bool IsEmpty = {read=GetIsEmpty, nodefault};
	__property bool IsDragging = {read=GetIsDragging, nodefault};
	__property bool IsAccepted = {read=GetIsAccepted, nodefault};
	__property bool IsTopmost = {read=GetIsTopmost, nodefault};
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDFloatingForm(Classes::TComponent* AOwner, int Dummy) : Forms::TCustomForm(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDFloatingForm(HWND ParentWindow) : Forms::TCustomForm(ParentWindow) { }
	
};


#pragma option push -b-
enum TLMDDockPanelHdrImage { hiDefault, hiShow, hiHide };
#pragma option pop

#pragma option push -b-
enum TLMDDockClientKind { dkTool, dkDocument };
#pragma option pop

#pragma option push -b-
enum Lmddcksite__4 { psDesignDragPending, psDesignDrag, psBeginAutoDragCalled, psUpdatingColor };
#pragma option pop

typedef Set<Lmddcksite__4, psDesignDragPending, psUpdatingColor>  TLMDDockPanelState;

typedef Forms::TCloseAction TLMDockPanelCloseAction;

typedef void __fastcall (__closure *TLMDockPanelCloseQuery)(System::TObject* Sender, bool &CanClose);

typedef void __fastcall (__closure *TLMDockPanelClose)(System::TObject* Sender, TLMDockPanelCloseAction &CloseAction);

class DELPHICLASS TLMDDockZone;
class PASCALIMPLEMENTATION TLMDDockPanel : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	TLMDDockPanelState FState;
	TLMDDockSite* FLoadingSite;
	TLMDDockSite* FSite;
	TLMDDockZone* FZone;
	Controls::TControl* FClientControl;
	bool FLastCheckActive;
	Types::TPoint FDsgDragStart;
	Controls::TWinControl* FDsgDragRect;
	bool FOnSiteShowing;
	Controls::TAlign FSpltrSide;
	Types::TRect FSpltrArea;
	bool FHaveHeader;
	Types::TRect FHeaderArea;
	Lmddckstyleelems::TLMDButtonsData FButtonsData;
	Types::TRect FContent;
	Imglist::TCustomImageList* FImages;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TImageIndex FImageIndex;
	bool FShowHeader;
	Forms::TFormBorderStyle FBorderStyle;
	Lmddckstyleelems::TLMDPanelBtnKinds FButtons;
	TLMDDockPanelHdrImage FShowHeaderImage;
	Menus::TPopupMenu* FHeaderMenu;
	Controls::TContextPopupEvent FOnHeaderPopup;
	bool FPanelVisible;
	Classes::TNotifyEvent FOnShow;
	Classes::TNotifyEvent FOnHide;
	bool FDefaultColor;
	TLMDDockClientKind FClientKind;
	TLMDockPanelClose FOnClose;
	TLMDockPanelCloseQuery FOnCloseQuery;
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	HIDESBASE MESSAGE void __fastcall WMSetCursor(Messages::TWMSetCursor &Message);
	HIDESBASE MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	MESSAGE void __fastcall WMTimer(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMFloat(Controls::TCMFloat &Message);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMColorChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMParentColorChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMRelease(Messages::TMessage &Message);
	void __fastcall InternalSetLoadingSite(const TLMDDockSite* Value);
	void __fastcall InternalSetToSite(const TLMDDockSite* Value, System::TObject* ADockTask);
	void __fastcall InternalResetSite(void);
	Controls::TControl* __fastcall GetDockClient(void);
	void __fastcall SetOnSiteShowing(const bool Value);
	void __fastcall UpdateVisible(void);
	Lmddckstyleelems::TLMDPanelBtnKind __fastcall FindButtonAtPoint(const Types::TPoint &P);
	void __fastcall UpdateTracking(bool AMouseDown, bool AMouseUp);
	void __fastcall CancelTracking(void);
	void __fastcall ImagesChange(System::TObject* Sender);
	bool __fastcall GetActive(void);
	void __fastcall SetImages(const Imglist::TCustomImageList* Value);
	void __fastcall SetImageIndex(const Imglist::TImageIndex Value);
	void __fastcall SetPanelVisible(const bool Value);
	void __fastcall SetShowHeader(const bool Value);
	void __fastcall SetBorderStyle(const Forms::TBorderStyle Value);
	void __fastcall SetButtons(const Lmddckstyleelems::TLMDPanelBtnKinds Value);
	void __fastcall SetShowHeaderImage(const TLMDDockPanelHdrImage Value);
	void __fastcall SetHeaderMenu(const Menus::TPopupMenu* Value);
	void __fastcall SetClientKind(const TLMDDockClientKind Value);
	HIDESBASE bool __fastcall IsColorStored(void);
	void __fastcall SetDefaultColor(const bool Value);
	void __fastcall UpdateColor(void);
	bool __fastcall GetVisible(void);
	void __fastcall UpdateMouseCapture(void);
	void __fastcall AdjustDockSizes(void);
	bool __fastcall CanHeaderPopup(void);
	void __fastcall HeaderPopup(const Types::TPoint &AMousePos);
	void __fastcall ActiveChanged(void);
	void __fastcall InvalidateBorder(const Types::TRect &FOldContent);
	void __fastcall UpdateHook(bool AHook);
	Lmddckstyleelems::TLMDDockElems* __fastcall StyleElems(void);
	void __fastcall InternalClose(void);
	
protected:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateHandle(void);
	DYNAMIC bool __fastcall DesignWndProc(Messages::TMessage &Message);
	virtual void __fastcall SetParent(Controls::TWinControl* AParent);
	virtual void __fastcall AdjustClientRect(Types::TRect &Rect);
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &ARect);
	DYNAMIC void __fastcall AdjustSize(void);
	DYNAMIC void __fastcall Resize(void);
	virtual void __fastcall Paint(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall BeginAutoDrag(void);
	virtual bool __fastcall GetFloating(void);
	DYNAMIC void __fastcall DoStartDock(Controls::TDragObject* &DragObject);
	virtual void __fastcall ShowControl(Controls::TControl* AControl);
	virtual void __fastcall ConstrainedResize(int &MinWidth, int &MinHeight, int &MaxWidth, int &MaxHeight);
	virtual bool __fastcall DoHeaderPopup(const Types::TPoint &AMousePos);
	TLMDockPanelCloseAction __fastcall DoClose(void);
	__property bool OnSiteShowing = {read=FOnSiteShowing, write=SetOnSiteShowing, nodefault};
	
public:
	__fastcall virtual TLMDDockPanel(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDDockPanel(void);
	void __fastcall Release(void);
	void __fastcall UpdateDesignDrag(TLMDDockSite* ASite, bool AMouseDown, bool AMouseUp, bool AImmediate, bool AUseCapture, bool AUseCursor, const Types::TPoint &P);
	void __fastcall CancelDesignDrag(TLMDDockSite* ASite);
	DYNAMIC void __fastcall SetDesignVisible(bool Value);
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
	DYNAMIC void __fastcall Dock(Controls::TWinControl* NewDockSite, const Types::TRect &ARect);
	void __fastcall UpdateLayout(void);
	void __fastcall Activate(bool AShowParentForm = true);
	void __fastcall Deactivate(void);
	virtual bool __fastcall CloseQuery(void);
	void __fastcall Close(void);
	__property bool Active = {read=GetActive, nodefault};
	__property TLMDDockSite* Site = {read=FSite};
	__property TLMDDockZone* Zone = {read=FZone};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TImageIndex ImageIndex = {read=FImageIndex, write=SetImageIndex, default=-1};
	__property TLMDDockClientKind ClientKind = {read=FClientKind, write=SetClientKind, default=0};
	__property bool PanelVisible = {read=FPanelVisible, write=SetPanelVisible, default=1};
	__property bool ShowHeader = {read=FShowHeader, write=SetShowHeader, default=1};
	__property Forms::TBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, default=1};
	__property Lmddckstyleelems::TLMDPanelBtnKinds Buttons = {read=FButtons, write=SetButtons, default=15};
	__property TLMDDockPanelHdrImage ShowHeaderImage = {read=FShowHeaderImage, write=SetShowHeaderImage, default=0};
	__property Menus::TPopupMenu* HeaderMenu = {read=FHeaderMenu, write=SetHeaderMenu};
	__property Controls::TContextPopupEvent OnHeaderPopup = {read=FOnHeaderPopup, write=FOnHeaderPopup};
	__property Classes::TNotifyEvent OnShow = {read=FOnShow, write=FOnShow};
	__property Classes::TNotifyEvent OnHide = {read=FOnHide, write=FOnHide};
	__property Color = {stored=IsColorStored, default=-16777211};
	__property ParentColor = {default=0};
	__property bool DefaultColor = {read=FDefaultColor, write=SetDefaultColor, default=1};
	__property BiDiMode;
	__property Enabled = {default=1};
	__property Font;
	__property ParentBiDiMode = {default=1};
	__property ParentBackground;
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Left;
	__property Top;
	__property Width;
	__property Height;
	__property DragMode = {default=1};
	__property Caption;
	__property bool Visible = {read=GetVisible, stored=false, nodefault};
	__property PopupMenu;
	__property TLMDockPanelCloseQuery OnCloseQuery = {read=FOnCloseQuery, write=FOnCloseQuery};
	__property TLMDockPanelClose OnClose = {read=FOnClose, write=FOnClose};
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnEndDock;
	__property OnEnter;
	__property OnExit;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnResize;
	__property OnStartDock;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDDockPanel(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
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


#pragma option push -b-
enum TLMDZoneKind { zkPanel, zkHorz, zkVert, zkTabs };
#pragma option pop

typedef Set<TLMDZoneKind, zkPanel, zkTabs>  TLMDZoneKinds;

#pragma option push -b-
enum TLMDZoneResizeKind { zrkProportional, zrkFixed, zrkSpace };
#pragma option pop

struct TLMDZoneSplitterInfo
{
	
public:
	Types::TRect Bounds;
	TLMDDockZone* ZoneA;
	TLMDDockZone* ZoneB;
};


struct TLMDZoneTabInfo
{
	
public:
	Types::TRect Bounds;
	Types::TRect CloseBtn;
	Types::TRect Spacer;
	TLMDDockZone* Zone;
};


struct TLMDTabbedDocsInfo
{
	
public:
	TLMDDockZone* MainZone;
	Lmddckstyleelems::TLMDActiveAreas AreasMask;
};


#pragma option push -b-
enum TLMDDockSiteHitKind { hkNone, hkZone, hkSplitter };
#pragma option pop

#pragma option push -b-
enum TLMDDockSiteHitZoneArea { hzaClient, hzaTabs };
#pragma option pop

struct TLMDDockSiteHitTest
{
	
public:
	TLMDDockSiteHitKind Kind;
	TLMDDockZone* Zone;
	TLMDDockSiteHitZoneArea ZoneArea;
	int Index;
	Lmddckstyleelems::TLMDTabBtnKind TabBtn;
};


class DELPHICLASS TLMDDockZoneTree;
class PASCALIMPLEMENTATION TLMDDockZone : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	typedef DynamicArray<TLMDZoneSplitterInfo> _TLMDDockZone__1;
	
	typedef DynamicArray<TLMDZoneTabInfo> _TLMDDockZone__2;
	
	
public:
	TLMDDockZone* operator[](int AIndex) { return Zones[AIndex]; }
	
private:
	TLMDDockZoneTree* FTree;
	TLMDDockZone* FParent;
	TLMDZoneKind FKind;
	Classes::TList* FZones;
	TLMDDockPanel* FPanel;
	double FDSize;
	int FHeight;
	int FLeft;
	int FWidth;
	int FTop;
	TLMDDockZone* FSelectedPage;
	TLMDDockZone* FScrollToTab;
	bool FAutoHide;
	bool FInserting;
	bool FShowing;
	_TLMDDockZone__1 FSplitters;
	int FFirstTab;
	_TLMDDockZone__2 FTabs;
	Types::TRect FTabArea;
	Types::TRect FTabsClip;
	Lmddckstyleelems::TLMDTabBtnAreas FTabAreaBtns;
	bool FSeqWasHidden;
	Controls::TAlign FAutoHideSide;
	bool FFixed;
	void __fastcall InsertZone(TLMDDockZone* AZone, int AIndex);
	void __fastcall RemoveZone(TLMDDockZone* AZone);
	TLMDZoneResizeKind __fastcall GetResizeKind(void);
	int __fastcall GetZoneCount(void);
	TLMDDockZone* __fastcall GetZones(int AIndex);
	int __fastcall GetSplitterCount(void);
	TLMDZoneSplitterInfo __fastcall GetSplitters(int AIndex);
	int __fastcall GetTabCount(void);
	TLMDZoneTabInfo __fastcall GetTabs(int AIndex);
	Lmddckstyleelems::TLMDZoneTabState __fastcall GetTabState(int AIndex);
	Lmddckstyleelems::TLMDTabBtnKind __fastcall GetHotTabBtn(int AIndex, /* out */ bool &ADown);
	void __fastcall RemoveTab(TLMDDockZone* ATab);
	Types::TRect __fastcall GetBounds();
	int __fastcall GetIndex(void);
	void __fastcall SetIndex(const int Value);
	void __fastcall SetResizeKind(const TLMDZoneResizeKind Value);
	void __fastcall SetAutoHide(const bool Value);
	void __fastcall SetSelectedPage(const TLMDDockZone* Value);
	void __fastcall SetFirstTab(const int Value);
	void __fastcall SetWidth(const int Value);
	void __fastcall SetHeight(const int Value);
	void __fastcall InternalSetPanel(const TLMDDockPanel* Value);
	void __fastcall InternalSetBounds(const Types::TRect &Value);
	void __fastcall InternalSetInserting(int AWidth, int AHeight);
	TLMDDockZone* __fastcall FindMainDocsZone(void);
	void __fastcall PanelUIStateChanged(TLMDDockPanel* APanel);
	
protected:
	void __fastcall CopyFrom(TLMDDockZone* ASource);
	void __fastcall UpdatePanelZn(void);
	void __fastcall UpdateSeqZn(System::TObject* ASeqHandler);
	void __fastcall UpdateTabsZn(void);
	TLMDDockZone* __fastcall UpdateTabArea(void);
	void __fastcall UpdateAutoHide(void);
	void __fastcall UpdateLayout(void);
	void __fastcall UpdateDockTracking(void);
	void __fastcall Paint(Graphics::TCanvas* ACanvas);
	
public:
	__fastcall TLMDDockZone(TLMDDockZoneTree* ATree)/* overload */;
	__fastcall TLMDDockZone(TLMDDockZoneTree* ATree, TLMDDockPanel* APanel)/* overload */;
	__fastcall virtual ~TLMDDockZone(void);
	bool __fastcall IsEmpty(void);
	bool __fastcall IsEmptySpace(void);
	bool __fastcall IsAutoHidden(void);
	bool __fastcall ContainSpace(void);
	bool __fastcall TabbedDocsHost(void);
	bool __fastcall TabbedDocsInfo(/* out */ TLMDTabbedDocsInfo &AInfo);
	bool __fastcall ContainsVisibleContent(void);
	bool __fastcall ContainsPanel(TLMDDockPanel* APanel);
	Lmdtypes::TLMDString __fastcall Caption();
	bool __fastcall GetImageParams(/* out */ Imglist::TCustomImageList* &AImages, /* out */ int &AImageIndex);
	bool __fastcall GetTabImageParams(TLMDDockZone* AChild, /* out */ Imglist::TCustomImageList* &AImages, /* out */ int &AImageIndex);
	bool __fastcall GetTabPanel(TLMDDockZone* AChild, /* out */ TLMDDockPanel* &APanel);
	Lmdtypes::TLMDString __fastcall GetTabCaption(TLMDDockZone* AChild);
	int __fastcall GetBaseTabWidth(TLMDDockZone* AChild);
	Lmddckstyleelems::TLMDTabBtnKinds __fastcall GetTabButtons(TLMDDockZone* AChild);
	int __fastcall GetInsertingTabIndex(const Types::TPoint &P, Controls::TControl* AClient);
	bool __fastcall IsTabInView(TLMDDockZone* AChild);
	void __fastcall ScrollToTab(TLMDDockZone* AChild);
	void __fastcall ClearZones(void);
	int __fastcall AddZone(TLMDDockZone* AZone)/* overload */;
	void __fastcall AddZone(TLMDDockZone* AZone, int AIndex)/* overload */;
	bool __fastcall HasPanelZones(bool AVisibleOnly);
	void __fastcall GetPanelZones(bool AVisibleOnly, Classes::TList* AResult);
	void __fastcall SetChildrenSizes(int const *ASizes, const int ASizes_Size);
	__property TLMDDockZone* Parent = {read=FParent};
	__property int Index = {read=GetIndex, write=SetIndex, nodefault};
	__property TLMDZoneKind Kind = {read=FKind, nodefault};
	__property int ZoneCount = {read=GetZoneCount, nodefault};
	__property TLMDDockZone* Zones[int AIndex] = {read=GetZones/*, default*/};
	__property TLMDDockPanel* Panel = {read=FPanel};
	__property int SplitterCount = {read=GetSplitterCount, nodefault};
	__property TLMDZoneSplitterInfo Splitters[int AIndex] = {read=GetSplitters};
	__property int TabCount = {read=GetTabCount, nodefault};
	__property TLMDZoneTabInfo Tabs[int AIndex] = {read=GetTabs};
	__property TLMDDockZone* SelectedPage = {read=FSelectedPage, write=SetSelectedPage};
	__property int FirstTab = {read=FFirstTab, write=SetFirstTab, nodefault};
	__property double DSize = {read=FDSize};
	__property bool Inserting = {read=FInserting, nodefault};
	__property int Left = {read=FLeft, nodefault};
	__property int Top = {read=FTop, nodefault};
	__property int Width = {read=FWidth, write=SetWidth, nodefault};
	__property int Height = {read=FHeight, write=SetHeight, nodefault};
	__property Types::TRect Bounds = {read=GetBounds};
	__property bool Showing = {read=FShowing, nodefault};
	__property Controls::TAlign AutoHideSide = {read=FAutoHideSide, nodefault};
	__property bool AutoHide = {read=FAutoHide, write=SetAutoHide, nodefault};
	__property TLMDZoneResizeKind ResizeKind = {read=GetResizeKind, write=SetResizeKind, nodefault};
};


struct TLMDDragTabInfo
{
	
public:
	int ZoneIndex;
	Controls::TControl* Client;
};


class PASCALIMPLEMENTATION TLMDDockZoneTree : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDDockSite* FSite;
	TLMDDockZone* FRoot;
	TLMDDockZone* FSpaceZone;
	Types::TRect FBorderBounds;
	StaticArray<Classes::TList*, 7> FAutoHideZones;
	TLMDDockZone* FDragTabZone;
	TLMDDragTabInfo FDragTabInfo;
	TLMDDockZone* FHotTabZone;
	int FHotTabIndex;
	Lmddckstyleelems::TLMDTabBtnKind FHotTabBtn;
	bool FHotTabBtnDown;
	System::TObject* FHorzHandler;
	System::TObject* FVertHandler;
	unsigned FDeferHandle;
	TLMDDockPanel* FActivatePanel;
	void __fastcall ZoneDestroying(TLMDDockZone* AZone);
	void __fastcall DoNormalizeZone(TLMDDockZone* AZone);
	void __fastcall RemoveFromAutoHideZones(TLMDDockZone* AZone);
	void __fastcall ClearAutoHideZones(void);
	void __fastcall CorrectDocZones(void);
	
public:
	__fastcall virtual TLMDDockZoneTree(TLMDDockSite* ASite);
	__fastcall virtual ~TLMDDockZoneTree(void);
	void __fastcall Clear(void);
	TLMDDockZone* __fastcall FindZoneByClient(Controls::TControl* AClient);
	Types::TRect __fastcall GetInsertingRect(TLMDDockZone* AZone, Controls::TAlign ADropAlign, Controls::TControl* AClient);
	void __fastcall Paint(Graphics::TCanvas* ACanvas);
	void __fastcall InsertPanel(TLMDDockPanel* APanel, System::TObject* ADockTask);
	void __fastcall RemovePanel(TLMDDockPanel* APanel);
	void __fastcall NormalizeZones(void);
	void __fastcall UpdateLayout(TLMDDockPanel* AActivate = (TLMDDockPanel*)(0x0));
	void __fastcall SetDragTab(TLMDDockZone* ATabZone, const TLMDDragTabInfo &ATabInfo, bool AInvalidate = true);
	void __fastcall ResetDragTab(bool AInvalidate = true);
	void __fastcall SetHotTab(TLMDDockZone* ATabZone, int ATabIndex, bool AInvalidate = true);
	void __fastcall ResetHotTab(bool AInvalidate = true);
	void __fastcall SetHotBtn(Lmddckstyleelems::TLMDTabBtnKind AHotBtn, bool AHotDown, bool AInvalidate = true);
	void __fastcall ResetTabBtn(bool AInvalidate = true);
	void __fastcall GetUnpinnedPanelZones(Controls::TAlign ASide, bool AVisibleOnly, Classes::TList* AResult);
	__property TLMDDockZone* Root = {read=FRoot};
	__property TLMDDockZone* Space = {read=FSpaceZone};
	__property TLMDDockZone* DragTabZone = {read=FDragTabZone};
	__property TLMDDragTabInfo DragTabInfo = {read=FDragTabInfo};
};


#pragma option push -b-
enum Lmddcksite__8 { dlmDockIn, dlmUndockFrom, dlmSplitterResize, dlmPanelAutoHide, dlmPanelClose };
#pragma option pop

typedef Set<Lmddcksite__8, dlmDockIn, dlmPanelClose>  TLMDDockSiteLockMode;

struct TLMDDragInfo
{
	
public:
	TLMDDockZone* Zone;
	Controls::TAlign Align;
	int Index;
	Types::TRect Rect;
	bool TabInRect;
};


typedef Lmddckstyleelems::TLMDActiveArea TLMDHotSpotArea;

typedef Lmddckstyleelems::TLMDActiveAreas TLMDHotSpotAreas;

struct TAutoHideTab
{
	
public:
	TLMDDockZone* PanelZone;
	Types::TRect Bounds;
	Types::TRect Spacer;
};


typedef DynamicArray<TAutoHideTab> TAutoHideTabs;

typedef void __fastcall (__closure *TLMDDockSiteOnCustomInsertQuery)(System::TObject* Sender, Controls::TControl* AClient, TLMDDockZone* AZone, Controls::TAlign AAlign, bool &AIsCustomInsert);

typedef void __fastcall (__closure *TLMDDockSiteOnCustomInsert)(System::TObject* Sender, Controls::TControl* AClient, TLMDDockZone* AZone, Controls::TAlign AAlign);

typedef void __fastcall (__closure *TLMDDockSiteOnDockOver)(System::TObject* Sender, Controls::TDragDockObject* Source, TLMDDockZone* AZone, Controls::TAlign AAlign, bool &Accept);

typedef void __fastcall (__closure *TLMDDockSiteOnDockDrop)(System::TObject* Sender, Controls::TDragDockObject* Source, TLMDDockZone* AZone, Controls::TAlign AAlign);

typedef void __fastcall (__closure *TLMDDockSiteOnUpdateHotSpots)(System::TObject* Sender, TLMDDockZone* AZone, Lmddckstyleelems::TLMDActiveAreas &EnabledAreas);

#pragma option push -b-
enum Lmddcksite__9 { dssUpdatingPanels, dssRemovingUndocked, dssSplitSizing, dssTabBtnDown, dssLoadingLayout, dssCustomInsert, dssNoAlignControls };
#pragma option pop

typedef Set<Lmddcksite__9, dssUpdatingPanels, dssNoAlignControls>  TLMDDockSiteState;

class PASCALIMPLEMENTATION TLMDDockSite : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	TLMDDockSite* FNext;
	TLMDDockSiteState FState;
	TLMDDockSiteLockMode FLockMode;
	TLMDDockManager* FManager;
	Classes::TReader* FFixupReader;
	Classes::TList* FLoadingPanels;
	Lmdxml::_di_ILMDXmlDocument FReadedLayout;
	Classes::TList* FPanels;
	bool FInDragMsg;
	System::TObject* FDockTask;
	TLMDDockPanel* FUndockPanel;
	StaticArray<System::TObject*, 5> FHotspots;
	bool FSplitterAreas;
	bool FZoneTabAreas;
	StaticArray<Controls::TControl*, 7> FAutoHideSides;
	TLMDDockZoneTree* FZoneTree;
	System::TObject* FSplitSizer;
	System::TObject* FShifter;
	TLMDDockPanel* FShiftingPanel;
	Controls::TAlign FShiftingSide;
	bool FLoadDesignLayout;
	bool FUseSpace;
	Menus::TPopupMenu* FTabsMenu;
	TLMDDockSiteOnCustomInsertQuery FOnCustomInsertQuery;
	TLMDDockSiteOnCustomInsert FOnCustomInsert;
	TLMDDockSiteOnDockOver FOnDockOver;
	TLMDDockSiteOnDockDrop FOnDockDrop;
	Classes::TNotifyEvent FOnChange;
	TLMDDockSiteOnUpdateHotSpots FOnUpdateHotSpots;
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	HIDESBASE MESSAGE void __fastcall WMSetCursor(Messages::TWMSetCursor &Message);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	HIDESBASE MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMDrag(Controls::TCMDrag &Message);
	MESSAGE void __fastcall CMDockNotification(Controls::TCMDockNotification &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CNKeyDown(Messages::TWMKey &Message);
	void __fastcall ZoneDestroying(TLMDDockZone* AZone);
	void __fastcall ClearLoadingPanels(void);
	void __fastcall InsertOrUpdatePanel(TLMDDockPanel* APanel, System::TObject* ADockTask);
	void __fastcall RemovePanel(TLMDDockPanel* APanel);
	void __fastcall PanelUIStateChanged(TLMDDockPanel* APanel);
	void __fastcall DestroyPanels(void);
	void __fastcall InternalDockControl(Controls::TControl* AControl, TLMDDockZone* ADropOnZone, Controls::TAlign AAlign, bool AExactSet = false);
	System::TObject* __fastcall FindHotspot(const Types::TPoint &P);
	TLMDDragInfo __fastcall GetDragInfo(const Types::TPoint &P, Controls::TControl* AClient, Controls::TDragDockObject* ASource = (Controls::TDragDockObject*)(0x0));
	int __fastcall GetPanelCount(void);
	TLMDDockPanel* __fastcall GetPanels(int AIndex);
	TLMDDockZone* __fastcall GetRootZone(void);
	TLMDDockZone* __fastcall GetSpaceZone(void);
	System::TObject* __fastcall DockTaskFromDropInfo(Controls::TControl* AClient, int AWidth, int AHeight, const TLMDDragInfo &ADropInfo, Controls::TDragDockObject* AManualDockSrc = (Controls::TDragDockObject*)(0x0));
	TLMDDragInfo __fastcall UpdateDockTracking(const Types::TPoint &P, Controls::TControl* AClient, Controls::TDragDockObject* ASource = (Controls::TDragDockObject*)(0x0));
	void __fastcall EndDockTracking(bool AInvalidate = true);
	void __fastcall UpdateTracking(void);
	void __fastcall CancelTracking(void);
	void __fastcall DesignDrag(TLMDDockPanel* APanel, Controls::TDragMessage ADragMsg, const Types::TPoint &P, Types::TRect &R, bool &AShowRect, bool &ATabInRect);
	void __fastcall ZoneSizingFinishProc(bool AAccept, System::TObject* AData, int AData2, const Types::TRect &ASpltBounds);
	void __fastcall PanelSizingFinishProc(bool AAccept, System::TObject* AData, int AData2, const Types::TRect &ASpltBounds);
	void __fastcall BeginSplitterSizing(TLMDDockZone* AZone, int ASplIndex, const Types::TPoint &P)/* overload */;
	void __fastcall BeginSplitterSizing(TLMDDockPanel* APanel, const Types::TPoint &P)/* overload */;
	void __fastcall UpdateSplitterSizing(const Types::TPoint &P);
	void __fastcall EndSplitterSizing(bool AAccept);
	void __fastcall SetShifingPanel(TLMDDockPanel* APanel, Controls::TAlign ASide, bool AOpen, bool AActivate, bool AImmediateInvert = true);
	void __fastcall BeginLoading(void);
	void __fastcall EndLoading(void);
	void __fastcall IdToCompProc(const Lmdtypes::TLMDString AId, /* out */ Classes::TComponent* &AComp);
	void __fastcall CompToIdProc(Classes::TComponent* AComp, /* out */ Lmdtypes::TLMDString &AId);
	void __fastcall ReferenceIdProc(Lmdtypes::TLMDString &AId);
	void __fastcall ReadLayout(Classes::TStream* Stream);
	void __fastcall WriteLayout(Classes::TStream* Stream);
	void __fastcall FixupReadedIds(Classes::TReader* AReader);
	void __fastcall FreeReadedLayout(bool ADockLoadingPanels);
	void __fastcall ApplyReadedLayout(void);
	bool __fastcall TryCustomInsert(Controls::TControl* AClient, TLMDDockZone* AZone, Controls::TAlign AAlign);
	void __fastcall SetUseSpace(const bool Value);
	void __fastcall UpdateUndockSizes(void);
	bool __fastcall DeactivateActiveChild(TLMDDockPanel* const *ACheckOnly, const int ACheckOnly_Size, TLMDDockPanel* const *AExclude, const int AExclude_Size);
	void __fastcall ManagerChanged(void);
	TLMDDockClientKind __fastcall GetClientKind(Controls::TControl* AClient);
	void __fastcall SetLockMode(const TLMDDockSiteLockMode Value);
	void __fastcall SetManager(const TLMDDockManager* Value);
	Lmddckstyleelems::TLMDDockElems* __fastcall StyleElems(void);
	
protected:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall Loaded(void);
	DYNAMIC void __fastcall Updated(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateHandle(void);
	DYNAMIC bool __fastcall DesignWndProc(Messages::TMessage &Message);
	virtual void __fastcall Paint(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &ARect);
	DYNAMIC bool __fastcall IsQualifyingSite(const Controls::TControl* Client);
	DYNAMIC void __fastcall GetSiteInfo(Controls::TControl* Client, Types::TRect &InfluenceRect, const Types::TPoint &MousePos, bool &CanDock);
	DYNAMIC void __fastcall DoAddDockClient(Controls::TControl* Client, const Types::TRect &ARect);
	DYNAMIC void __fastcall DockOver(Controls::TDragDockObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	DYNAMIC void __fastcall DoRemoveDockClient(Controls::TControl* Client);
	virtual void __fastcall ShowControl(Controls::TControl* AControl);
	virtual void __fastcall GetClientImageParams(Controls::TControl* AClient, /* out */ Imglist::TCustomImageList* &AImages, /* out */ int &AImageIndex);
	virtual void __fastcall DoChange(void);
	HIDESBASE virtual bool __fastcall DoDockOver(Controls::TDragDockObject* Source, TLMDDockZone* AZone, Controls::TAlign AAlign);
	virtual void __fastcall DoDockDrop(Controls::TDragDockObject* Source, TLMDDockZone* AZone, Controls::TAlign AAlign);
	virtual bool __fastcall DoCustomInsertQuery(Controls::TControl* AClient, TLMDDockZone* AZone, Controls::TAlign AAlign);
	virtual void __fastcall DoCustomInsert(Controls::TControl* AClient, TLMDDockZone* AZone, Controls::TAlign AAlign);
	virtual void __fastcall DoUpdateHotSpots(Controls::TControl* AClient, TLMDDockZone* AZone, Lmddckstyleelems::TLMDActiveAreas &EnabledAreas);
	virtual bool __fastcall GetIsFloatingSite(void);
	virtual bool __fastcall GetIsFloatingDoc(void);
	virtual TLMDFloatingForm* __fastcall GetFloatingForm(void);
	virtual void __fastcall NotifyFloatForm(void);
	virtual bool __fastcall WantsTransparency(const Types::TPoint &P);
	virtual bool __fastcall ShowPanelHeader(TLMDDockPanel* APanel);
	virtual Lmddckstyleelems::TLMDPanelBtnKinds __fastcall GetPanelButtons(TLMDDockPanel* APanel);
	virtual void __fastcall PanelButtonClick(TLMDDockPanel* APanel, Lmddckstyleelems::TLMDPanelBtnKind B);
	void __fastcall PopupTabsMenu(TLMDDockZone* AZone);
	void __fastcall DoDockTask(void);
	void __fastcall ResetUndockedClientPnls(void);
	
public:
	__fastcall virtual TLMDDockSite(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDDockSite(void);
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	DYNAMIC void __fastcall DockDrop(Controls::TDragDockObject* Source, int X, int Y);
	void __fastcall DockControl(Controls::TControl* AControl, TLMDDockZone* ADropOnZone = (TLMDDockZone*)(0x0), Controls::TAlign AZoneSide = (Controls::TAlign)(0x5));
	void __fastcall UpdateLayout(bool AFireChangeEvent = false, TLMDDockPanel* AActivate = (TLMDDockPanel*)(0x0));
	TLMDDockPanel* __fastcall FindPanelByClient(Controls::TControl* AClient);
	TLMDDockZone* __fastcall FindZoneByClient(Controls::TControl* AClient);
	TLMDDockSiteHitTest __fastcall GetHitTest(const Types::TPoint &P);
	__property bool IsFloatingSite = {read=GetIsFloatingSite, nodefault};
	__property bool IsFloatingDoc = {read=GetIsFloatingDoc, nodefault};
	__property TLMDFloatingForm* FloatingForm = {read=GetFloatingForm};
	__property int PanelCount = {read=GetPanelCount, nodefault};
	__property TLMDDockPanel* Panels[int AIndex] = {read=GetPanels};
	__property TLMDDockZone* RootZone = {read=GetRootZone};
	__property TLMDDockZone* SpaceZone = {read=GetSpaceZone};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property TLMDDockManager* Manager = {read=FManager, write=SetManager};
	__property TLMDDockSiteLockMode LockMode = {read=FLockMode, write=SetLockMode, default=0};
	__property bool LoadDesignLayout = {read=FLoadDesignLayout, write=FLoadDesignLayout, default=1};
	__property bool UseSpace = {read=FUseSpace, write=SetUseSpace, default=1};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TLMDDockSiteOnDockOver OnDockOver = {read=FOnDockOver, write=FOnDockOver};
	__property TLMDDockSiteOnDockDrop OnDockDrop = {read=FOnDockDrop, write=FOnDockDrop};
	__property TLMDDockSiteOnCustomInsertQuery OnCustomInsertQuery = {read=FOnCustomInsertQuery, write=FOnCustomInsertQuery};
	__property TLMDDockSiteOnCustomInsert OnCustomInsert = {read=FOnCustomInsert, write=FOnCustomInsert};
	__property TLMDDockSiteOnUpdateHotSpots OnUpdateHotSpots = {read=FOnUpdateHotSpots, write=FOnUpdateHotSpots};
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property Font;
	__property ParentFont = {default=1};
	__property OnGetSiteInfo;
	__property BiDiMode;
	__property Constraints;
	__property Enabled = {default=1};
	__property ParentBiDiMode = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Visible = {default=1};
	__property OnCanResize;
	__property OnClick;
	__property OnConstrainedResize;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEnter;
	__property OnExit;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnResize;
	__property OnUnDock;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDDockSite(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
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


typedef void __fastcall (__closure *TLMDDockGetCompId)(System::TObject* Sender, Classes::TComponent* AComponent, Lmdtypes::TLMDString &AId);

typedef void __fastcall (__closure *TLMDDockGetComp)(System::TObject* Sender, const Lmdtypes::TLMDString AId, Classes::TComponent* &AComponent);

typedef void __fastcall (__closure *TLMDDockSaveSite)(System::TObject* Sender, TLMDDockSite* ASite, bool AFloat, bool &ASave);

typedef void __fastcall (__closure *TLMDDockStreamAppInfo)(System::TObject* Sender, const Lmdxml::_di_ILMDXmlDocument Xml);

typedef void __fastcall (__closure *TLMDDockSiteEvent)(System::TObject* Sender, TLMDDockSite* ASite);

typedef void __fastcall (__closure *TLMDDockAttachSite)(System::TObject* Sender, TLMDDockSite* ASite, bool &Attach);

typedef void __fastcall (__closure *TLMDDockGetClientKind)(System::TObject* Sender, Controls::TControl* AClient, TLMDDockClientKind &AKind);

class PASCALIMPLEMENTATION TLMDDockManager : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	TLMDDockManager* FNext;
	Lmddckstyles::TLMDDockStyle* FStyle;
	Lmddckstyleelems::TLMDDockElems* FDockElems;
	bool FPersistFloatSize;
	bool FStayFloatFormsOnTop;
	Lmddckstyleelems::TLMDPanelBtnKinds FFloatFormButtons;
	bool FUseTabbedDocs;
	Classes::TNotifyEvent FOnLayoutChange;
	TLMDDockGetComp FOnGetComp;
	TLMDDockGetCompId FOnGetCompId;
	TLMDDockSaveSite FOnSaveSite;
	TLMDDockStreamAppInfo FOnWriteAppInfo;
	TLMDDockStreamAppInfo FOnReadAppInfo;
	TLMDDockStreamAppInfo FBeforeRead;
	TLMDDockStreamAppInfo FBeforeWrite;
	TLMDDockAttachSite FOnAttachFloatingSite;
	TLMDDockSiteEvent FOnDestroyFloatingSite;
	TLMDDockSiteEvent FOnCreateFloatingSite;
	TLMDDockGetClientKind FOnGetClientKind;
	bool FScrollDocTabs;
	TLMDDockSite* __fastcall FindSite(bool AFloating, const Lmdtypes::TLMDString AId);
	void __fastcall IdToCompProc(const Lmdtypes::TLMDString AId, /* out */ Classes::TComponent* &AComp);
	void __fastcall CompToIdProc(Classes::TComponent* AComp, /* out */ Lmdtypes::TLMDString &AId);
	void __fastcall UpdateSites(void);
	void __fastcall SetStayFloatFormsOnTop(const bool Value);
	void __fastcall SetFloatFormButtons(const Lmddckstyleelems::TLMDPanelBtnKinds Value);
	void __fastcall SetUseTabbedDocs(const bool Value);
	int __fastcall GetSiteCount(void);
	TLMDDockSite* __fastcall GetSites(int AIndex);
	void __fastcall SetStyle(const Lmddckstyles::TLMDDockStyle* Value);
	Lmddckstyles::TLMDStyleName __fastcall GetStyleName();
	void __fastcall SetStyleName(const Lmddckstyles::TLMDStyleName Value);
	void __fastcall SetScrollDocTabs(const bool Value);
	
protected:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall DoLayoutChange(void);
	virtual bool __fastcall AttachFloatingSite(TLMDDockSite* ASite);
	virtual void __fastcall FloatingSiteCreated(TLMDDockSite* ASite);
	virtual void __fastcall FloatingSiteDestroying(TLMDDockSite* ASite);
	virtual Lmdtypes::TLMDString __fastcall DoGetCompId(Classes::TComponent* AComp);
	virtual Classes::TComponent* __fastcall DoGetComp(const Lmdtypes::TLMDString AId);
	virtual bool __fastcall DoSaveSite(TLMDDockSite* ASite);
	virtual void __fastcall DoBeforeWrite(const Lmdxml::_di_ILMDXmlDocument Xml);
	virtual void __fastcall DoBeforeRead(const Lmdxml::_di_ILMDXmlDocument Xml);
	virtual void __fastcall DoWriteAppInfo(const Lmdxml::_di_ILMDXmlDocument Xml);
	virtual void __fastcall DoReadAppInfo(const Lmdxml::_di_ILMDXmlDocument Xml);
	virtual TLMDDockClientKind __fastcall DoGetClientKind(Controls::TControl* AClient);
	
public:
	__fastcall virtual TLMDDockManager(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDDockManager(void);
	void __fastcall SaveToStream(Classes::TStream* AStream);
	void __fastcall SaveToFile(const Lmdtypes::TLMDString AFileName);
	void __fastcall LoadFromStream(Classes::TStream* AStream);
	void __fastcall LoadFromFile(const Lmdtypes::TLMDString AFileName);
	void __fastcall ApplyDesignLayout(void);
	__property Lmddckstyles::TLMDDockStyle* Style = {read=FStyle, write=SetStyle};
	__property Lmddckstyleelems::TLMDDockElems* DockElems = {read=FDockElems};
	__property int SiteCount = {read=GetSiteCount, nodefault};
	__property TLMDDockSite* Sites[int AIndex] = {read=GetSites};
	
__published:
	__property Lmddckstyles::TLMDStyleName StyleName = {read=GetStyleName, write=SetStyleName};
	__property bool PersistFloatSize = {read=FPersistFloatSize, write=FPersistFloatSize, default=0};
	__property Lmddckstyleelems::TLMDPanelBtnKinds FloatFormButtons = {read=FFloatFormButtons, write=SetFloatFormButtons, default=12};
	__property bool ScrollDocTabs = {read=FScrollDocTabs, write=SetScrollDocTabs, default=1};
	__property bool UseTabbedDocs = {read=FUseTabbedDocs, write=SetUseTabbedDocs, default=1};
	__property bool StayFloatFormsOnTop = {read=FStayFloatFormsOnTop, write=SetStayFloatFormsOnTop, default=1};
	__property Classes::TNotifyEvent OnLayoutChange = {read=FOnLayoutChange, write=FOnLayoutChange};
	__property TLMDDockAttachSite OnAttachFloatingSite = {read=FOnAttachFloatingSite, write=FOnAttachFloatingSite};
	__property TLMDDockSiteEvent OnCreateFloatingSite = {read=FOnCreateFloatingSite, write=FOnCreateFloatingSite};
	__property TLMDDockSiteEvent OnDestroyFloatingSite = {read=FOnDestroyFloatingSite, write=FOnDestroyFloatingSite};
	__property TLMDDockGetCompId OnGetCompId = {read=FOnGetCompId, write=FOnGetCompId};
	__property TLMDDockGetComp OnGetComp = {read=FOnGetComp, write=FOnGetComp};
	__property TLMDDockSaveSite OnSaveSite = {read=FOnSaveSite, write=FOnSaveSite};
	__property TLMDDockStreamAppInfo BeforeWrite = {read=FBeforeWrite, write=FBeforeWrite};
	__property TLMDDockStreamAppInfo BeforeRead = {read=FBeforeRead, write=FBeforeRead};
	__property TLMDDockStreamAppInfo OnWriteAppInfo = {read=FOnWriteAppInfo, write=FOnWriteAppInfo};
	__property TLMDDockStreamAppInfo OnReadAppInfo = {read=FOnReadAppInfo, write=FOnReadAppInfo};
	__property TLMDDockGetClientKind OnGetClientKind = {read=FOnGetClientKind, write=FOnGetClientKind};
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


typedef void __fastcall (*TLMDGetDesignerSelection)(Classes::TComponent* AComponent, Classes::TList* ASelection);

typedef void __fastcall (*TLMDSetDesignedSelection)(Classes::TComponent* AComponent);

#pragma option push -b-
enum TLMDDesignerAction { paUnknown, paMove, paSelectChildren, paInsert };
#pragma option pop

typedef TLMDDesignerAction __fastcall (*TLMDGetDesignerAction)(Classes::TComponent* AComponent);

//-- var, const, procedure ---------------------------------------------------
static const Controls::TAlign alDocTop = (Controls::TAlign)(7);
static const Controls::TAlign alDocBottom = (Controls::TAlign)(8);
static const Controls::TAlign alDocLeft = (Controls::TAlign)(9);
static const Controls::TAlign alDocRight = (Controls::TAlign)(10);
extern PACKAGE TLMDGetDesignerSelection LMDGetDesignerSelectionProc;
extern PACKAGE TLMDSetDesignedSelection LMDSetDesignedSelectionProc;
extern PACKAGE TLMDGetDesignerAction LMDGetDesignerActionProc;
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDGetClientCaption(Controls::TControl* AClient);

}	/* namespace Lmddcksite */
using namespace Lmddcksite;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddcksiteHPP
