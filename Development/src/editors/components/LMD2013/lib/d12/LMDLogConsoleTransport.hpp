// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogconsoletransport.pas' rev: 20.00

#ifndef LmdlogconsoletransportHPP
#define LmdlogconsoletransportHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdloglayouttransport.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogconsoletransport
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogConsoleTransport;
class PASCALIMPLEMENTATION TLMDLogConsoleTransport : public Lmdloglayouttransport::TLMDLogLayoutTransport
{
	typedef Lmdloglayouttransport::TLMDLogLayoutTransport inherited;
	
protected:
	virtual Classes::TThread* __fastcall CreateSendThread(void);
public:
	/* TLMDLogLayoutTransport.Destroy */ inline __fastcall virtual ~TLMDLogConsoleTransport(void) { }
	
public:
	/* TLMDLogCustomTransport.Create */ inline __fastcall virtual TLMDLogConsoleTransport(void) : Lmdloglayouttransport::TLMDLogLayoutTransport() { }
	
};


class DELPHICLASS TLMDLogConsoleSendThread;
class PASCALIMPLEMENTATION TLMDLogConsoleSendThread : public Lmdlogmessage::TLMDLogCustomSendThread
{
	typedef Lmdlogmessage::TLMDLogCustomSendThread inherited;
	
protected:
	TLMDLogConsoleTransport* FOwner;
	virtual bool __fastcall DoMessage(Lmdlogmessage::TLMDLogMessage* AMessage);
	
public:
	__fastcall TLMDLogConsoleSendThread(bool ACreateSuspended, Lmdlogmessage::TLMDLogCustomTransport* AOwner);
	__fastcall virtual ~TLMDLogConsoleSendThread(void);
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogconsoletransport */
using namespace Lmdlogconsoletransport;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogconsoletransportHPP
