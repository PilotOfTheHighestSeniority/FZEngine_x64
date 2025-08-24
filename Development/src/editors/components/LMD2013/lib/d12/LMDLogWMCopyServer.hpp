// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogwmcopyserver.pas' rev: 20.00

#ifndef LmdlogwmcopyserverHPP
#define LmdlogwmcopyserverHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Lmdlogserver.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogwmcopyserver
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDWMCopyDataCollector;
class PASCALIMPLEMENTATION TLMDWMCopyDataCollector : public Lmdlogserver::TLMDLogCollector
{
	typedef Lmdlogserver::TLMDLogCollector inherited;
	
private:
	unsigned FWindowHandle;
	
protected:
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	MESSAGE void __fastcall WMCopyData(Messages::TWMCopyData &Message);
	
public:
	__fastcall TLMDWMCopyDataCollector(void);
	__fastcall virtual ~TLMDWMCopyDataCollector(void);
	__classmethod virtual System::WideString __fastcall GetName();
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogwmcopyserver */
using namespace Lmdlogwmcopyserver;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogwmcopyserverHPP
