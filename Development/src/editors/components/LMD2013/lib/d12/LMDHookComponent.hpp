// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdhookcomponent.pas' rev: 20.00

#ifndef LmdhookcomponentHPP
#define LmdhookcomponentHPP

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
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdhookcomponent
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDHookEvent)(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);

class DELPHICLASS TLMDCustomHookComponent;
class PASCALIMPLEMENTATION TLMDCustomHookComponent : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	bool FActive;
	bool FDesignActive;
	bool FEnabled;
	TLMDHookEvent FOnBeforeProcess;
	TLMDHookEvent FOnAfterProcess;
	Controls::TControl* FControl;
	void __fastcall SetEnabled(const bool Value);
	void __fastcall SetControl(Controls::TControl* newValue);
	void __fastcall SetActive(bool newValue);
	void __fastcall SetDesignActive(bool newValue);
	
protected:
	bool __fastcall HasControl(void);
	DYNAMIC void __fastcall Init(void);
	DYNAMIC void __fastcall RestoreState(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall TriggerBeforeProcessEvent(Messages::TMessage &Msg, bool &Handled);
	virtual void __fastcall TriggerAfterProcessEvent(Messages::TMessage &Msg, bool &Handled);
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	
public:
	__fastcall virtual TLMDCustomHookComponent(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCustomHookComponent(void);
	__property bool Active = {read=FActive, write=SetActive, default=1};
	__property bool DesignActive = {read=FDesignActive, write=SetDesignActive, default=0};
	__property Controls::TControl* Control = {read=FControl, write=SetControl, stored=HasControl};
	__property TLMDHookEvent OnBeforeProcess = {read=FOnBeforeProcess, write=FOnBeforeProcess};
	__property TLMDHookEvent OnAfterProcess = {read=FOnAfterProcess, write=FOnAfterProcess};
};


class DELPHICLASS TLMDHookComponent;
class PASCALIMPLEMENTATION TLMDHookComponent : public TLMDCustomHookComponent
{
	typedef TLMDCustomHookComponent inherited;
	
private:
	TLMDHookEvent FOnMessage;
	
protected:
	virtual void __fastcall TriggerBeforeProcessEvent(Messages::TMessage &Msg, bool &Handled);
	
public:
	__fastcall virtual TLMDHookComponent(Classes::TComponent* aOwner);
	
__published:
	__property About;
	__property Control;
	__property TLMDHookEvent OnMessage = {read=FOnMessage, write=FOnMessage};
public:
	/* TLMDCustomHookComponent.Destroy */ inline __fastcall virtual ~TLMDHookComponent(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdhookcomponent */
using namespace Lmdhookcomponent;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdhookcomponentHPP
