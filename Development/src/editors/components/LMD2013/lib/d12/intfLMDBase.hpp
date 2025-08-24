// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Intflmdbase.pas' rev: 20.00

#ifndef IntflmdbaseHPP
#define IntflmdbaseHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Intflmdbase
{
//-- type declarations -------------------------------------------------------
__interface ILMDComponent;
typedef System::DelphiInterface<ILMDComponent> _di_ILMDComponent;
__interface  INTERFACE_UUID("{42DEE038-9F98-4CA3-9734-F770483E97FF}") ILMDComponent  : public System::IInterface 
{
	
public:
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void) = 0 ;
};

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDSupports(const System::TObject* Instance, const GUID &IID, /* out */ void *Intf);

}	/* namespace Intflmdbase */
using namespace Intflmdbase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// IntflmdbaseHPP
