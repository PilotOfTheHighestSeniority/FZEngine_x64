// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elmathparser.pas' rev: 20.00

#ifndef ElmathparserHPP
#define ElmathparserHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Strutils.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elmathparser
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EElMathException;
class PASCALIMPLEMENTATION EElMathException : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElMathException(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElMathException(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElMathException(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElMathException(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElMathException(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElMathException(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElMathException(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElMathException(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElMathException(void) { }
	
};


typedef void __fastcall (__closure *TElMathParserErrorEvent)(System::TObject* Sender, System::UnicodeString AError);

#pragma option push -b-
enum TTokenType { DELIMITER, NUMBER, VARIABLE, COMMAND, CHARS, NONE };
#pragma option pop

class DELPHICLASS TElArgument;
class PASCALIMPLEMENTATION TElArgument : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	int FError;
	Lmdtypes::TLMDString FName;
	
public:
	__fastcall TElArgument(Lmdtypes::TLMDString AName);
	virtual void __fastcall AssignValue(const System::Variant &AValue) = 0 ;
	bool __fastcall IsValid(void);
	__property Lmdtypes::TLMDString Name = {read=FName};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElArgument(void) { }
	
};


class DELPHICLASS TElIntegerArgument;
class PASCALIMPLEMENTATION TElIntegerArgument : public TElArgument
{
	typedef TElArgument inherited;
	
protected:
	int FValue;
	
public:
	virtual void __fastcall AssignValue(const System::Variant &AValue);
	__property int Value = {read=FValue, nodefault};
public:
	/* TElArgument.Create */ inline __fastcall TElIntegerArgument(Lmdtypes::TLMDString AName) : TElArgument(AName) { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElIntegerArgument(void) { }
	
};


class DELPHICLASS TElFloatArgument;
class PASCALIMPLEMENTATION TElFloatArgument : public TElArgument
{
	typedef TElArgument inherited;
	
protected:
	System::Extended FValue;
	
public:
	virtual void __fastcall AssignValue(const System::Variant &AValue);
	__property System::Extended Value = {read=FValue};
public:
	/* TElArgument.Create */ inline __fastcall TElFloatArgument(Lmdtypes::TLMDString AName) : TElArgument(AName) { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElFloatArgument(void) { }
	
};


class DELPHICLASS TElStringArgument;
class PASCALIMPLEMENTATION TElStringArgument : public TElArgument
{
	typedef TElArgument inherited;
	
protected:
	Lmdtypes::TLMDString FValue;
	
public:
	virtual void __fastcall AssignValue(const System::Variant &AValue);
	__property Lmdtypes::TLMDString Value = {read=FValue};
public:
	/* TElArgument.Create */ inline __fastcall TElStringArgument(Lmdtypes::TLMDString AName) : TElArgument(AName) { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElStringArgument(void) { }
	
};


class DELPHICLASS TElArgumentList;
class PASCALIMPLEMENTATION TElArgumentList : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
public:
	TElArgument* operator[](int Index) { return Arguments[Index]; }
	
private:
	TElArgument* __fastcall GetArg(int Index);
	void __fastcall PutArg(int Index, const TElArgument* Value);
	
public:
	__property TElArgument* Arguments[int Index] = {read=GetArg, write=PutArg/*, default*/};
public:
	/* TLMDObjectList.Create */ inline __fastcall TElArgumentList(void) : Lmdobjectlist::TLMDObjectList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElArgumentList(void) { }
	
};


class DELPHICLASS TElFunction;
class PASCALIMPLEMENTATION TElFunction : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
public:
	TElArgument* operator[](int Index) { return Arguments[Index]; }
	
protected:
	Lmdtypes::TLMDString FName;
	System::Variant FResult;
	TElArgumentList* FArgumentList;
	TElArgument* __fastcall Get(int Index);
	int __fastcall GetArgumentCount(void);
	
public:
	__fastcall TElFunction(void);
	__fastcall virtual ~TElFunction(void);
	virtual void __fastcall Execute(void) = 0 ;
	__property Lmdtypes::TLMDString Name = {read=FName};
	__property int ArgumentCount = {read=GetArgumentCount, nodefault};
	__property TElArgument* Arguments[int Index] = {read=Get/*, default*/};
	__property System::Variant Result = {read=FResult};
};


class DELPHICLASS TElSinFunction;
class PASCALIMPLEMENTATION TElSinFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElSinFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElSinFunction(void) { }
	
};


class DELPHICLASS TElLogFunction;
class PASCALIMPLEMENTATION TElLogFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElLogFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElLogFunction(void) { }
	
};


class DELPHICLASS TElCosFunction;
class PASCALIMPLEMENTATION TElCosFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElCosFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElCosFunction(void) { }
	
};


class DELPHICLASS TElTanFunction;
class PASCALIMPLEMENTATION TElTanFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElTanFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElTanFunction(void) { }
	
};


class DELPHICLASS TElCotFunction;
class PASCALIMPLEMENTATION TElCotFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElCotFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElCotFunction(void) { }
	
};


class DELPHICLASS TElACosFunction;
class PASCALIMPLEMENTATION TElACosFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElACosFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElACosFunction(void) { }
	
};


class DELPHICLASS TElASinFunction;
class PASCALIMPLEMENTATION TElASinFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElASinFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElASinFunction(void) { }
	
};


class DELPHICLASS TElLnFunction;
class PASCALIMPLEMENTATION TElLnFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElLnFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElLnFunction(void) { }
	
};


class DELPHICLASS TElLog10Function;
class PASCALIMPLEMENTATION TElLog10Function : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElLog10Function(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElLog10Function(void) { }
	
};


class DELPHICLASS TElATanFunction;
class PASCALIMPLEMENTATION TElATanFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElATanFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElATanFunction(void) { }
	
};


class DELPHICLASS TElExpFunction;
class PASCALIMPLEMENTATION TElExpFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElExpFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElExpFunction(void) { }
	
};


class DELPHICLASS TElPowerFunction;
class PASCALIMPLEMENTATION TElPowerFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElPowerFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElPowerFunction(void) { }
	
};


class DELPHICLASS TElSqrtFunction;
class PASCALIMPLEMENTATION TElSqrtFunction : public TElFunction
{
	typedef TElFunction inherited;
	
public:
	__fastcall TElSqrtFunction(void);
	virtual void __fastcall Execute(void);
public:
	/* TElFunction.Destroy */ inline __fastcall virtual ~TElSqrtFunction(void) { }
	
};


class DELPHICLASS TElFunctionList;
class PASCALIMPLEMENTATION TElFunctionList : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
public:
	TElFunction* operator[](int Index) { return Functions[Index]; }
	
private:
	Lmdtypes::TLMDString FCaption;
	
protected:
	TElFunction* __fastcall GetFunction(int Index);
	void __fastcall PutFunction(int Index, const TElFunction* Value);
	
public:
	TElFunction* __fastcall LookUpFunction(Lmdtypes::TLMDString AName);
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=FCaption};
	__property TElFunction* Functions[int Index] = {read=GetFunction, write=PutFunction/*, default*/};
public:
	/* TLMDObjectList.Create */ inline __fastcall TElFunctionList(void) : Lmdobjectlist::TLMDObjectList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElFunctionList(void) { }
	
};


class DELPHICLASS TElMathFunctionList;
class PASCALIMPLEMENTATION TElMathFunctionList : public TElFunctionList
{
	typedef TElFunctionList inherited;
	
public:
	__fastcall TElMathFunctionList(void);
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElMathFunctionList(void) { }
	
};


class DELPHICLASS TElFunctionListGroups;
class PASCALIMPLEMENTATION TElFunctionListGroups : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
public:
	TElFunctionList* operator[](int Index) { return FunctionLists[Index]; }
	
private:
	TElFunctionList* __fastcall GetList(int Index);
	void __fastcall PutList(int Index, const TElFunctionList* Value);
	
public:
	TElFunction* __fastcall LookUpFunction(Lmdtypes::TLMDString AName);
	__property TElFunctionList* FunctionLists[int Index] = {read=GetList, write=PutList/*, default*/};
public:
	/* TLMDObjectList.Create */ inline __fastcall TElFunctionListGroups(void) : Lmdobjectlist::TLMDObjectList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElFunctionListGroups(void) { }
	
};


class DELPHICLASS TElMathParser;
class PASCALIMPLEMENTATION TElMathParser : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	void __fastcall SetExpr(const Lmdtypes::TLMDString Value);
	
protected:
	TElFunction* FCommand;
	Lmdtypes::TLMDString FExpr;
	int Prog;
	Lmdtypes::TLMDString Token;
	TTokenType TokType;
	Classes::TStrings* FVariables;
	TElFunctionListGroups* FFunctionListGroups;
	Lmdtypes::TLMDString FArgumentDelimiters;
	TElMathParserErrorEvent FOnParseError;
	System::Extended __fastcall EvalExp(void);
	bool __fastcall IsAlpha(System::WideChar c);
	bool __fastcall IsDelimiter(System::WideChar c);
	bool __fastcall IsDigit(System::WideChar c);
	bool __fastcall IsSpace(System::WideChar c);
	bool __fastcall IsQuote(System::WideChar c);
	System::Variant __fastcall GetResult();
	TElFunction* __fastcall LookUp(System::UnicodeString S);
	void __fastcall Atom(System::Extended &Res);
	void __fastcall EvalExp2(System::Extended &Res);
	void __fastcall EvalExp3(System::Extended &Res);
	void __fastcall EvalExp4(System::Extended &Res);
	void __fastcall EvalExp5(System::Extended &Res);
	void __fastcall EvalExp6(System::Extended &Res);
	void __fastcall GetToken(void);
	void __fastcall PutBack(void);
	void __fastcall SError(System::Byte Num);
	void __fastcall SetVariables(const Classes::TStrings* Value);
	
public:
	__fastcall TElMathParser(void)/* overload */;
	__fastcall TElMathParser(const System::UnicodeString AExpr)/* overload */;
	__fastcall virtual ~TElMathParser(void);
	__property Lmdtypes::TLMDString Expression = {read=FExpr, write=SetExpr};
	__property System::Variant Result = {read=GetResult};
	__property TElFunctionListGroups* FunctionListGroups = {read=FFunctionListGroups, write=FFunctionListGroups};
	__property Classes::TStrings* Variables = {read=FVariables, write=SetVariables};
	__property Lmdtypes::TLMDString ArgumentDelimiters = {read=FArgumentDelimiters, write=FArgumentDelimiters};
	__property TElMathParserErrorEvent OnParseError = {read=FOnParseError, write=FOnParseError};
};


//-- var, const, procedure ---------------------------------------------------
static const WideChar CArgumentDelimiters = (WideChar)(0x3b);

}	/* namespace Elmathparser */
using namespace Elmathparser;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElmathparserHPP
