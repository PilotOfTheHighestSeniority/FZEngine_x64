// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhashlist.pas' rev: 20.00

#ifndef ElhashlistHPP
#define ElhashlistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elcrc32.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhashlist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EElHashListError;
class PASCALIMPLEMENTATION EElHashListError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElHashListError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElHashListError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElHashListError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElHashListError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElHashListError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElHashListError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElHashListError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElHashListError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElHashListError(void) { }
	
};


typedef StaticArray<int, 4> THash;

typedef THash *PHash;

struct THashRecord
{
	
public:
	THash *Hash;
	void *ItemData;
};


typedef THashRecord *PHashRecord;

typedef StaticArray<PHashRecord, 134217727> THashList;

typedef THashList *PHashList;

#pragma option push -b-
enum TElHashType { ehtMD5, ehtQuick, ehtCRC32 };
#pragma option pop

class DELPHICLASS TElHashList;
typedef void __fastcall (__closure *OnHashDeleteEvent)(TElHashList* Sender, void * Data);

#pragma option push -b-
enum THashInsertDupesMode { himInsert, himRaise, himReplace, himIgnore, himMove };
#pragma option pop

class PASCALIMPLEMENTATION TElHashList : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	bool FAutoClearObjects;
	bool FNoCase;
	TElHashType FHashType;
	THashList *FList;
	int FCount;
	int FCapacity;
	OnHashDeleteEvent FOnDelete;
	bool FQuickHash;
	THashInsertDupesMode FInsertDupesMode;
	bool FRaiseOnAbsence;
	void __fastcall Grow(void);
	void __fastcall SetCapacity(int NewCapacity);
	void * __fastcall GetItem(System::UnicodeString Hash);
	void __fastcall SetQuickHash(bool newValue);
	void __fastcall SetHashType(TElHashType newValue);
	void __fastcall SetAutoClearObjects(bool newValue);
	
protected:
	virtual int __fastcall CalcQuickHash(System::UnicodeString Hash);
	
public:
	__fastcall virtual ~TElHashList(void);
	void __fastcall AddItem(System::UnicodeString Hash, void * Value);
	void __fastcall DeleteItem(System::UnicodeString Hash);
	void __fastcall InsertItem(int Index, System::UnicodeString Hash, void * Value);
	int __fastcall GetIndex(System::UnicodeString Hash);
	void __fastcall Clear(void);
	__property int Count = {read=FCount, nodefault};
	__property int Capacity = {read=FCapacity, nodefault};
	void * __fastcall GetByIndex(int Index);
	__fastcall TElHashList(void);
	__property void * Item[System::UnicodeString Hash] = {read=GetItem};
	__property OnHashDeleteEvent OnDelete = {read=FOnDelete, write=FOnDelete};
	__property bool QuickHash = {read=FQuickHash, write=SetQuickHash, nodefault};
	__property bool RaiseOnAbsence = {read=FRaiseOnAbsence, write=FRaiseOnAbsence, default=0};
	__property THashInsertDupesMode InsertDupesMode = {read=FInsertDupesMode, write=FInsertDupesMode, nodefault};
	__property TElHashType HashType = {read=FHashType, write=SetHashType, nodefault};
	__property bool NoCase = {read=FNoCase, write=FNoCase, nodefault};
	__property bool AutoClearObjects = {read=FAutoClearObjects, write=SetAutoClearObjects, nodefault};
};


//-- var, const, procedure ---------------------------------------------------
static const int MaxHashListSize = 0x7ffffff;

}	/* namespace Elhashlist */
using namespace Elhashlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhashlistHPP
