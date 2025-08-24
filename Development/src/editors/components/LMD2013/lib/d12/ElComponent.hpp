// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcomponent.pas' rev: 20.00

#ifndef ElcomponentHPP
#define ElcomponentHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcomponent
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElComponent;
class PASCALIMPLEMENTATION TElComponent : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Classes::TNotifyEvent FOnChange;
	
protected:
	DYNAMIC void __fastcall GetChange(System::TObject* Sender);
	DYNAMIC void __fastcall Change(void);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	
public:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
public:
	/* TComponent.Create */ inline __fastcall virtual TElComponent(Classes::TComponent* AOwner) : Classes::TComponent(AOwner) { }
	/* TComponent.Destroy */ inline __fastcall virtual ~TElComponent(void) { }
	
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


class DELPHICLASS TElBaseDlgComponent;
class PASCALIMPLEMENTATION TElBaseDlgComponent : public TElComponent
{
	typedef TElComponent inherited;
	
public:
	virtual bool __fastcall Execute(void) = 0 ;
public:
	/* TComponent.Create */ inline __fastcall virtual TElBaseDlgComponent(Classes::TComponent* AOwner) : TElComponent(AOwner) { }
	/* TComponent.Destroy */ inline __fastcall virtual ~TElBaseDlgComponent(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elcomponent */
using namespace Elcomponent;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcomponentHPP
