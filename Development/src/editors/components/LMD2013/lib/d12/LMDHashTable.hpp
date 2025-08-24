// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdhashtable.pas' rev: 20.00

#ifndef LmdhashtableHPP
#define LmdhashtableHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdhashtable
{
//-- type declarations -------------------------------------------------------
typedef TMetaClass* TLMDHashTableTraitsClass;

#pragma option push -b-
enum TLMDHashUpdateAction { uaDelete, uaNothing };
#pragma option pop

class DELPHICLASS TLMDHashTableTraits;
class DELPHICLASS TLMDHashTable;
class PASCALIMPLEMENTATION TLMDHashTableTraits : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	__classmethod virtual bool __fastcall BeforeAdd(System::TObject* AItem, TLMDHashTable* ATable);
	__classmethod virtual int __fastcall MakeHashI(System::TObject* AItem);
	__classmethod virtual int __fastcall MakeHashK(const void *AKey);
	__classmethod virtual bool __fastcall Compare(const void *AKey, System::TObject* AItem);
	__classmethod virtual TLMDHashUpdateAction __fastcall OnUpdate(System::TObject* AItem);
public:
	/* TObject.Create */ inline __fastcall TLMDHashTableTraits(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDHashTableTraits(void) { }
	
};


class DELPHICLASS TLMDHashTableColl;
class PASCALIMPLEMENTATION TLMDHashTableColl : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::TObject* Item;
	System::TObject* Next;
public:
	/* TObject.Create */ inline __fastcall TLMDHashTableColl(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDHashTableColl(void) { }
	
};


typedef void __fastcall (__closure *TLMDHashTableItemProc)(System::TObject* AItem);

typedef void __fastcall (__closure *TLMDHashTableItemProcEx)(System::TObject* AItem, void * AUserData);

class PASCALIMPLEMENTATION TLMDHashTable : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	typedef DynamicArray<System::TObject*> _TLMDHashTable__1;
	
	
private:
	TLMDHashTableTraitsClass FTraits;
	bool FOwnItems;
	_TLMDHashTable__1 FItems;
	int FIndexMask;
	int FCount;
	void __fastcall Grow(int AOldLength);
	void __fastcall Rehash(int AOldLength);
	void __fastcall InsertItem(System::TObject* AItem);
	TLMDHashTableColl* __fastcall CreateColl(System::TObject* AItem, System::TObject* ANext);
	bool __fastcall DecodeEntry(System::TObject* ACur, /* out */ System::TObject* &AItem, /* out */ System::TObject* &ANext, /* out */ bool &AIsCol);
	
public:
	__fastcall TLMDHashTable(TLMDHashTableTraitsClass ATraits, bool AOwnItems);
	__fastcall virtual ~TLMDHashTable(void);
	__classmethod int __fastcall IntHash(int AKey);
	__classmethod int __fastcall PtrHash(void * AKey);
	__classmethod int __fastcall StrHash(const Lmdtypes::TLMDString AKey);
	void __fastcall Clear(void);
	bool __fastcall Add(System::TObject* AItem);
	bool __fastcall Remove(const void *AKey);
	System::TObject* __fastcall Find(const void *AKey);
	void __fastcall GetAll(Classes::TList* AResult)/* overload */;
	void __fastcall GetAll(TLMDHashTableItemProc AProc)/* overload */;
	void __fastcall GetAll(TLMDHashTableItemProcEx AProc, void * AUserData)/* overload */;
	void __fastcall Update(void);
	__property int Count = {read=FCount, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdhashtable */
using namespace Lmdhashtable;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdhashtableHPP
