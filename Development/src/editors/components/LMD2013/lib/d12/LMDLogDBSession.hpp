// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogdbsession.pas' rev: 20.00

#ifndef LmdlogdbsessionHPP
#define LmdlogdbsessionHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogdbsession
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogDBSession;
class PASCALIMPLEMENTATION TLMDLogDBSession : public Lmdlogmessage::TLMDLogCustomSession
{
	typedef Lmdlogmessage::TLMDLogCustomSession inherited;
	
public:
	__classmethod virtual System::WideString __fastcall GetName();
	void __fastcall SendDataSet(Lmdlogmessage::TLMDLogLevel* ALogLevel, System::UnicodeString AName, Db::TDataSet* ADataSet)/* overload */;
	void __fastcall SendDataSet(System::UnicodeString AName, Db::TDataSet* ADataSet)/* overload */;
	void __fastcall SendDataSetStructure(Lmdlogmessage::TLMDLogLevel* ALogLevel, System::UnicodeString AName, Db::TDataSet* ADataSet)/* overload */;
	void __fastcall SendDataSetStructure(System::UnicodeString AName, Db::TDataSet* ADataSet)/* overload */;
public:
	/* TLMDLogCustomSession.Create */ inline __fastcall virtual TLMDLogDBSession(Lmdlogmessage::TLMDLogManager* AOwner, const Lmdtypes::TLMDString AName, Lmdlogmessage::_di_ILMDLogTransport ATransport) : Lmdlogmessage::TLMDLogCustomSession(AOwner, AName, ATransport) { }
	/* TLMDLogCustomSession.Destroy */ inline __fastcall virtual ~TLMDLogDBSession(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogdbsession */
using namespace Lmdlogdbsession;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogdbsessionHPP
