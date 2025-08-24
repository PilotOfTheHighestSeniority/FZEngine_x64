// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlist.pas' rev: 20.00

#ifndef LmdlistHPP
#define LmdlistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdbuffer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlist
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDCompareItemEvent)(System::TObject* Sender, int item1, int item2, int result);

struct TLMDBiDynNode;
typedef TLMDBiDynNode *PLMDBiDynNode;

struct TLMDBiDynNode
{
	
public:
	void *item;
	TLMDBiDynNode *next;
	TLMDBiDynNode *prev;
};


class DELPHICLASS TLMDList;
class PASCALIMPLEMENTATION TLMDList : public Lmdbuffer::TLMDBuffer
{
	typedef Lmdbuffer::TLMDBuffer inherited;
	
public:
	void * operator[](int Index) { return Items[Index]; }
	
private:
	TLMDBiDynNode *FCurrent;
	TLMDBiDynNode *FLast;
	TLMDBiDynNode *FRoot;
	TLMDCompareItemEvent FOnCompareItem;
	PLMDBiDynNode __fastcall AllocNode(void);
	void __fastcall FreeNode(PLMDBiDynNode Node);
	
protected:
	virtual void __fastcall FirstNode(void * &node);
	virtual void __fastcall NextNode(void * &node);
	virtual void * __fastcall GetItem(void * node);
	virtual bool __fastcall EOFBuffer(void * node);
	void __fastcall SetItem(int index, void * item);
	
public:
	__fastcall virtual TLMDList(Classes::TPersistent* AOwner);
	__fastcall virtual ~TLMDList(void);
	System::TObject* __fastcall Item(void);
	void __fastcall First(void);
	void __fastcall Next(void);
	void __fastcall Last(void);
	void __fastcall Prev(void);
	bool __fastcall IsLast(void);
	void __fastcall Seek(int index);
	virtual bool __fastcall IsEmpty(void);
	virtual bool __fastcall IsFull(void);
	virtual void __fastcall Put(void * item);
	virtual void * __fastcall Get(void);
	int __fastcall IndexOf(void * aItem);
	void __fastcall Remove(void * aItem);
	void * __fastcall LastItem(void);
	void * __fastcall Extract(void);
	void * __fastcall ExtractByNr(int index);
	void * __fastcall GetItemByNr(int index);
	void __fastcall Delete(void);
	void __fastcall Add(void * item);
	void __fastcall Prepend(void * Item);
	void __fastcall Insert(void * Item);
	void __fastcall InsertAt(void * Item, int index);
	virtual void __fastcall Clear(void);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	__property void * Items[int Index] = {read=GetItemByNr, write=SetItem/*, default*/};
	__property TLMDCompareItemEvent OnCompareItem = {read=FOnCompareItem, write=FOnCompareItem};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlist */
using namespace Lmdlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlistHPP
