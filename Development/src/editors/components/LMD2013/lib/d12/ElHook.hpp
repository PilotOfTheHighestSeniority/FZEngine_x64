// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhook.pas' rev: 20.00

#ifndef ElhookHPP
#define ElhookHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhook
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TElHookEvent)(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);

class DELPHICLASS TElHook;
class PASCALIMPLEMENTATION TElHook : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FDesignActive;
	TElHookEvent FOnBeforeProcess;
	TElHookEvent FOnAfterProcess;
	bool FActive;
	Controls::TControl* FControl;
	void __fastcall SetControl(Controls::TControl* newValue);
	void __fastcall SetActive(bool newValue);
	void __fastcall SetDesignActive(bool newValue);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall TriggerBeforeProcessEvent(Messages::TMessage &Msg, bool &Handled);
	virtual void __fastcall TriggerAfterProcessEvent(Messages::TMessage &Msg, bool &Handled);
	
public:
	__fastcall virtual ~TElHook(void);
	
__published:
	__property bool Active = {read=FActive, write=SetActive, nodefault};
	__property bool DesignActive = {read=FDesignActive, write=SetDesignActive, nodefault};
	__property Controls::TControl* Control = {read=FControl, write=SetControl};
	__property TElHookEvent OnBeforeProcess = {read=FOnBeforeProcess, write=FOnBeforeProcess};
	__property TElHookEvent OnAfterProcess = {read=FOnAfterProcess, write=FOnAfterProcess};
public:
	/* TComponent.Create */ inline __fastcall virtual TElHook(Classes::TComponent* AOwner) : Elcomponent::TElComponent(AOwner) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhook */
using namespace Elhook;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhookHPP
