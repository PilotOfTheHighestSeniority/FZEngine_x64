// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elappbarform.pas' rev: 20.00

#ifndef ElappbarformHPP
#define ElappbarformHPP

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
#include <Dialogs.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elappbar.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elappbarform
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElAppBarForm;
class PASCALIMPLEMENTATION TElAppBarForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
protected:
	Elappbar::TElAppBar* FAppBar;
	Elappbar::TAppBarEdge __fastcall GetEdge(void);
	void __fastcall SetAlwaysOnTop(bool bAlwaysOnTop);
	void __fastcall SetAutoHide(bool bAutoHide);
	void __fastcall SetEdge(Elappbar::TAppBarEdge abEdge);
	void __fastcall SetFlags(Elappbar::TAppBarFlags newValue);
	void __fastcall SetKeepSize(bool newValue);
	void __fastcall SetPreventOffScreen(bool newValue);
	bool __fastcall GetAlwaysOnTop(void);
	bool __fastcall GetAutoHide(void);
	bool __fastcall GetAutoHideIsVisible(void);
	Types::TRect __fastcall GetDockDims();
	Elappbar::TAppBarFlags __fastcall GetFlags(void);
	Types::TRect __fastcall GetFloatRect();
	int __fastcall GetHorzSizeInc(void);
	void __fastcall SetHorzSizeInc(int Value);
	bool __fastcall GetKeepSize(void);
	int __fastcall GetMaxHeight(void);
	void __fastcall SetMaxHeight(int Value);
	int __fastcall GetMaxWidth(void);
	void __fastcall SetMaxWidth(int Value);
	int __fastcall GetMinHeight(void);
	void __fastcall SetMinHeight(int Value);
	int __fastcall GetMinWidth(void);
	void __fastcall SetMinWidth(int Value);
	Classes::TNotifyEvent __fastcall GetOnEdgeChanged();
	void __fastcall SetOnEdgeChanged(Classes::TNotifyEvent Value);
	Classes::TNotifyEvent __fastcall GetOnForcedToDocked();
	void __fastcall SetOnForcedToDocked(Classes::TNotifyEvent Value);
	bool __fastcall GetPreventOffScreen(void);
	Elappbar::TElAppBarTaskEntry __fastcall GetTaskEntry(void);
	void __fastcall SetTaskEntry(Elappbar::TElAppBarTaskEntry Value);
	int __fastcall GetVertSizeInc(void);
	void __fastcall SetVertSizeInc(int Value);
	
public:
	__fastcall virtual TElAppBarForm(Classes::TComponent* AOwner);
	void __fastcall SetDockDims(const Types::TRect &rc);
	void __fastcall SetFloatRect(const Types::TRect &rc);
	__property bool AutoHideIsVisible = {read=GetAutoHideIsVisible, nodefault};
	__property Types::TRect DockDims = {read=GetDockDims, write=SetDockDims};
	__property Types::TRect FloatRect = {read=GetFloatRect, write=SetFloatRect};
	
__published:
	__property bool AlwaysOnTop = {read=GetAlwaysOnTop, write=SetAlwaysOnTop, nodefault};
	__property bool AutoHide = {read=GetAutoHide, write=SetAutoHide, nodefault};
	__property Elappbar::TAppBarEdge Edge = {read=GetEdge, write=SetEdge, nodefault};
	__property Elappbar::TAppBarFlags Flags = {read=GetFlags, write=SetFlags, nodefault};
	__property int HorzSizeInc = {read=GetHorzSizeInc, write=SetHorzSizeInc, nodefault};
	__property bool KeepSize = {read=GetKeepSize, write=SetKeepSize, nodefault};
	__property int MaxHeight = {read=GetMaxHeight, write=SetMaxHeight, nodefault};
	__property int MaxWidth = {read=GetMaxWidth, write=SetMaxWidth, nodefault};
	__property int MinHeight = {read=GetMinHeight, write=SetMinHeight, nodefault};
	__property int MinWidth = {read=GetMinWidth, write=SetMinWidth, nodefault};
	__property Classes::TNotifyEvent OnEdgeChanged = {read=GetOnEdgeChanged, write=SetOnEdgeChanged};
	__property Classes::TNotifyEvent OnForcedToDocked = {read=GetOnForcedToDocked, write=SetOnForcedToDocked};
	__property bool PreventOffScreen = {read=GetPreventOffScreen, write=SetPreventOffScreen, default=0};
	__property Elappbar::TElAppBarTaskEntry TaskEntry = {read=GetTaskEntry, write=SetTaskEntry, nodefault};
	__property int VertSizeInc = {read=GetVertSizeInc, write=SetVertSizeInc, nodefault};
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElAppBarForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElAppBarForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElAppBarForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elappbarform */
using namespace Elappbarform;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElappbarformHPP
