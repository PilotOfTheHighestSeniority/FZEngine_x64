// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhotkey.pas' rev: 20.00

#ifndef ElhotkeyHPP
#define ElhotkeyHPP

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
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhotkey
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElHKInvalidKey { hcShift, hcAlt, hcCtrl, hcAltShift, hcAltCtrl, hcCtrlShift, hcCtrlAlftShift };
#pragma option pop

typedef Set<TElHKInvalidKey, hcShift, hcCtrlAlftShift>  TElHKInvalidKeys;

#pragma option push -b-
enum TElHKModifier { hkShift, hkAlt, hkCtrl };
#pragma option pop

typedef Set<TElHKModifier, hkShift, hkCtrl>  TElHKModifiers;

class DELPHICLASS TElHotKey;
class PASCALIMPLEMENTATION TElHotKey : public Eledits::TCustomElEdit
{
	typedef Eledits::TCustomElEdit inherited;
	
private:
	Lmdtypes::TLMDString FText;
	bool FKeyPressed;
	TElHKInvalidKeys FInvalidKeys;
	TElHKModifiers FModifiers;
	Classes::TShiftState FShiftState;
	void __fastcall SetShortCut(Classes::TShortCut newValue);
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyUp(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMSysKeyDown(Messages::TWMKey &Message);
	void __fastcall SetInvalidKeys(TElHKInvalidKeys Value);
	void __fastcall SetModifiers(TElHKModifiers Value);
	Lmdtypes::TLMDString __fastcall ShiftStateToText(Classes::TShiftState state);
	Classes::TShortCut __fastcall GetShortCut(void);
	Classes::TShiftState __fastcall GetShiftState(Classes::TShiftState state);
	
protected:
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyUp(System::Word &Key, Classes::TShiftState Shift);
	
public:
	__fastcall virtual TElHotKey(Classes::TComponent* AOwner);
	
__published:
	__property Classes::TShortCut HotKey = {read=GetShortCut, write=SetShortCut, nodefault};
	__property TElHKInvalidKeys InvalidKeys = {read=FInvalidKeys, write=SetInvalidKeys, nodefault};
	__property TElHKModifiers Modifiers = {read=FModifiers, write=SetModifiers, nodefault};
	__property AutoSize = {default=1};
	__property Alignment = {default=0};
	__property Background;
	__property BorderSides = {default=15};
	__property UseBackground = {default=0};
	__property RightAlignedView = {default=0};
	__property Transparent = {default=0};
	__property ReadOnly = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property TopMargin = {default=0};
	__property BorderStyle = {default=1};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property ImageForm;
	__property ActiveBorderType = {default=1};
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=1};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=1};
	__property Visible = {default=1};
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
	/* TCustomElEdit.Destroy */ inline __fastcall virtual ~TElHotKey(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHotKey(HWND ParentWindow) : Eledits::TCustomElEdit(ParentWindow) { }
	
};


typedef StaticArray<System::UnicodeString, 7> Elhotkey__2;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Elhotkey__2 nshift;
static const ShortInt VK_LEFTWINDOW = 0x5b;
static const ShortInt VK_RIGHTWINDOW = 0x5c;
static const ShortInt VK_APPLICATION = 0x5d;

}	/* namespace Elhotkey */
using namespace Elhotkey;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhotkeyHPP
