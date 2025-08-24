// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogfiletransport.pas' rev: 20.00

#ifndef LmdlogfiletransportHPP
#define LmdlogfiletransportHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdloglayouttransport.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdthreads.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit
#include <Lmdzlib.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogfiletransport
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogFileTransport;
class PASCALIMPLEMENTATION TLMDLogFileTransport : public Lmdloglayouttransport::TLMDLogLayoutTransport
{
	typedef Lmdloglayouttransport::TLMDLogLayoutTransport inherited;
	
private:
	Lmdtypes::TLMDString FFileName;
	bool FKeepOpen;
	bool FAppended;
	bool FBackup;
	void __fastcall SetFileName(const Lmdtypes::TLMDString Value);
	
protected:
	virtual Classes::TThread* __fastcall CreateSendThread(void);
	virtual System::WideString __fastcall GetParameters();
	virtual void __fastcall SetParameters(const System::WideString AValue);
	
public:
	__fastcall virtual TLMDLogFileTransport(void);
	__fastcall virtual ~TLMDLogFileTransport(void);
	__classmethod virtual System::WideString __fastcall GetName();
	__property Lmdtypes::TLMDString FileName = {read=FFileName, write=SetFileName};
	__property bool KeepOpen = {read=FKeepOpen, write=FKeepOpen, nodefault};
	__property bool Appended = {read=FAppended, write=FAppended, nodefault};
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


class DELPHICLASS TLMDLogFileSendThread;
class PASCALIMPLEMENTATION TLMDLogFileSendThread : public Lmdlogmessage::TLMDLogCustomSendThread
{
	typedef Lmdlogmessage::TLMDLogCustomSendThread inherited;
	
protected:
	TLMDLogFileTransport* FOwner;
	int FHeaderSize;
	Lmdfiles::TLMDFileStream* FFileStream;
	virtual bool __fastcall DoMessage(Lmdlogmessage::TLMDLogMessage* AMessage);
	
public:
	__fastcall TLMDLogFileSendThread(bool ACreateSuspended, Lmdlogmessage::TLMDLogCustomTransport* AOwner);
	__fastcall virtual ~TLMDLogFileSendThread(void);
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogfiletransport */
using namespace Lmdlogfiletransport;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogfiletransportHPP
