// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcgcontrol.pas' rev: 20.00

#ifndef ElcgcontrolHPP
#define ElcgcontrolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcgcontrol
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElCustomGraphicControl;
class PASCALIMPLEMENTATION TElCustomGraphicControl : public Controls::TGraphicControl
{
	typedef Controls::TGraphicControl inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
protected:
	virtual void __fastcall Loaded(void);
	
public:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Color;
public:
	/* TGraphicControl.Create */ inline __fastcall virtual TElCustomGraphicControl(Classes::TComponent* AOwner) : Controls::TGraphicControl(AOwner) { }
	/* TGraphicControl.Destroy */ inline __fastcall virtual ~TElCustomGraphicControl(void) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elcgcontrol */
using namespace Elcgcontrol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcgcontrolHPP
