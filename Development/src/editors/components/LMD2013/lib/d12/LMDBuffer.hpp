// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbuffer.pas' rev: 20.00

#ifndef LmdbufferHPP
#define LmdbufferHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbuffer
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDDestroyItemEvent)(System::TObject* Sender, void * item);

typedef void __fastcall (__closure *TLMDGetItemSizeEvent)(System::TObject* Sender, void * item, int &size);

struct TLMDDynNode;
typedef TLMDDynNode *PLMDDynNode;

struct TLMDDynNode
{
	
public:
	void *item;
	TLMDDynNode *next;
};


class DELPHICLASS TLMDBuffer;
class PASCALIMPLEMENTATION TLMDBuffer : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
protected:
	int FUpdateCount;
	int FMaxEntries;
	int FCount;
	TLMDDestroyItemEvent FOnDestroyItem;
	TLMDGetItemSizeEvent FOnGetItemSize;
	virtual void __fastcall FirstNode(void * &node) = 0 ;
	virtual void __fastcall NextNode(void * &node) = 0 ;
	virtual void * __fastcall GetItem(void * node) = 0 ;
	int __fastcall GetItemSize(void * node);
	virtual bool __fastcall EOFBuffer(void * node) = 0 ;
	
public:
	__fastcall virtual TLMDBuffer(Classes::TPersistent* Owner);
	__fastcall virtual ~TLMDBuffer(void);
	virtual bool __fastcall IsEmpty(void) = 0 ;
	virtual bool __fastcall IsFull(void) = 0 ;
	virtual void __fastcall Put(void * item) = 0 ;
	virtual void * __fastcall Get(void) = 0 ;
	virtual void __fastcall Clear(void) = 0 ;
	HIDESBASE void __fastcall BeginUpdate(void);
	HIDESBASE void __fastcall EndUpdate(void);
	bool __fastcall Updating(void);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	virtual void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall LoadFromFile(const System::UnicodeString Filename);
	void __fastcall SaveToFile(const System::UnicodeString Filename);
	__property int Count = {read=FCount, nodefault};
	__property int MaxEntries = {read=FMaxEntries, write=FMaxEntries, default=-1};
	__property TLMDDestroyItemEvent OnDestroyItem = {read=FOnDestroyItem, write=FOnDestroyItem};
	__property TLMDGetItemSizeEvent OnGetItemSize = {read=FOnGetItemSize, write=FOnGetItemSize};
};


//-- var, const, procedure ---------------------------------------------------
#define buffer_type L"@LMDBufferStream-V0.1@"

}	/* namespace Lmdbuffer */
using namespace Lmdbuffer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbufferHPP
