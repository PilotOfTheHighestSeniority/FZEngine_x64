// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elprocessutils.pas' rev: 20.00

#ifndef ElprocessutilsHPP
#define ElprocessutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Tlhelp32.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elprocessutils
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TProcessInfo;
class PASCALIMPLEMENTATION TProcessInfo : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::UnicodeString ModuleName;
	int PID;
	int ThreadCount;
	int PriorityCls;
	bool __fastcall DiffersFrom(TProcessInfo* Source);
public:
	/* TObject.Create */ inline __fastcall TProcessInfo(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TProcessInfo(void) { }
	
};


class DELPHICLASS TModuleInformation;
class PASCALIMPLEMENTATION TModuleInformation : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::UnicodeString ModuleName;
	System::UnicodeString ModulePath;
	unsigned hModule;
public:
	/* TObject.Create */ inline __fastcall TModuleInformation(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TModuleInformation(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall IsUsePSAPI(void);
extern PACKAGE unsigned __fastcall GetProcessHandle(System::UnicodeString ModuleName);
extern PACKAGE bool __fastcall ProcessExists(System::UnicodeString ModuleName);
extern PACKAGE void __fastcall CloseProcess(System::UnicodeString ModuleName, bool Forced);
extern PACKAGE void __fastcall FillProcessList(Lmdobjectlist::TLMDObjectList* L);
extern PACKAGE void __fastcall FillModuleList(unsigned PID, Lmdobjectlist::TLMDObjectList* L);

}	/* namespace Elprocessutils */
using namespace Elprocessutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElprocessutilsHPP
