// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Intflmdfacecontrollerpressable.pas' rev: 20.00

#ifndef IntflmdfacecontrollerpressableHPP
#define IntflmdfacecontrollerpressableHPP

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

namespace Intflmdfacecontrollerpressable
{
//-- type declarations -------------------------------------------------------
__interface ILMDFaceControllerPressable;
typedef System::DelphiInterface<ILMDFaceControllerPressable> _di_ILMDFaceControllerPressable;
__interface  INTERFACE_UUID("{DAF1F323-1814-4CF5-97C9-5B82B945D7E6}") ILMDFaceControllerPressable  : public System::IInterface 
{
	
public:
	virtual bool __fastcall fcGetPressed(void) = 0 ;
};

//-- var, const, procedure ---------------------------------------------------

}	/* namespace Intflmdfacecontrollerpressable */
using namespace Intflmdfacecontrollerpressable;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// IntflmdfacecontrollerpressableHPP
