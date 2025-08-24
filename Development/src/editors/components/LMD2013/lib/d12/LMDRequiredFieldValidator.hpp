// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdrequiredfieldvalidator.pas' rev: 20.00

#ifndef LmdrequiredfieldvalidatorHPP
#define LmdrequiredfieldvalidatorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdrequiredfieldvalidator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDRequiredFieldValidator;
class PASCALIMPLEMENTATION TLMDRequiredFieldValidator : public Lmdvldbase::TLMDCustomValidator
{
	typedef Lmdvldbase::TLMDCustomValidator inherited;
	
protected:
	virtual int __fastcall PerformValidation(System::UnicodeString value);
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDRequiredFieldValidator(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDRequiredFieldValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdrequiredfieldvalidator */
using namespace Lmdrequiredfieldvalidator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdrequiredfieldvalidatorHPP
