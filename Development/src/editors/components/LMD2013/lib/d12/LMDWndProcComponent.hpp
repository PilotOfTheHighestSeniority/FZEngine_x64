// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdwndproccomponent.pas' rev: 20.00

#ifndef LmdwndproccomponentHPP
#define LmdwndproccomponentHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdwndproccomponent
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDWndProcComponent;
class PASCALIMPLEMENTATION TLMDWndProcComponent : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	bool FEnabled;
	bool FDesignEnabled;
	bool FHooked;
	bool FSilent;
	System::Byte FMDIForm;
	Classes::TWndMethod FWndProcOld;
	void *FClientWndProcOld;
	void *FClientInstance;
	bool __fastcall NewWndProc(void);
	void __fastcall SetDesignEnabled(bool aValue);
	void __fastcall SetHandleApp(bool aValue);
	
protected:
	bool FDestroying;
	bool FHandleApp;
	bool FHandleMDI;
	Forms::TForm* __fastcall GetOwnerForm(void);
	HWND __fastcall GetOwnerHandle(void);
	virtual void __fastcall SetEnabled(bool aValue);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	bool __fastcall RestoreWndProc(void);
	void __fastcall CallPrevWndProc(Messages::TMessage &Message);
	virtual bool __fastcall AppWndProc(Messages::TMessage &Message);
	bool __fastcall ExistWndProcOld(void);
	virtual void __fastcall Init(void);
	virtual void __fastcall RestoreState(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall DesignEnabledChanged(void);
	virtual void __fastcall EnabledChanged(void);
	__property bool DesignEnabled = {read=FDesignEnabled, write=SetDesignEnabled, default=0};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	__property bool HandleApp = {read=FHandleApp, write=SetHandleApp, default=0};
	__property System::Byte MDIForm = {read=FMDIForm, nodefault};
	__property Classes::TWndMethod PrevWndProc = {read=FWndProcOld};
	
public:
	__fastcall virtual TLMDWndProcComponent(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDWndProcComponent(void);
	bool __fastcall ValidOwner(void);
	void __fastcall SilentRemove(void);
	__property HWND WndHandle = {read=GetOwnerHandle, nodefault};
	__property Forms::TForm* WndOwner = {read=GetOwnerForm};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdwndproccomponent */
using namespace Lmdwndproccomponent;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdwndproccomponentHPP
