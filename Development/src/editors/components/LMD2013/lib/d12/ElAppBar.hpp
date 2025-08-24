// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elappbar.pas' rev: 20.00

#ifndef ElappbarHPP
#define ElappbarHPP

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
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Eltimers.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elappbar
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TAppBarMessage { abmNew, abmRemove, abmQueryPos, abmSetPos, abmGetState, abmGetTaskBarPos, abmActivate, abmGetAutoHideBar, abmSetAutoHideBar, abmWindowPosChanged };
#pragma option pop

#pragma option push -b-
enum TAppBarEdge { abeLeft, abeTop, abeRight, abeBottom, abeUnknown, abeFloat };
#pragma option pop

#pragma option push -b-
enum TAppBarFlag { abfAllowLeft, abfAllowTop, abfAllowRight, abfAllowBottom, abfAllowFloat };
#pragma option pop

typedef Set<TAppBarFlag, abfAllowLeft, abfAllowFloat>  TAppBarFlags;

#pragma option push -b-
enum TElAppBarTaskEntry { abtShow, abtHide, abtFloatDependent };
#pragma option pop

struct TAppBarSettings
{
	
public:
	TAppBarEdge abEdge;
	bool bAutohide;
	bool bAlwaysOnTop;
	bool bSlideEffect;
	int nTimerInterval;
	Types::TRect rcDockDims;
	Types::TRect rcFloat;
	int nMinWidth;
	int nMinHeight;
	int nMaxWidth;
	int nMaxHeight;
	TElAppBarTaskEntry abTaskEntry;
	int nCurMonNum;
};


class DELPHICLASS TElAppBar;
class PASCALIMPLEMENTATION TElAppBar : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FInPosChanged;
	
protected:
	Elhook::TElHook* FHook;
	bool FForceReHide;
	bool FPreventOffScreen;
	bool FKeepSize;
	Types::TPoint FDraggingOffset;
	TAppBarSettings FABS;
	TAppBarFlags FabFlags;
	tagSIZE FszSizeInc;
	TAppBarEdge FabEdgeProposedPrev;
	bool FbFullScreenAppOpen;
	bool FbAutoHideIsVisible;
	Eltimers::TElTimer* FTimer;
	Classes::TNotifyEvent FOnEdgeChanged;
	bool FActive;
	Classes::TNotifyEvent FOnForcedToDocked;
	unsigned __fastcall AppBarMessage(TAppBarMessage abMessage, TAppBarEdge abEdge, int lParam, bool bRect, Types::TRect &rc);
	unsigned __fastcall AppBarMessage1(TAppBarMessage abMessage);
	unsigned __fastcall AppBarMessage2(TAppBarMessage abMessage, TAppBarEdge abEdge);
	unsigned __fastcall AppBarMessage3(TAppBarMessage abMessage, TAppBarEdge abEdge, int lParam);
	unsigned __fastcall AppBarMessage4(TAppBarMessage abMessage, TAppBarEdge abEdge, int lParam, Types::TRect &rc);
	TAppBarEdge __fastcall CalcProposedState(Types::TSmallPoint &pt);
	bool __fastcall AdjustLocationForAutohide(bool bShow, Types::TRect &rc);
	void __fastcall SlideWindow(Types::TRect &rcEnd);
	TAppBarEdge __fastcall GetAutohideEdge(void);
	Types::TSmallPoint __fastcall GetMessagePosition(void);
	void __fastcall SetKeepSize(bool newValue);
	void __fastcall SetPreventOffScreen(bool newValue);
	void __fastcall SetHorzInc(int newValue);
	void __fastcall SetVertInc(int newValue);
	int __fastcall GetVertInc(void);
	int __fastcall GetHorzInc(void);
	void __fastcall DoEdgeChanged(void);
	virtual void __fastcall GetRect(TAppBarEdge abEdgeProposed, Types::TRect &rcProposed);
	TAppBarEdge __fastcall GetEdge(void);
	void __fastcall SetEdge(TAppBarEdge abEdge);
	void __fastcall SetSlideTime(int nInterval);
	bool __fastcall IsAutoHide(void);
	void __fastcall SetAutoHide(bool bAutoHide);
	bool __fastcall IsAlwaysOnTop(void);
	void __fastcall SetAlwaysOnTop(bool bAlwaysOnTop);
	void __fastcall SetFlags(TAppBarFlags newValue);
	virtual void __fastcall DoForcedToDocked(void);
	virtual void __fastcall OnABNFullScreenApp(bool bOpen);
	virtual void __fastcall OnABNPosChanged(void);
	virtual void __fastcall OnABNWindowArrange(bool bBeginning);
	void __fastcall OnAppBarCallbackMsg(Messages::TMessage &Msg);
	void __fastcall WMCreate(Messages::TWMCreate &Msg);
	void __fastcall WMDestroy(Messages::TWMNoParams &Msg);
	void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Msg);
	void __fastcall WMActivate(Messages::TWMActivate &Msg);
	void __fastcall OnAppBarTimer(System::TObject* Sender);
	void __fastcall WMNCMouseMove(Messages::TMessage &Msg);
	void __fastcall WMMouseMove(Messages::TMessage &Msg);
	void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Msg);
	void __fastcall WMEnterSizeMove(Messages::TMessage &Msg);
	void __fastcall WMExitSizeMove(Messages::TMessage &Msg);
	void __fastcall WMMoving(Messages::TMessage &Msg);
	void __fastcall WMSizing(Messages::TMessage &Msg);
	void __fastcall WMGetMinMaxInfo(Messages::TMessage &Message);
	bool __fastcall IsEdgeLeftOrRight(TAppBarEdge abEdge);
	bool __fastcall IsEdgeTopOrBottom(TAppBarEdge abEdge);
	bool __fastcall IsFloating(TAppBarEdge abEdge);
	bool __fastcall IsDockable(TAppBarFlags abFlags);
	bool __fastcall IsDockableVertically(TAppBarFlags abFlags);
	bool __fastcall IsDockableHorizontally(TAppBarFlags abFlags);
	void __fastcall ResetSystemKnowledge(void);
	TAppBarEdge __fastcall GetEdgeFromPoint(TAppBarFlags abFlags, Types::TSmallPoint pt);
	void __fastcall OnHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall OnAfterHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall SetActive(bool Value);
	void __fastcall AdjustWindowStyles(void);
	void __fastcall ActivateAppBar(void);
	void __fastcall DeactivateAppBar(void);
	
public:
	void __fastcall GetDockDims(Types::TRect &rc);
	void __fastcall SetDockDims(const Types::TRect &rc);
	void __fastcall GetFloatRect(Types::TRect &rc);
	void __fastcall SetFloatRect(const Types::TRect &rc);
	__fastcall virtual TElAppBar(Classes::TComponent* Owner);
	__fastcall virtual ~TElAppBar(void);
	void __fastcall UpdateBar(void);
	virtual void __fastcall ShowHiddenAppBar(bool bShow);
	__property bool AutoHideIsVisible = {read=FbAutoHideIsVisible, nodefault};
	
__published:
	__property bool Active = {read=FActive, write=SetActive, default=0};
	__property TAppBarFlags Flags = {read=FabFlags, write=SetFlags, nodefault};
	__property int HorzSizeInc = {read=GetHorzInc, write=SetHorzInc, nodefault};
	__property int VertSizeInc = {read=GetVertInc, write=SetVertInc, nodefault};
	__property TAppBarEdge Edge = {read=GetEdge, write=SetEdge, nodefault};
	__property bool AutoHide = {read=IsAutoHide, write=SetAutoHide, nodefault};
	__property bool AlwaysOnTop = {read=IsAlwaysOnTop, write=SetAlwaysOnTop, nodefault};
	__property int MinWidth = {read=FABS.nMinWidth, write=FABS.nMinWidth, nodefault};
	__property int MinHeight = {read=FABS.nMinHeight, write=FABS.nMinHeight, nodefault};
	__property int MaxWidth = {read=FABS.nMaxWidth, write=FABS.nMaxWidth, nodefault};
	__property int MaxHeight = {read=FABS.nMaxHeight, write=FABS.nMaxHeight, nodefault};
	__property TElAppBarTaskEntry TaskEntry = {read=FABS.abTaskEntry, write=FABS.abTaskEntry, nodefault};
	__property bool KeepSize = {read=FKeepSize, write=SetKeepSize, nodefault};
	__property bool PreventOffScreen = {read=FPreventOffScreen, write=SetPreventOffScreen, default=0};
	__property Classes::TNotifyEvent OnEdgeChanged = {read=FOnEdgeChanged, write=FOnEdgeChanged};
	__property Classes::TNotifyEvent OnForcedToDocked = {read=FOnForcedToDocked, write=FOnForcedToDocked};
};


//-- var, const, procedure ---------------------------------------------------
static const Word WM_APPBARNOTIFY = 0x464;
static const Word SLIDE_DEF_TIMER_INTERVAL = 0x190;
static const ShortInt AB_DEF_SIZE_INC = 0x1;
static const ShortInt AB_DEF_DOCK_DIM = 0x20;

}	/* namespace Elappbar */
using namespace Elappbar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElappbarHPP
