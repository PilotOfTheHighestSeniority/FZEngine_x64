// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Intflmdfacecontrollereditable.pas' rev: 20.00

#ifndef IntflmdfacecontrollereditableHPP
#define IntflmdfacecontrollereditableHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Intflmdfacecontrollereditable
{
//-- type declarations -------------------------------------------------------
__interface ILMDFaceControllerEditable;
typedef System::DelphiInterface<ILMDFaceControllerEditable> _di_ILMDFaceControllerEditable;
__interface  INTERFACE_UUID("{4CF92C4B-8694-477D-8E1E-2F6A2EAAE960}") ILMDFaceControllerEditable  : public System::IInterface 
{
	
public:
	virtual bool __fastcall fcGetModified(void) = 0 ;
	virtual bool __fastcall fcGetReadOnly(void) = 0 ;
	virtual bool __fastcall fcGetInvalidData(void) = 0 ;
};

//-- var, const, procedure ---------------------------------------------------

}	/* namespace Intflmdfacecontrollereditable */
using namespace Intflmdfacecontrollereditable;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// IntflmdfacecontrollereditableHPP
