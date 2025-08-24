// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elstrtoken.pas' rev: 20.00

#ifndef ElstrtokenHPP
#define ElstrtokenHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elstrtoken
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EElStrTokenizerError;
class PASCALIMPLEMENTATION EElStrTokenizerError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElStrTokenizerError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElStrTokenizerError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElStrTokenizerError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElStrTokenizerError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElStrTokenizerError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElStrTokenizerError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElStrTokenizerError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElStrTokenizerError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElStrTokenizerError(void) { }
	
};


class DELPHICLASS TElStringTokenizer;
class PASCALIMPLEMENTATION TElStringTokenizer : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	int FPos;
	System::UnicodeString FSourceString;
	bool FReturnDelims;
	System::UnicodeString FDelimiters;
	bool FLastWasToken;
	bool FSkipEmptyTokens;
	void __fastcall SetSourceString(System::UnicodeString newValue);
	bool __fastcall IntHasMoreTokens(void);
	bool __fastcall IntNextToken(System::UnicodeString &AResult);
	
public:
	__fastcall TElStringTokenizer(void);
	__fastcall TElStringTokenizer(System::UnicodeString str);
	__fastcall TElStringTokenizer(System::UnicodeString str, System::UnicodeString Delim);
	__fastcall TElStringTokenizer(System::UnicodeString str, System::UnicodeString Delim, bool ReturnDelims);
	bool __fastcall HasMoreTokens(void);
	System::UnicodeString __fastcall NextToken();
	int __fastcall CountTokens(void);
	System::UnicodeString __fastcall NextTokenDelim(System::UnicodeString Delims);
	void __fastcall FindAll(Classes::TStrings* AStrings);
	__property System::UnicodeString SourceString = {read=FSourceString, write=SetSourceString};
	__property bool ReturnDelims = {read=FReturnDelims, write=FReturnDelims, nodefault};
	__property System::UnicodeString Delimiters = {read=FDelimiters, write=FDelimiters};
	__property bool SkipEmptyTokens = {read=FSkipEmptyTokens, write=FSkipEmptyTokens, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElStringTokenizer(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elstrtoken */
using namespace Elstrtoken;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElstrtokenHPP
