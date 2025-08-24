// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdintrangevalidator.pas' rev: 20.00

#ifndef LmdintrangevalidatorHPP
#define LmdintrangevalidatorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdintrangevalidator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDIntRangeValidator;
class PASCALIMPLEMENTATION TLMDIntRangeValidator : public Lmdvldbase::TLMDCustomRangeValidator
{
	typedef Lmdvldbase::TLMDCustomRangeValidator inherited;
	
private:
	int FLowLimit;
	int FHighLimit;
	
protected:
	virtual int __fastcall PerformValidation(System::UnicodeString value);
	void __fastcall HandleConvertError(void);
	
public:
	virtual System::UnicodeString __fastcall GetMessage(Lmdvldbase::_di_ILMDValidatedControl Sender, int errorLevel);
	
__published:
	__property int HighLimit = {read=FHighLimit, write=FHighLimit, nodefault};
	__property int LowLimit = {read=FLowLimit, write=FLowLimit, nodefault};
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDIntRangeValidator(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomRangeValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDIntRangeValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdintrangevalidator */
using namespace Lmdintrangevalidator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdintrangevalidatorHPP
