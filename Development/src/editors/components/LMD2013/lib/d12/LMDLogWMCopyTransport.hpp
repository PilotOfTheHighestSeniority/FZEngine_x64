// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogwmcopytransport.pas' rev: 20.00

#ifndef LmdlogwmcopytransportHPP
#define LmdlogwmcopytransportHPP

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
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdshutils.hpp>	// Pascal unit
#include <Lmdthreads.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogwmcopytransport
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDWMCopyDataTransport;
class PASCALIMPLEMENTATION TLMDWMCopyDataTransport : public Lmdlogmessage::TLMDLogCustomTransport
{
	typedef Lmdlogmessage::TLMDLogCustomTransport inherited;
	
private:
	Lmdtypes::TLMDString FWindowClass;
	Lmdtypes::TLMDString FWindowName;
	
protected:
	virtual System::WideString __fastcall GetParameters();
	virtual void __fastcall SetParameters(const System::WideString Value);
	virtual Classes::TThread* __fastcall CreateSendThread(void);
	
public:
	__classmethod virtual System::WideString __fastcall GetName();
	__fastcall virtual TLMDWMCopyDataTransport(void)/* overload */;
	__fastcall TLMDWMCopyDataTransport(const Lmdtypes::TLMDString AWindowClass, const Lmdtypes::TLMDString AWindowName)/* overload */;
	__fastcall virtual ~TLMDWMCopyDataTransport(void);
	__property Lmdtypes::TLMDString WindowClass = {read=FWindowClass, write=FWindowClass};
	__property Lmdtypes::TLMDString WindowName = {read=FWindowName, write=FWindowName};
	__property System::WideString Parameters = {read=GetParameters, write=SetParameters};
private:
	void *__ILMDLogTransport;	/* Lmdlogmessage::ILMDLogTransport */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdlogmessage::_di_ILMDLogTransport()
	{
		Lmdlogmessage::_di_ILMDLogTransport intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDLogTransport*(void) { return (ILMDLogTransport*)&__ILMDLogTransport; }
	#endif
	
};


class DELPHICLASS TLMDWMSendThread;
class PASCALIMPLEMENTATION TLMDWMSendThread : public Lmdlogmessage::TLMDLogCustomSendThread
{
	typedef Lmdlogmessage::TLMDLogCustomSendThread inherited;
	
protected:
	Lmdtypes::TLMDString FWindowClass;
	Lmdtypes::TLMDString FWindowName;
	virtual bool __fastcall DoMessage(Lmdlogmessage::TLMDLogMessage* AMessage);
	
public:
	__fastcall TLMDWMSendThread(bool ACreateSuspended, Lmdlogmessage::TLMDLogCustomTransport* AOwner);
public:
	/* TThread.Destroy */ inline __fastcall virtual ~TLMDWMSendThread(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogwmcopytransport */
using namespace Lmdlogwmcopytransport;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogwmcopytransportHPP
