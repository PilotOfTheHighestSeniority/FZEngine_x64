// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdrangevalidator.pas' rev: 20.00

#ifndef LmdrangevalidatorHPP
#define LmdrangevalidatorHPP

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

namespace Lmdrangevalidator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDRangeValidator;
class PASCALIMPLEMENTATION TLMDRangeValidator : public Lmdvldbase::TLMDCustomValidator
{
	typedef Lmdvldbase::TLMDCustomValidator inherited;
	
private:
	Lmdvldbase::TLMDValueType FValueType;
	System::UnicodeString FLowLimit;
	System::UnicodeString FHighLimit;
	
protected:
	virtual int __fastcall PerformValidation(System::UnicodeString value);
	void __fastcall HandleConvertError(void);
	
public:
	virtual System::UnicodeString __fastcall GetMessage(Lmdvldbase::_di_ILMDValidatedControl Sender, int errorLevel);
	
__published:
	__property Lmdvldbase::TLMDValueType ValueType = {read=FValueType, write=FValueType, nodefault};
	__property System::UnicodeString HighLimit = {read=FHighLimit, write=FHighLimit};
	__property System::UnicodeString LowLimit = {read=FLowLimit, write=FLowLimit};
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDRangeValidator(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDRangeValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdrangevalidator */
using namespace Lmdrangevalidator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdrangevalidatorHPP
