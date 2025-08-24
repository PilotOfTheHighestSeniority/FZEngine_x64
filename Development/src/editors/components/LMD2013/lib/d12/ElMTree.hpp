// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elmtree.pas' rev: 20.00

#ifndef ElmtreeHPP
#define ElmtreeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elmtree
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElMTreeItem;
class PASCALIMPLEMENTATION TElMTreeItem : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TElMTreeItem* FParent;
	void *FData;
	Lmdobjectlist::TLMDObjectList* FList;
	int FTag;
	
public:
	virtual void __fastcall MoveTo(TElMTreeItem* NewParent);
	virtual void __fastcall MoveToIns(TElMTreeItem* NewParent, int AnIndex);
	__property TElMTreeItem* Parent = {read=FParent, write=FParent};
	__property int Tag = {read=FTag, write=FTag, nodefault};
	__property void * Data = {read=FData, write=FData};
	__property Lmdobjectlist::TLMDObjectList* List = {read=FList, write=FList};
public:
	/* TObject.Create */ inline __fastcall TElMTreeItem(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TElMTreeItem(void) { }
	
};


typedef void __fastcall (*TIterProc)(TElMTreeItem* Item, int Index, bool &ContinueIterate, void * IterateData);

typedef void __fastcall (__closure *TItemSaveEvent)(System::TObject* Sender, TElMTreeItem* Item, Classes::TStream* Stream);

typedef void __fastcall (__closure *TElMTreeItemDelete)(System::TObject* Sender, TElMTreeItem* Item, void * Data);

class DELPHICLASS TElMTree;
class PASCALIMPLEMENTATION TElMTree : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TElMTreeItem* FRoot;
	int FCount;
	TItemSaveEvent FOnItemSave;
	TItemSaveEvent FOnItemLoad;
	TElMTreeItemDelete FOnItemDelete;
	TElMTreeItem* __fastcall GetItem(int index);
	
protected:
	virtual void __fastcall TriggerItemSaveEvent(TElMTreeItem* Item, Classes::TStream* Stream);
	virtual void __fastcall TriggerItemLoadEvent(TElMTreeItem* Item, Classes::TStream* Stream);
	virtual void __fastcall TriggerItemDeleteEvent(TElMTreeItem* Item, void * Data);
	
public:
	__fastcall TElMTree(void);
	__fastcall virtual ~TElMTree(void);
	virtual TElMTreeItem* __fastcall AddItem(TElMTreeItem* Parent, void * Value);
	virtual TElMTreeItem* __fastcall InsertItem(TElMTreeItem* Parent, int Index, void * Value);
	void __fastcall DeleteItem(TElMTreeItem* Item);
	void __fastcall MoveTo(TElMTreeItem* Item, TElMTreeItem* NewParent);
	virtual void __fastcall Clear(void);
	int __fastcall GetIndex(TElMTreeItem* Item);
	int __fastcall GetAbsIndex(TElMTreeItem* Item);
	TElMTreeItem* __fastcall GetNextSibling(TElMTreeItem* Item);
	void __fastcall Iterate(TIterProc IterateProc, void * IterateData);
	virtual void __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	virtual void __fastcall SaveSubTreeToStream(TElMTreeItem* Item, Classes::TStream* Stream, bool ReadRoot = true);
	virtual void __fastcall LoadSubTreeFromStream(TElMTreeItem* Item, Classes::TStream* Stream, bool ReadRoot = true);
	void __fastcall MoveToIns(TElMTreeItem* Item, TElMTreeItem* NewParent, int Index);
	TElMTreeItem* __fastcall FindData(void * Data);
	int __fastcall GetLevel(TElMTreeItem* Item);
	__property int Count = {read=FCount, nodefault};
	__property TElMTreeItem* Item[int index] = {read=GetItem};
	__property TItemSaveEvent OnItemSave = {read=FOnItemSave, write=FOnItemSave};
	__property TItemSaveEvent OnItemLoad = {read=FOnItemLoad, write=FOnItemLoad};
	__property TElMTreeItemDelete OnItemDelete = {read=FOnItemDelete, write=FOnItemDelete};
	__property TElMTreeItem* Root = {read=FRoot};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elmtree */
using namespace Elmtree;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElmtreeHPP
