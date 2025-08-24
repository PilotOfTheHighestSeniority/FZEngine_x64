// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltray.pas' rev: 20.00

#ifndef EltrayHPP
#define EltrayHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdshutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Elbasecomp.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Eltimers.hpp>	// Pascal unit
#include <Eltrayinfo.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltray
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TElTrayExtHintShowEvent)(System::TObject* Sender, bool &DoShow);

typedef void __fastcall (__closure *TElTrayExtHintCreateEvent)(System::TObject* Sender, System::UnicodeString FormClass, Forms::TForm* &Form);

typedef void __fastcall (__closure *TQueryEndSessionEvent)(System::TObject* Sender, int Action, bool &CanClose);

struct TClickInfo
{
	
public:
	Controls::TMouseButton Button;
	Classes::TShiftState Shift;
	int X;
	int Y;
};


class DELPHICLASS TElTrayInfoSettings;
class DELPHICLASS TElTrayIcon;
class PASCALIMPLEMENTATION TElTrayInfoSettings : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	TElTrayIcon* FOwner;
	bool FEnabled;
	Eltrayinfo::TElTrayMessageList* __fastcall GetMsgs(void);
	Eltrayinfo::TElTrayVisualScheme* __fastcall GetVisualScheme(void);
	void __fastcall SetMsgs(const Eltrayinfo::TElTrayMessageList* Value);
	void __fastcall SetVisualScheme(const Eltrayinfo::TElTrayVisualScheme* Value);
	void __fastcall SetColor(Graphics::TColor Value);
	virtual void __fastcall SetInfoType(Eltrayinfo::TElTrayInfoType newValue);
	virtual void __fastcall SetIsHTML(bool newValue);
	bool __fastcall GetIsHTML(void);
	virtual void __fastcall SetMessage(Lmdtypes::TLMDString newValue);
	Graphics::TColor __fastcall GetColor(void);
	Eltrayinfo::TElTrayInfoType __fastcall GetInfoType(void);
	Lmdtypes::TLMDString __fastcall GetMessage();
	void __fastcall SetEnabled(bool Value);
	Graphics::TFont* __fastcall GetFont(void);
	void __fastcall SetFont(Graphics::TFont* Value);
	
public:
	__fastcall TElTrayInfoSettings(Classes::TPersistent* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Graphics::TColor Color = {read=GetColor, write=SetColor, default=-16777192};
	__property Eltrayinfo::TElTrayInfoType InfoType = {read=GetInfoType, write=SetInfoType, nodefault};
	__property bool IsHTML = {read=GetIsHTML, write=SetIsHTML, default=0};
	__property Lmdtypes::TLMDString Message = {read=GetMessage, write=SetMessage};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=0};
	__property Graphics::TFont* Font = {read=GetFont, write=SetFont};
	__property Eltrayinfo::TElTrayVisualScheme* VisualScheme = {read=GetVisualScheme, write=SetVisualScheme};
	__property Eltrayinfo::TElTrayMessageList* Messages = {read=GetMsgs, write=SetMsgs};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElTrayInfoSettings(void) { }
	
};


class PASCALIMPLEMENTATION TElTrayIcon : public Elbasecomp::TElBaseComponent
{
	typedef Elbasecomp::TElBaseComponent inherited;
	
private:
	bool FPopupVis;
	unsigned FExtHintWndStyle;
	unsigned FExtHintWndExStyle;
	TElTrayExtHintShowEvent FOnBeforeExtendedHintShow;
	TElTrayExtHintCreateEvent FOnExtHintFormCreate;
	bool FHideTaskBarIcon;
	unsigned FExtendedHintDelay;
	TQueryEndSessionEvent FOnQueryEndSession;
	bool FPopupWhenModal;
	System::UnicodeString FHint;
	Graphics::TIcon* FStaticIcon;
	bool FAnimated;
	Graphics::TIcon* FIcon;
	Imglist::TCustomImageList* FIcons;
	int FInterval;
	Menus::TPopupMenu* FPopupMenu;
	TClickInfo FClickInfo;
	Eltimers::TElTimerPoolItem* FClickTimer;
	Eltimers::TElTimerPoolItem* FHintTimer;
	Eltimers::TElTimerPoolItem* FTimer;
	Eltimers::TElTimerPool* FTimerPool;
	int FImgIdx;
	Controls::TMouseEvent FOnClick;
	Classes::TNotifyEvent FOnDblClick;
	Controls::TMouseEvent FOnMouseDown;
	Controls::TMouseEvent FOnMouseUp;
	Controls::TMouseMoveEvent FOnMouseMove;
	Classes::TNotifyEvent FOnAnimationStopped;
	Imglist::TChangeLink* StaticChangeLink;
	Imglist::TChangeLink* MyChangeLink;
	bool FInWndProc;
	bool FSet;
	#pragma pack(push,1)
	_NOTIFYICONDATAW FIconData;
	#pragma pack(pop)
	unsigned FIconID;
	bool FLClick;
	bool FMClick;
	bool FRClick;
	Forms::TForm* FExtForm;
	System::UnicodeString FExtFormName;
	Types::TPoint FExtFormPt;
	bool FHideForm;
	bool FExtFormInt;
	bool FNoShow;
	Controls::TMouseEvent FOnDblClickEx;
	Imglist::TCustomImageList* FStaticIcons;
	bool FAnimateOnce;
	bool FUseStaticIcons;
	int FStaticIconIndex;
	bool TrayInfoVisible;
	void *NewMenuProc;
	void *OldMenuProc;
	void __fastcall SetExtForm(System::UnicodeString newValue);
	void __fastcall SetAnimated(bool newValue);
	void __fastcall SetDesignActive(bool newValue);
	void __fastcall SetIcons(Imglist::TCustomImageList* newValue);
	void __fastcall SetInterval(int newValue);
	void __fastcall SetPopupMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetStaticIcon(Graphics::TIcon* newValue);
	void __fastcall OnClickTimer(System::TObject* Sender);
	void __fastcall OnTimer(System::TObject* Sender);
	void __fastcall OnHintTimer(System::TObject* Sender);
	void __fastcall OnImagesChange(System::TObject* Sender);
	void __fastcall SetHint(System::UnicodeString newValue);
	bool __fastcall DoPopupMenu(int X, int Y);
	bool __fastcall DoDblClick(bool Perform);
	void __fastcall SetStaticIcons(Imglist::TCustomImageList* Value);
	void __fastcall OnStaticIconsChange(System::TObject* Sender);
	
protected:
	Eltrayinfo::TElTrayInfo* FTrayInfo;
	TElTrayInfoSettings* FTrayInfoSettings;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnTrayInfoImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnTrayInfoLinkClick;
	virtual void __fastcall TriggerClickEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerDblClickEvent(void);
	virtual void __fastcall TriggerMouseDownEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerMouseUpEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerMouseMoveEvent(Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall PopupMenuProc(Messages::TMessage &Message);
	bool __fastcall HookWndProc(Messages::TMessage &Message);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall DoSetEnabled(bool AEnabled);
	virtual void __fastcall UpdateIconData(bool remove);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall TriggerQueryEndSessionEvent(int Action, bool &CanClose);
	virtual void __fastcall SetExtendedHintDelay(unsigned newValue);
	virtual void __fastcall SetHideTaskBarIcon(bool newValue);
	void __fastcall DoHideTaskBarIcon(void);
	void __fastcall DoShowTaskBarIcon(void);
	virtual void __fastcall TriggerBeforeExtendedHintShowEvent(bool &DoShow);
	Classes::TComponentClass __fastcall FindExtForm(System::UnicodeString Name);
	virtual void __fastcall TriggerDblClickExEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall SetUseStaticIcons(bool Value);
	int __fastcall GetStaticIconIndex(void);
	void __fastcall SetStaticIconIndex(int Value);
	void __fastcall UpdateStaticIcon(void);
	void __fastcall TrayInfoShowHandler(System::TObject* Sender);
	void __fastcall TrayInfoHideHandler(System::TObject* Sender);
	void __fastcall SetTrayInfoSettings(TElTrayInfoSettings* Value);
	int __fastcall AdjustY(int Y);
	virtual void __fastcall LinkClickTransfer(System::TObject* Sender, Lmdtypes::TLMDString HRef);
	virtual void __fastcall ImageNeededTransfer(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerAnimationStopped(void);
	void __fastcall PerformIconHiding(void);
	
public:
	__fastcall virtual TElTrayIcon(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTrayIcon(void);
	void __fastcall ShowExtForm(int X, int Y);
	__property Handle;
	__property Forms::TForm* ExtendedHintForm = {read=FExtForm};
	__property unsigned ExtHintWndStyle = {read=FExtHintWndStyle, write=FExtHintWndStyle, nodefault};
	__property unsigned ExtHintWndExStyle = {read=FExtHintWndExStyle, write=FExtHintWndExStyle, nodefault};
	bool __fastcall ShowBalloonHint(const System::UnicodeString aInfoTitle, const System::UnicodeString aInfo, Extctrls::TBalloonFlags aFlags = (Extctrls::TBalloonFlags)(0x0), int aTimeOut = 0x2710);
	
__published:
	__property Imglist::TCustomImageList* Icons = {read=FIcons, write=SetIcons};
	__property bool Animated = {read=FAnimated, write=SetAnimated, default=0};
	__property bool DesignActive = {read=FDesignActive, write=SetDesignActive, default=0};
	__property int Interval = {read=FInterval, write=SetInterval, default=200};
	__property Menus::TPopupMenu* PopupMenu = {read=FPopupMenu, write=SetPopupMenu};
	__property Controls::TMouseEvent OnClick = {read=FOnClick, write=FOnClick};
	__property Classes::TNotifyEvent OnDblClick = {read=FOnDblClick, write=FOnDblClick};
	__property Controls::TMouseEvent OnMouseDown = {read=FOnMouseDown, write=FOnMouseDown};
	__property Controls::TMouseEvent OnMouseUp = {read=FOnMouseUp, write=FOnMouseUp};
	__property Controls::TMouseMoveEvent OnMouseMove = {read=FOnMouseMove, write=FOnMouseMove};
	__property Graphics::TIcon* StaticIcon = {read=FStaticIcon, write=SetStaticIcon};
	__property System::UnicodeString Hint = {read=FHint, write=SetHint};
	__property Enabled = {default=0};
	__property System::UnicodeString ExtendedHint = {read=FExtFormName, write=SetExtForm};
	__property bool ExtendedHintInteractive = {read=FExtFormInt, write=FExtFormInt, default=0};
	__property bool PopupWhenModal = {read=FPopupWhenModal, write=FPopupWhenModal, default=0};
	__property TQueryEndSessionEvent OnQueryEndSession = {read=FOnQueryEndSession, write=FOnQueryEndSession};
	__property unsigned ExtendedHintDelay = {read=FExtendedHintDelay, write=SetExtendedHintDelay, nodefault};
	__property bool HideTaskBarIcon = {read=FHideTaskBarIcon, write=SetHideTaskBarIcon, default=0};
	__property TElTrayExtHintShowEvent OnBeforeExtendedHintShow = {read=FOnBeforeExtendedHintShow, write=FOnBeforeExtendedHintShow};
	__property TElTrayExtHintCreateEvent OnExtHintFormCreate = {read=FOnExtHintFormCreate, write=FOnExtHintFormCreate};
	__property Controls::TMouseEvent OnDblClickEx = {read=FOnDblClickEx, write=FOnDblClickEx};
	__property bool AnimateOnce = {read=FAnimateOnce, write=FAnimateOnce, default=0};
	__property Imglist::TCustomImageList* StaticIcons = {read=FStaticIcons, write=SetStaticIcons};
	__property bool UseStaticIcons = {read=FUseStaticIcons, write=SetUseStaticIcons, default=0};
	__property int StaticIconIndex = {read=GetStaticIconIndex, write=SetStaticIconIndex, default=-1};
	__property TElTrayInfoSettings* TrayInfoSettings = {read=FTrayInfoSettings, write=SetTrayInfoSettings};
	__property unsigned IconID = {read=FIconID, write=FIconID, nodefault};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnTrayInfoImageNeeded = {read=FOnTrayInfoImageNeeded, write=FOnTrayInfoImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnTrayInfoLinkClick = {read=FOnTrayInfoLinkClick, write=FOnTrayInfoLinkClick};
	__property Classes::TNotifyEvent OnAnimationStopped = {read=FOnAnimationStopped, write=FOnAnimationStopped};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE int TrackInterval;
extern PACKAGE int HideInterval;

}	/* namespace Eltray */
using namespace Eltray;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltrayHPP
