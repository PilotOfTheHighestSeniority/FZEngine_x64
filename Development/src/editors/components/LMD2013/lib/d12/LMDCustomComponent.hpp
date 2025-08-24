// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustomcomponent.pas' rev: 20.00

#ifndef LmdcustomcomponentHPP
#define LmdcustomcomponentHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustomcomponent
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomComponent;
class PASCALIMPLEMENTATION TLMDCustomComponent : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Classes::TNotifyEvent FOnChange;
	
protected:
	System::Word FUpdateCount;
	DYNAMIC void __fastcall GetChange(System::TObject* Sender);
	DYNAMIC void __fastcall Change(void);
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	
public:
	__fastcall virtual TLMDCustomComponent(Classes::TComponent* AOwner);
	void __fastcall BeginUpdate(void);
	bool __fastcall IsUpdating(void);
	void __fastcall EndUpdate(bool aValue = true);
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDCustomComponent(void) { }
	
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

}	/* namespace Lmdcustomcomponent */
using namespace Lmdcustomcomponent;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustomcomponentHPP
