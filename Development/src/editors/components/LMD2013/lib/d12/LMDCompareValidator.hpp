// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcomparevalidator.pas' rev: 20.00

#ifndef LmdcomparevalidatorHPP
#define LmdcomparevalidatorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcomparevalidator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCompareValidator;
class PASCALIMPLEMENTATION TLMDCompareValidator : public Lmdvldbase::TLMDCustomValidator
{
	typedef Lmdvldbase::TLMDCustomValidator inherited;
	
protected:
	Lmdvldbase::_di_ILMDValidatedControl FRefControl;
	Lmdvldbase::TLMDRefSign FRefSign;
	Lmdvldbase::TLMDValueType FValueType;
	bool FLoopFlag;
	bool FValidateRefControl;
	void __fastcall SetRefControl(const Lmdvldbase::_di_ILMDValidatedControl Value);
	bool __fastcall CompliesWithConstraint(System::UnicodeString val, System::UnicodeString refVal, Lmdvldbase::TLMDRefSign sign);
	virtual int __fastcall PerformValidation(System::UnicodeString value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
__published:
	__property Lmdvldbase::TLMDRefSign RefSign = {read=FRefSign, write=FRefSign, nodefault};
	__property Lmdvldbase::TLMDValueType ValueType = {read=FValueType, write=FValueType, nodefault};
	__property Lmdvldbase::_di_ILMDValidatedControl RefControl = {read=FRefControl, write=SetRefControl};
	__property bool ValidateRefControl = {read=FValidateRefControl, write=FValidateRefControl, default=0};
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDCompareValidator(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDCompareValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcomparevalidator */
using namespace Lmdcomparevalidator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcomparevalidatorHPP
