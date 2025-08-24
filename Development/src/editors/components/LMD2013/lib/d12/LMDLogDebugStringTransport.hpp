// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogdebugstringtransport.pas' rev: 20.00

#ifndef LmdlogdebugstringtransportHPP
#define LmdlogdebugstringtransportHPP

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

namespace Lmdlogdebugstringtransport
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogDebugStringTransport;
class PASCALIMPLEMENTATION TLMDLogDebugStringTransport : public Lmdloglayouttransport::TLMDLogLayoutTransport
{
	typedef Lmdloglayouttransport::TLMDLogLayoutTransport inherited;
	
protected:
	virtual Classes::TThread* __fastcall CreateSendThread(void);
public:
	/* TLMDLogLayoutTransport.Destroy */ inline __fastcall virtual ~TLMDLogDebugStringTransport(void) { }
	
public:
	/* TLMDLogCustomTransport.Create */ inline __fastcall virtual TLMDLogDebugStringTransport(void) : Lmdloglayouttransport::TLMDLogLayoutTransport() { }
	
};


class DELPHICLASS TLMDLogDebugStringSendThread;
class PASCALIMPLEMENTATION TLMDLogDebugStringSendThread : public Lmdlogmessage::TLMDLogCustomSendThread
{
	typedef Lmdlogmessage::TLMDLogCustomSendThread inherited;
	
protected:
	TLMDLogDebugStringTransport* FOwner;
	virtual bool __fastcall DoMessage(Lmdlogmessage::TLMDLogMessage* AMessage);
	
public:
	__fastcall TLMDLogDebugStringSendThread(bool ACreateSuspended, Lmdlogmessage::TLMDLogCustomTransport* AOwner);
public:
	/* TThread.Destroy */ inline __fastcall virtual ~TLMDLogDebugStringSendThread(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogdebugstringtransport */
using namespace Lmdlogdebugstringtransport;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogdebugstringtransportHPP
