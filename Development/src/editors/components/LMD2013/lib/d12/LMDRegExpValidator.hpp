// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdregexpvalidator.pas' rev: 20.00

#ifndef LmdregexpvalidatorHPP
#define LmdregexpvalidatorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdregexpr.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdregexpvalidator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomRegExpValidator;
class PASCALIMPLEMENTATION TLMDCustomRegExpValidator : public Lmdvldbase::TLMDCustomValidator
{
	typedef Lmdvldbase::TLMDCustomValidator inherited;
	
private:
	Lmdregexpr::TLMDRegOptions* __fastcall GetOptions(void);
	
protected:
	Lmdregexpr::TLMDRegExpr* FRegEx;
	virtual int __fastcall PerformValidation(System::UnicodeString value);
	Lmdtypes::TLMDRegExString __fastcall GetRegExp();
	void __fastcall SetRegExp(const Lmdtypes::TLMDRegExString Value);
	bool __fastcall GetIgnoreCase(void);
	void __fastcall SetIgnoreCase(const bool Value);
	__property Lmdtypes::TLMDRegExString Expression = {read=GetRegExp, write=SetRegExp};
	__property Lmdregexpr::TLMDRegOptions* Options = {read=GetOptions};
	__property bool IgnoreCase = {read=GetIgnoreCase, write=SetIgnoreCase, nodefault};
	
public:
	__fastcall virtual TLMDCustomRegExpValidator(Classes::TComponent* AComponent);
	__fastcall virtual ~TLMDCustomRegExpValidator(void);
};


class DELPHICLASS TLMDRegExpValidator;
class PASCALIMPLEMENTATION TLMDRegExpValidator : public TLMDCustomRegExpValidator
{
	typedef TLMDCustomRegExpValidator inherited;
	
__published:
	__property Expression;
	__property Options;
	__property IgnoreCase;
public:
	/* TLMDCustomRegExpValidator.Create */ inline __fastcall virtual TLMDRegExpValidator(Classes::TComponent* AComponent) : TLMDCustomRegExpValidator(AComponent) { }
	/* TLMDCustomRegExpValidator.Destroy */ inline __fastcall virtual ~TLMDRegExpValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdregexpvalidator */
using namespace Lmdregexpvalidator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdregexpvalidatorHPP
