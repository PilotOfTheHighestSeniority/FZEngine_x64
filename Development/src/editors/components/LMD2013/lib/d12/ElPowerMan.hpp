// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elpowerman.pas' rev: 20.00

#ifndef ElpowermanHPP
#define ElpowermanHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Elbasecomp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elpowerman
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElPowerResumeType { prtNormal, prtCritical, prtAutomatic, prtStandby };
#pragma option pop

#pragma option push -b-
enum TElPowerStatus { psUnknown, psInactive, psActive };
#pragma option pop

#pragma option push -b-
enum TElBatteryState { bsUnknown, bsNoBattery, bsHigh, bsLow, bsCritical, bsCharging };
#pragma option pop

typedef void __fastcall (__closure *TElPowerQueryEvent)(System::TObject* Sender, bool UserInterfaceAllowed, bool &Allowed);

typedef void __fastcall (__closure *TElPowerResumeEvent)(System::TObject* Sender, TElPowerResumeType ResumeAfter);

class DELPHICLASS TElPowerManager;
class PASCALIMPLEMENTATION TElPowerManager : public Elbasecomp::TElBaseComponent
{
	typedef Elbasecomp::TElBaseComponent inherited;
	
protected:
	TElPowerResumeEvent FOnResume;
	Classes::TNotifyEvent FOnSuspend;
	Classes::TNotifyEvent FOnBatteryLow;
	Classes::TNotifyEvent FOnPowerStatusChange;
	TElPowerQueryEvent FOnQuerySuspend;
	Classes::TNotifyEvent FOnSuspendAborted;
	TElPowerQueryEvent FOnQueryStandby;
	Classes::TNotifyEvent FOnStandbyAborted;
	Classes::TNotifyEvent FOnStandby;
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall DoSuspend(void);
	virtual void __fastcall DoBatteryLow(void);
	virtual void __fastcall DoQuerySuspend(bool UIAllowed, bool &SuspendAllowed);
	virtual void __fastcall DoPowerStatusChange(void);
	virtual void __fastcall DoSuspendAborted(void);
	virtual void __fastcall DoResume(TElPowerResumeType ResumeType);
	TElPowerStatus __fastcall GetACPowerStatus(void);
	TElBatteryState __fastcall GetBatteryState(void);
	int __fastcall GetBatteryLifePercent(void);
	virtual void __fastcall DoStandby(void);
	virtual void __fastcall DoStandbyAborted(void);
	virtual void __fastcall DoQueryStandby(bool UIAllowed, bool &SuspendAllowed);
	
public:
	__property TElPowerStatus ACPowerStatus = {read=GetACPowerStatus, nodefault};
	__property TElBatteryState BatteryState = {read=GetBatteryState, nodefault};
	__property int BatteryLifePercent = {read=GetBatteryLifePercent, nodefault};
	
__published:
	__property TElPowerResumeEvent OnResume = {read=FOnResume, write=FOnResume};
	__property Classes::TNotifyEvent OnSuspend = {read=FOnSuspend, write=FOnSuspend};
	__property Classes::TNotifyEvent OnBatteryLow = {read=FOnBatteryLow, write=FOnBatteryLow};
	__property Classes::TNotifyEvent OnPowerStatusChange = {read=FOnPowerStatusChange, write=FOnPowerStatusChange};
	__property TElPowerQueryEvent OnQuerySuspend = {read=FOnQuerySuspend, write=FOnQuerySuspend};
	__property TElPowerQueryEvent OnQueryStandby = {read=FOnQueryStandby, write=FOnQueryStandby};
	__property Classes::TNotifyEvent OnSuspendAborted = {read=FOnSuspendAborted, write=FOnSuspendAborted};
	__property Classes::TNotifyEvent OnStandbyAborted = {read=FOnStandbyAborted, write=FOnStandbyAborted};
	__property Classes::TNotifyEvent OnStandby = {read=FOnStandby, write=FOnStandby};
	__property Enabled = {default=0};
public:
	/* TElBaseComponent.Create */ inline __fastcall virtual TElPowerManager(Classes::TComponent* AOwner) : Elbasecomp::TElBaseComponent(AOwner) { }
	/* TElBaseComponent.Destroy */ inline __fastcall virtual ~TElPowerManager(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elpowerman */
using namespace Elpowerman;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElpowermanHPP
