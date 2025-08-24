// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddatetimerangevalidator.pas' rev: 20.00

#ifndef LmddatetimerangevalidatorHPP
#define LmddatetimerangevalidatorHPP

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

namespace Lmddatetimerangevalidator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDDateTimeRangeValidator;
class PASCALIMPLEMENTATION TLMDDateTimeRangeValidator : public Lmdvldbase::TLMDCustomRangeValidator
{
	typedef Lmdvldbase::TLMDCustomRangeValidator inherited;
	
private:
	System::TDateTime FLowLimit;
	System::TDateTime FHighLimit;
	
protected:
	virtual int __fastcall PerformValidation(System::UnicodeString value);
	void __fastcall HandleConvertError(void);
	
public:
	virtual System::UnicodeString __fastcall GetMessage(Lmdvldbase::_di_ILMDValidatedControl Sender, int errorLevel);
	
__published:
	__property System::TDateTime HighLimit = {read=FHighLimit, write=FHighLimit};
	__property System::TDateTime LowLimit = {read=FLowLimit, write=FLowLimit};
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDDateTimeRangeValidator(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomRangeValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDDateTimeRangeValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmddatetimerangevalidator */
using namespace Lmddatetimerangevalidator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddatetimerangevalidatorHPP
