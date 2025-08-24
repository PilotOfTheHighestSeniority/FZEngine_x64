// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Intflmdcontrolpossize.pas' rev: 20.00

#ifndef IntflmdcontrolpossizeHPP
#define IntflmdcontrolpossizeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Intflmdcontrolpossize
{
//-- type declarations -------------------------------------------------------
__interface ILMDControlPosSize;
typedef System::DelphiInterface<ILMDControlPosSize> _di_ILMDControlPosSize;
__interface  INTERFACE_UUID("{EE3AFF62-E73A-41F2-B04D-D24710377EBD}") ILMDControlPosSize  : public System::IInterface 
{
	
public:
	virtual bool __fastcall get_AllowMoving(void) = 0 ;
	virtual void __fastcall set_AllowMoving(const bool aValue) = 0 ;
	virtual bool __fastcall get_AllowSizing(void) = 0 ;
	virtual void __fastcall set_AllowSizing(const bool aValue) = 0 ;
	virtual bool __fastcall get_ControlLocked(void) = 0 ;
	virtual void __fastcall set_ControlLocked(const bool aValue) = 0 ;
	virtual Types::TRect __fastcall GetMoveRect(void) = 0 ;
	virtual void __fastcall set_OnMove(const Classes::TNotifyEvent aValue) = 0 ;
	virtual Classes::TNotifyEvent __fastcall get_OnMove(void) = 0 ;
	__property bool AllowMoving = {read=get_AllowMoving, write=set_AllowMoving};
	__property bool AllowSizing = {read=get_AllowSizing, write=set_AllowSizing};
	__property bool ControlLocked = {read=get_ControlLocked, write=set_ControlLocked};
	__property Classes::TNotifyEvent OnMove = {read=get_OnMove, write=set_OnMove};
};

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDSetCtlLocked(Forms::TCustomForm* aParent, bool Value)/* overload */;
extern PACKAGE void __fastcall LMDSetCtlLocked(Controls::TWinControl* aParent, bool Value)/* overload */;
extern PACKAGE unsigned __fastcall LMDControlSizingHitTest(HWND Handle, const Types::TPoint &cPos, const Types::TRect &CRect, System::Byte bs);

}	/* namespace Intflmdcontrolpossize */
using namespace Intflmdcontrolpossize;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// IntflmdcontrolpossizeHPP
