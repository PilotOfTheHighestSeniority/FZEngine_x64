// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdobjectlist.pas' rev: 20.00

#ifndef LmdobjectlistHPP
#define LmdobjectlistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdobjectlist
{
//-- type declarations -------------------------------------------------------
typedef int __fastcall (*TLMDListSortCompare)(void * Item1, void * Item2, void * Cargo);

typedef int __fastcall (__closure *TLMDListSortCompareEx)(void * Item1, void * Item2, void * Cargo);

typedef void __fastcall (__closure *TLMDListDeleteEvent)(System::TObject* Sender, void * &Item);

class DELPHICLASS TLMDObjectList;
class PASCALIMPLEMENTATION TLMDObjectList : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
public:
	void * operator[](int Index) { return Items[Index]; }
	
protected:
	bool FAutoClearObjects;
	int FCapacity;
	int FCount;
	Lmdtypes::TPointerList *FList;
	TLMDListDeleteEvent FOnDelete;
	__classmethod void __fastcall Error(const System::UnicodeString Msg, int Data);
	virtual void * __fastcall Get(int Index);
	virtual void __fastcall Grow(void);
	virtual void __fastcall Put(int Index, const void * Item);
	void __fastcall SetCapacity(int NewCapacity);
	void __fastcall SetCount(int NewCount);
	void __fastcall IntDelete(int Index);
	virtual void __fastcall TriggerDeleteEvent(void * Item, int Index);
	
public:
	__fastcall TLMDObjectList(void);
	__fastcall virtual ~TLMDObjectList(void);
	void __fastcall CheckRange(int Index);
	void * __fastcall FastGet(int Index);
	int __fastcall Add(const void * Item);
	int __fastcall AddAndCheckDuplicates(const void * Item);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall Clear(void);
	virtual void __fastcall Delete(int Index);
	virtual void __fastcall DeleteRange(int StartIndex, int EndIndex);
	void __fastcall Exchange(int Index1, int Index2);
	TLMDObjectList* __fastcall Expand(void);
	void * __fastcall First(void);
	int __fastcall IndexOf(const void * Item);
	int __fastcall IndexOfBack(int StartIndex, const void * Item);
	int __fastcall IndexOfFrom(int StartIndex, const void * Item);
	void __fastcall Insert(int Index, const void * Item);
	void * __fastcall Last(void);
	void __fastcall Move(int CurIndex, int NewIndex);
	void __fastcall MoveRange(int CurStart, int CurEnd, int NewStart);
	void __fastcall Pack(void);
	int __fastcall Remove(const void * Item);
	void __fastcall Sort(TLMDListSortCompare Compare, const void * Cargo);
	void __fastcall SortC(TLMDListSortCompareEx Compare, const void * Cargo);
	__property bool AutoClearObjects = {read=FAutoClearObjects, write=FAutoClearObjects, nodefault};
	__property int Capacity = {read=FCapacity, write=SetCapacity, nodefault};
	__property int Count = {read=FCount, write=SetCount, nodefault};
	__property void * Items[int Index] = {read=Get, write=Put/*, default*/};
	__property Lmdtypes::PPointerList List = {read=FList};
	__property TLMDListDeleteEvent OnDelete = {read=FOnDelete, write=FOnDelete};
};


class DELPHICLASS TLMDInterfacedObjectList;
class PASCALIMPLEMENTATION TLMDInterfacedObjectList : public TLMDObjectList
{
	typedef TLMDObjectList inherited;
	
private:
	System::_di_IInterface FOwnerInterface;
	
protected:
	int __stdcall _AddRef(void);
	int __stdcall _Release(void);
	
public:
	virtual HRESULT __stdcall QueryInterface(const GUID &IID, /* out */ void *Obj);
	virtual void __fastcall AfterConstruction(void);
public:
	/* TLMDObjectList.Create */ inline __fastcall TLMDInterfacedObjectList(void) : TLMDObjectList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TLMDInterfacedObjectList(void) { }
	
private:
	void *__IInterface;	/* System::IInterface */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator System::_di_IInterface()
	{
		System::_di_IInterface intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IInterface*(void) { return (IInterface*)&__IInterface; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word AlignMem = 0x500;

}	/* namespace Lmdobjectlist */
using namespace Lmdobjectlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdobjectlistHPP
