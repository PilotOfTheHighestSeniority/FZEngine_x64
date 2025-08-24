// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdeldbconst.pas' rev: 20.00

#ifndef LmdeldbconstHPP
#define LmdeldbconstHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdeldbconst
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElUpdateStylesType { stPattern, stFontAndStyles, stHint, stCheckBox, stImages, stCaption, stShowCaption };
#pragma option pop

typedef System::UnicodeString TElTableName;

class DELPHICLASS EOnUndefinedGridColumnsDataSet;
class PASCALIMPLEMENTATION EOnUndefinedGridColumnsDataSet : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EOnUndefinedGridColumnsDataSet(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EOnUndefinedGridColumnsDataSet(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EOnUndefinedGridColumnsDataSet(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EOnUndefinedGridColumnsDataSet(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EOnUndefinedGridColumnsDataSet(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EOnUndefinedGridColumnsDataSet(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EOnUndefinedGridColumnsDataSet(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EOnUndefinedGridColumnsDataSet(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EOnUndefinedGridColumnsDataSet(void) { }
	
};


class DELPHICLASS ENoValidDataSetName;
class PASCALIMPLEMENTATION ENoValidDataSetName : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ENoValidDataSetName(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ENoValidDataSetName(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ENoValidDataSetName(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ENoValidDataSetName(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ENoValidDataSetName(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ENoValidDataSetName(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ENoValidDataSetName(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ENoValidDataSetName(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ENoValidDataSetName(void) { }
	
};


class DELPHICLASS EIncorrectFieldName;
class PASCALIMPLEMENTATION EIncorrectFieldName : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EIncorrectFieldName(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EIncorrectFieldName(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EIncorrectFieldName(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EIncorrectFieldName(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EIncorrectFieldName(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EIncorrectFieldName(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EIncorrectFieldName(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EIncorrectFieldName(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EIncorrectFieldName(void) { }
	
};


class DELPHICLASS EIncorrectColumnIndex;
class PASCALIMPLEMENTATION EIncorrectColumnIndex : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EIncorrectColumnIndex(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EIncorrectColumnIndex(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EIncorrectColumnIndex(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EIncorrectColumnIndex(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EIncorrectColumnIndex(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EIncorrectColumnIndex(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EIncorrectColumnIndex(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EIncorrectColumnIndex(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EIncorrectColumnIndex(void) { }
	
};


class DELPHICLASS EErrorInPattern;
class PASCALIMPLEMENTATION EErrorInPattern : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EErrorInPattern(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EErrorInPattern(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EErrorInPattern(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EErrorInPattern(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EErrorInPattern(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EErrorInPattern(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EErrorInPattern(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EErrorInPattern(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EErrorInPattern(void) { }
	
};


class DELPHICLASS EOnGoToBookmark;
class PASCALIMPLEMENTATION EOnGoToBookmark : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EOnGoToBookmark(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EOnGoToBookmark(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EOnGoToBookmark(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EOnGoToBookmark(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EOnGoToBookmark(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EOnGoToBookmark(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EOnGoToBookmark(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EOnGoToBookmark(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EOnGoToBookmark(void) { }
	
};


class DELPHICLASS EOnMoveError;
class PASCALIMPLEMENTATION EOnMoveError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EOnMoveError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EOnMoveError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EOnMoveError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EOnMoveError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EOnMoveError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EOnMoveError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EOnMoveError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EOnMoveError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EOnMoveError(void) { }
	
};


class DELPHICLASS EOnErrorInRelation;
class PASCALIMPLEMENTATION EOnErrorInRelation : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EOnErrorInRelation(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EOnErrorInRelation(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EOnErrorInRelation(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EOnErrorInRelation(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EOnErrorInRelation(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EOnErrorInRelation(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EOnErrorInRelation(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EOnErrorInRelation(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EOnErrorInRelation(void) { }
	
};


#pragma option push -b-
enum TElDBUnicodeMode { umFieldType, umForceUTF8, umForceUnicode };
#pragma option pop

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::ResourceString _SErrorInMTree;
#define Lmdeldbconst_SErrorInMTree System::LoadResourceString(&Lmdeldbconst::_SErrorInMTree)
extern PACKAGE System::ResourceString _SDeleteFromDenyDataSet;
#define Lmdeldbconst_SDeleteFromDenyDataSet System::LoadResourceString(&Lmdeldbconst::_SDeleteFromDenyDataSet)
extern PACKAGE System::ResourceString _SMasterDetailIncompatible;
#define Lmdeldbconst_SMasterDetailIncompatible System::LoadResourceString(&Lmdeldbconst::_SMasterDetailIncompatible)
extern PACKAGE System::ResourceString _SOnErrorInRelation;
#define Lmdeldbconst_SOnErrorInRelation System::LoadResourceString(&Lmdeldbconst::_SOnErrorInRelation)
extern PACKAGE System::ResourceString _SNoSetInstall;
#define Lmdeldbconst_SNoSetInstall System::LoadResourceString(&Lmdeldbconst::_SNoSetInstall)
extern PACKAGE System::ResourceString _SNoDSetInstall;
#define Lmdeldbconst_SNoDSetInstall System::LoadResourceString(&Lmdeldbconst::_SNoDSetInstall)
extern PACKAGE System::ResourceString _SOnMoveError;
#define Lmdeldbconst_SOnMoveError System::LoadResourceString(&Lmdeldbconst::_SOnMoveError)
extern PACKAGE System::ResourceString _SOnGoToBookmark;
#define Lmdeldbconst_SOnGoToBookmark System::LoadResourceString(&Lmdeldbconst::_SOnGoToBookmark)
extern PACKAGE System::ResourceString _SErrorInPattern;
#define Lmdeldbconst_SErrorInPattern System::LoadResourceString(&Lmdeldbconst::_SErrorInPattern)
extern PACKAGE System::ResourceString _SErrorPrebuildLevel;
#define Lmdeldbconst_SErrorPrebuildLevel System::LoadResourceString(&Lmdeldbconst::_SErrorPrebuildLevel)
extern PACKAGE System::ResourceString _SNoColumnSetAssigned;
#define Lmdeldbconst_SNoColumnSetAssigned System::LoadResourceString(&Lmdeldbconst::_SNoColumnSetAssigned)
extern PACKAGE System::ResourceString _SNoValidDataSetName;
#define Lmdeldbconst_SNoValidDataSetName System::LoadResourceString(&Lmdeldbconst::_SNoValidDataSetName)
extern PACKAGE System::ResourceString _SIncorrectColumnIndex;
#define Lmdeldbconst_SIncorrectColumnIndex System::LoadResourceString(&Lmdeldbconst::_SIncorrectColumnIndex)
extern PACKAGE System::ResourceString _SIncorrectFieldName;
#define Lmdeldbconst_SIncorrectFieldName System::LoadResourceString(&Lmdeldbconst::_SIncorrectFieldName)
extern PACKAGE System::ResourceString _SLMDNbrFirst;
#define Lmdeldbconst_SLMDNbrFirst System::LoadResourceString(&Lmdeldbconst::_SLMDNbrFirst)
extern PACKAGE System::ResourceString _SLMDNbrPrior;
#define Lmdeldbconst_SLMDNbrPrior System::LoadResourceString(&Lmdeldbconst::_SLMDNbrPrior)
extern PACKAGE System::ResourceString _SLMDNbrNext;
#define Lmdeldbconst_SLMDNbrNext System::LoadResourceString(&Lmdeldbconst::_SLMDNbrNext)
extern PACKAGE System::ResourceString _SLMDNbrLast;
#define Lmdeldbconst_SLMDNbrLast System::LoadResourceString(&Lmdeldbconst::_SLMDNbrLast)
extern PACKAGE System::ResourceString _SLMDNbrInsert;
#define Lmdeldbconst_SLMDNbrInsert System::LoadResourceString(&Lmdeldbconst::_SLMDNbrInsert)
extern PACKAGE System::ResourceString _SLMDNbrDelete;
#define Lmdeldbconst_SLMDNbrDelete System::LoadResourceString(&Lmdeldbconst::_SLMDNbrDelete)
extern PACKAGE System::ResourceString _SLMDNbrEdit;
#define Lmdeldbconst_SLMDNbrEdit System::LoadResourceString(&Lmdeldbconst::_SLMDNbrEdit)
extern PACKAGE System::ResourceString _SLMDNbrPost;
#define Lmdeldbconst_SLMDNbrPost System::LoadResourceString(&Lmdeldbconst::_SLMDNbrPost)
extern PACKAGE System::ResourceString _SLMDNbrCancel;
#define Lmdeldbconst_SLMDNbrCancel System::LoadResourceString(&Lmdeldbconst::_SLMDNbrCancel)
extern PACKAGE System::ResourceString _SLMDNbrRefresh;
#define Lmdeldbconst_SLMDNbrRefresh System::LoadResourceString(&Lmdeldbconst::_SLMDNbrRefresh)
extern PACKAGE System::ResourceString _SLMDNbrSearch;
#define Lmdeldbconst_SLMDNbrSearch System::LoadResourceString(&Lmdeldbconst::_SLMDNbrSearch)
extern PACKAGE System::ResourceString _SLMDNbrSetFilter;
#define Lmdeldbconst_SLMDNbrSetFilter System::LoadResourceString(&Lmdeldbconst::_SLMDNbrSetFilter)
extern PACKAGE System::ResourceString _SLMDNbrRemoveFilter;
#define Lmdeldbconst_SLMDNbrRemoveFilter System::LoadResourceString(&Lmdeldbconst::_SLMDNbrRemoveFilter)
extern PACKAGE System::ResourceString _SLMDNbrClear;
#define Lmdeldbconst_SLMDNbrClear System::LoadResourceString(&Lmdeldbconst::_SLMDNbrClear)
extern PACKAGE System::ResourceString _SLMDNbrOpen;
#define Lmdeldbconst_SLMDNbrOpen System::LoadResourceString(&Lmdeldbconst::_SLMDNbrOpen)
extern PACKAGE System::ResourceString _SLMDNbrClose;
#define Lmdeldbconst_SLMDNbrClose System::LoadResourceString(&Lmdeldbconst::_SLMDNbrClose)
extern PACKAGE System::ResourceString _SLMDNbrFindFirst;
#define Lmdeldbconst_SLMDNbrFindFirst System::LoadResourceString(&Lmdeldbconst::_SLMDNbrFindFirst)
extern PACKAGE System::ResourceString _SLMDNbrFindPrior;
#define Lmdeldbconst_SLMDNbrFindPrior System::LoadResourceString(&Lmdeldbconst::_SLMDNbrFindPrior)
extern PACKAGE System::ResourceString _SLMDNbrFindNext;
#define Lmdeldbconst_SLMDNbrFindNext System::LoadResourceString(&Lmdeldbconst::_SLMDNbrFindNext)
extern PACKAGE System::ResourceString _SLMDNbrFindLast;
#define Lmdeldbconst_SLMDNbrFindLast System::LoadResourceString(&Lmdeldbconst::_SLMDNbrFindLast)
extern PACKAGE System::ResourceString _SLMDTnbrFirstRoot;
#define Lmdeldbconst_SLMDTnbrFirstRoot System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrFirstRoot)
extern PACKAGE System::ResourceString _SLMDTnbrFirst;
#define Lmdeldbconst_SLMDTnbrFirst System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrFirst)
extern PACKAGE System::ResourceString _SLMDTnbrPrior;
#define Lmdeldbconst_SLMDTnbrPrior System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrPrior)
extern PACKAGE System::ResourceString _SLMDTnbrNext;
#define Lmdeldbconst_SLMDTnbrNext System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrNext)
extern PACKAGE System::ResourceString _SLMDTnbrLast;
#define Lmdeldbconst_SLMDTnbrLast System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrLast)
extern PACKAGE System::ResourceString _SLMDTnbrLastRoot;
#define Lmdeldbconst_SLMDTnbrLastRoot System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrLastRoot)
extern PACKAGE System::ResourceString _SLMDTnbrInsert;
#define Lmdeldbconst_SLMDTnbrInsert System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrInsert)
extern PACKAGE System::ResourceString _SLMDTnbrInsertSubItem;
#define Lmdeldbconst_SLMDTnbrInsertSubItem System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrInsertSubItem)
extern PACKAGE System::ResourceString _SLMDTnbrDelete;
#define Lmdeldbconst_SLMDTnbrDelete System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrDelete)
extern PACKAGE System::ResourceString _SLMDTnbrEdit;
#define Lmdeldbconst_SLMDTnbrEdit System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrEdit)
extern PACKAGE System::ResourceString _SLMDTnbrRefresh;
#define Lmdeldbconst_SLMDTnbrRefresh System::LoadResourceString(&Lmdeldbconst::_SLMDTnbrRefresh)

}	/* namespace Lmdeldbconst */
using namespace Lmdeldbconst;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdeldbconstHPP
