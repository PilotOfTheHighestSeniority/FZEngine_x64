// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustomcontrol.pas' rev: 20.00

#ifndef LmdcustomcontrolHPP
#define LmdcustomcontrolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Intflmdbackground.hpp>	// Pascal unit
#include <Intflmdcontrolpossize.hpp>	// Pascal unit
#include <Intflmdfacecontroller.hpp>	// Pascal unit
#include <Lmdfacecontroller.hpp>	// Pascal unit
#include <Lmdfillobject.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Lmdbevel.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdcont.hpp>	// Pascal unit
#include <Lmdcontrol.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdbitmapeffectobject.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustomcontrol
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomControl;
class PASCALIMPLEMENTATION TLMDCustomControl : public Lmdcontrol::TLMDBaseCustomControl
{
	typedef Lmdcontrol::TLMDBaseCustomControl inherited;
	
private:
	bool FAutoBring;
	bool FInternalMouseAbove;
	bool FFwdBackFX;
	bool FMouseAbove;
	bool FEntered;
	bool FFlat;
	bool FTransparent;
	Imglist::TCustomImageList* FImageList;
	int FIndex;
	int FListIndex;
	Imglist::TChangeLink* FChangeLink;
	Classes::TNotifyEvent FOnAfterEnter;
	Classes::TNotifyEvent FOnAfterExit;
	bool FAllowMove;
	bool FAllowSize;
	bool FShowGrip;
	bool FMoving;
	bool FWindowed;
	bool FLocked;
	System::Byte FBorderSense;
	Classes::TNotifyEvent FOnMove;
	Lmdfacecontroller::TLMDFaceController* FFaceController;
	Lmdbitmapeffectobject::TLMDBitmapEffectObject* FBackFX;
	bool FThemeGlobalMode;
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	void __fastcall SetIndex(int index, int aValue);
	void __fastcall SetTransparent(bool aValue);
	void __fastcall SetFlat(bool aValue);
	void __fastcall SetBoolean(bool aValue);
	void __fastcall SetPassBackFX(bool aValue);
	void __fastcall SetBackFXObject(Lmdbitmapeffectobject::TLMDBitmapEffectObject* aValue);
	void __fastcall ReadCtlXP(Classes::TReader* Reader);
	void __fastcall ReadIdent(Classes::TReader* Reader);
	void __fastcall WriteIdent(Classes::TWriter* Writer);
	bool __fastcall CheckCont(void);
	bool __fastcall HasControl(void);
	MESSAGE void __fastcall CMLMDAfterEnter(Messages::TMessage &Message);
	MESSAGE void __fastcall CMLMDAfterExit(Messages::TMessage &Message);
	MESSAGE void __fastcall CMLMDThemeChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall WMThemeChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	void __fastcall SetShowGrip(const bool aValue);
	bool __fastcall get_AllowMoving(void);
	void __fastcall set_AllowMoving(const bool aValue);
	bool __fastcall get_AllowSizing(void);
	void __fastcall set_AllowSizing(const bool aValue);
	bool __fastcall get_ControlLocked(void);
	void __fastcall set_ControlLocked(const bool aValue);
	void __fastcall set_OnMove(const Classes::TNotifyEvent aValue);
	Classes::TNotifyEvent __fastcall get_OnMove();
	void __fastcall set_CtlXP(bool aValue);
	bool __fastcall get_CtlXP(void);
	void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	void __fastcall SetThemeGlobalMode(const bool Value);
	void __fastcall SetFaceController(Lmdfacecontroller::TLMDFaceController* aValue);
	MESSAGE void __fastcall CMTRANSPARENTCHANGED(Messages::TMessage &Message);
	MESSAGE void __fastcall CMLMDSCROLLBOXSCROLLEVENT(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMSYSCOLORCHANGE(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMERASEBKGND(Messages::TWMEraseBkgnd &Message);
	HIDESBASE MESSAGE void __fastcall WMKILLFOCUS(Messages::TWMKillFocus &Message);
	HIDESBASE MESSAGE void __fastcall WMMOVE(Messages::TWMMove &Message);
	HIDESBASE MESSAGE void __fastcall WMSETFOCUS(Messages::TWMSetFocus &Message);
	HIDESBASE MESSAGE void __fastcall WMSIZE(Messages::TWMSize &Message);
	HIDESBASE MESSAGE void __fastcall WMMOUSEMOVE(Messages::TWMMouse &Message);
	
protected:
	Lmdclass::TLMDThemeMode FThemeMode;
	virtual void __fastcall SetParentBackground(bool Value);
	bool __fastcall CheckOpaqueState(void);
	bool __fastcall IsNotOpaque(void);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	__property bool AutoBringToFront = {read=FAutoBring, write=FAutoBring, default=1};
	virtual void __fastcall DoMove(void);
	virtual Types::TRect __fastcall GetMoveRect();
	virtual Types::TRect __fastcall GetSizeRect();
	__property bool HandleNonWinControls = {read=FWindowed, write=FWindowed, default=0};
	__property bool AllowMoving = {read=get_AllowMoving, write=set_AllowMoving, default=0};
	__property bool AllowSizing = {read=get_AllowSizing, write=set_AllowSizing, default=0};
	__property bool ControlLocked = {read=get_ControlLocked, write=set_ControlLocked, default=0};
	__property bool SizeGrip = {read=FShowGrip, write=SetShowGrip, default=0};
	__property Classes::TNotifyEvent OnMove = {read=get_OnMove, write=set_OnMove};
	__property System::Byte BorderSensitivity = {read=FBorderSense, write=FBorderSense, default=4};
	virtual bool __fastcall fcGetFocused(void);
	virtual bool __fastcall fcGetMouseAbove(void);
	virtual bool __fastcall fcGetTransparent(void);
	virtual bool __fastcall fcGetCtlXP(void);
	virtual bool __fastcall fcGetBorderCtl3D(void);
	virtual bool __fastcall fcGetEnabled(void);
	virtual Graphics::TColor __fastcall fcGetBackColor(void);
	void __fastcall fcSetFaceController(Classes::TComponent* aComponent);
	virtual Graphics::TFont* __fastcall GetFont(void);
	virtual Lmd3dcaption::TLMD3DCaption* __fastcall GetFont3D(void);
	virtual bool __fastcall GetTransparent(void);
	virtual bool __fastcall GetCtlXP(void);
	virtual Graphics::TColor __fastcall GetBackColor(void);
	virtual Lmdfillobject::TLMDFillObject* __fastcall GetFillObject(void);
	virtual Lmdbitmapeffectobject::TLMDBitmapEffectObject* __fastcall GetBackFX(void);
	virtual bool __fastcall GetBorderCtl3D(void);
	virtual Lmdbevel::TLMDBevel* __fastcall GetBevel(void);
	void __fastcall ForceMouseAbove(void);
	void __fastcall ForceMouseNotAbove(void);
	virtual void __fastcall DoForwardBackFX(void);
	virtual void __fastcall DoFlatChanged(void);
	void __fastcall SetMouseAbove(bool aValue);
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &Rect);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual bool __fastcall CheckOptimized(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall DrawDashedFrame(void);
	void __fastcall RepBack(const Types::TRect &aRect);
	virtual void __fastcall FillControl(void);
	virtual bool __fastcall GetEmpty(void);
	virtual bool __fastcall GetReadOnly(void);
	virtual void __fastcall GetIMLChange(System::TObject* Sender);
	Types::TRect __fastcall GetScreenRect(const Types::TRect &aRect);
	virtual bool __fastcall IMLEmpty(void);
	HIDESBASE void __fastcall InvalidateFrame(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Paint(void);
	DYNAMIC HPALETTE __fastcall GetPalette(void);
	virtual void __fastcall MouseEnter(void);
	virtual void __fastcall MouseExit(void);
	DYNAMIC void __fastcall DoEnter(void);
	DYNAMIC void __fastcall DoExit(void);
	DYNAMIC void __fastcall RestoreBorderBack(void);
	DYNAMIC void __fastcall RestoreBorderFront(void);
	virtual void __fastcall DrawThemeBevel(Lmdclass::TLMDThemeMode aTheme, Graphics::TCanvas* aCanvas, const Types::TRect &aRect);
	__property bool Entered = {read=FEntered, write=SetBoolean, nodefault};
	__property Lmdbitmapeffectobject::TLMDBitmapEffectObject* BackFX = {read=FBackFX, write=SetBackFXObject};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList, stored=HasControl};
	__property int ImageIndex = {read=FIndex, write=SetIndex, index=0, default=0};
	__property int ListIndex = {read=FListIndex, write=SetIndex, index=1, default=0};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property bool CtlXP = {read=get_CtlXP, write=set_CtlXP, default=1};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property bool BackFXPass = {read=FFwdBackFX, write=SetPassBackFX, default=0};
	__property Classes::TNotifyEvent OnAfterEnter = {read=FOnAfterEnter, write=FOnAfterEnter};
	__property Classes::TNotifyEvent OnAfterExit = {read=FOnAfterExit, write=FOnAfterExit};
	__property TabStop = {default=0};
	__property ParentBackground = {default=1};
	
public:
	__fastcall virtual TLMDCustomControl(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomControl(void);
	bool __fastcall IsThemed(void);
	virtual Graphics::TBitmap* __fastcall BackBitmap(void);
	virtual bool __fastcall BackBitmapCheck(void);
	virtual bool __fastcall BackDrawArea(Graphics::TCanvas* Canvas, const Types::TRect &dest, const Types::TPoint &src, System::Word flags = (System::Word)(0x0));
	virtual bool __fastcall isTransparentSet(void);
	virtual Types::TPoint __fastcall BackMapPoint(const Types::TPoint &aValue);
	virtual HPALETTE __fastcall BackBitmapPalette(void);
	virtual void __fastcall BackUpdate(void);
	virtual Controls::TControl* __fastcall BackControl(int index);
	virtual int __fastcall BackControlCount(void);
	__property bool MouseAbove = {read=FMouseAbove, nodefault};
	__property Lmdfacecontroller::TLMDFaceController* FaceController = {read=FFaceController, write=SetFaceController};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomControl(HWND ParentWindow) : Lmdcontrol::TLMDBaseCustomControl(ParentWindow) { }
	
private:
	void *__ILMDFaceController;	/* Intflmdfacecontroller::ILMDFaceController */
	void *__ILMDBackground;	/* Intflmdbackground::ILMDBackground */
	void *__ILMDControlPosSize;	/* Intflmdcontrolpossize::ILMDControlPosSize */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdfacecontroller::_di_ILMDFaceController()
	{
		Intflmdfacecontroller::_di_ILMDFaceController intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDFaceController*(void) { return (ILMDFaceController*)&__ILMDFaceController; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbackground::_di_ILMDBackground()
	{
		Intflmdbackground::_di_ILMDBackground intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDBackground*(void) { return (ILMDBackground*)&__ILMDBackground; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdcontrolpossize::_di_ILMDControlPosSize()
	{
		Intflmdcontrolpossize::_di_ILMDControlPosSize intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDControlPosSize*(void) { return (ILMDControlPosSize*)&__ILMDControlPosSize; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt def_BorderSense = 0x4;

}	/* namespace Lmdcustomcontrol */
using namespace Lmdcustomcontrol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustomcontrolHPP
