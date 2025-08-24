// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Intflmdfacecontroller.pas' rev: 20.00

#ifndef IntflmdfacecontrollerHPP
#define IntflmdfacecontrollerHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdfillobject.hpp>	// Pascal unit
#include <Lmdbevel.hpp>	// Pascal unit
#include <Lmdbitmapeffectobject.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Intflmdfacecontroller
{
//-- type declarations -------------------------------------------------------
__interface ILMDFaceController;
typedef System::DelphiInterface<ILMDFaceController> _di_ILMDFaceController;
__interface  INTERFACE_UUID("{32BE634B-1A6E-4975-9975-241836293C61}") ILMDFaceController  : public System::IInterface 
{
	
public:
	virtual bool __fastcall fcGetFocused(void) = 0 ;
	virtual bool __fastcall fcGetMouseAbove(void) = 0 ;
	virtual bool __fastcall fcGetTransparent(void) = 0 ;
	virtual bool __fastcall fcGetCtlXP(void) = 0 ;
	virtual bool __fastcall fcGetBorderCtl3D(void) = 0 ;
	virtual bool __fastcall fcGetEnabled(void) = 0 ;
	virtual Graphics::TColor __fastcall fcGetBackColor(void) = 0 ;
	virtual void __fastcall fcSetFaceController(Classes::TComponent* aComponent) = 0 ;
};

//-- var, const, procedure ---------------------------------------------------

}	/* namespace Intflmdfacecontroller */
using namespace Intflmdfacecontroller;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// IntflmdfacecontrollerHPP
