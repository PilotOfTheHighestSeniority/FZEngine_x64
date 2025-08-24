// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elexpressioneval.pas' rev: 20.00

#ifndef ElexpressionevalHPP
#define ElexpressionevalHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elmathparser.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elexpressioneval
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElExpressionEval;
class PASCALIMPLEMENTATION TElExpressionEval : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Elmathparser::TElMathParser* FMathParser;
	Lmdtypes::TLMDString __fastcall GetExpr();
	Lmdtypes::TLMDString __fastcall GetArgumentDelimiters();
	Elmathparser::TElFunctionListGroups* __fastcall GetFunctionListGroups(void);
	Elmathparser::TElMathParserErrorEvent __fastcall GetOnParseError();
	System::Variant __fastcall GetResult();
	Classes::TStrings* __fastcall GetVars(void);
	void __fastcall SetExpr(const Lmdtypes::TLMDString Value);
	void __fastcall SetArgumentDelimiters(const Lmdtypes::TLMDString Value);
	void __fastcall SetFunctionListGroups(const Elmathparser::TElFunctionListGroups* Value);
	void __fastcall SetOnParseError(const Elmathparser::TElMathParserErrorEvent Value);
	void __fastcall SetVars(const Classes::TStrings* Value);
	
public:
	__fastcall virtual TElExpressionEval(Classes::TComponent* AOwner);
	__fastcall virtual ~TElExpressionEval(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property Elmathparser::TElFunctionListGroups* FunctionListGroups = {read=GetFunctionListGroups, write=SetFunctionListGroups};
	__property System::Variant Result = {read=GetResult};
	
__published:
	__property Lmdtypes::TLMDString Expression = {read=GetExpr, write=SetExpr};
	__property Classes::TStrings* Variables = {read=GetVars, write=SetVars};
	__property Lmdtypes::TLMDString ArgumentDelimiters = {read=GetArgumentDelimiters, write=SetArgumentDelimiters};
	__property Elmathparser::TElMathParserErrorEvent OnParseError = {read=GetOnParseError, write=SetOnParseError};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elexpressioneval */
using namespace Elexpressioneval;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElexpressionevalHPP
