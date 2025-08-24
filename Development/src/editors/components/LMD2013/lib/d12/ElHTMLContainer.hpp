// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhtmlcontainer.pas' rev: 20.00

#ifndef ElhtmlcontainerHPP
#define ElhtmlcontainerHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhtmlcontainer
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElHTMLChangeLink;
class DELPHICLASS TElHTMLContainer;
class PASCALIMPLEMENTATION TElHTMLChangeLink : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TElHTMLContainer* FSender;
	Classes::TNotifyEvent FOnChange;
	
public:
	__fastcall virtual ~TElHTMLChangeLink(void);
	DYNAMIC void __fastcall Change(void);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TElHTMLContainer* Sender = {read=FSender, write=FSender};
public:
	/* TObject.Create */ inline __fastcall TElHTMLChangeLink(void) : System::TObject() { }
	
};


class DELPHICLASS TElHTMLListItem;
class PASCALIMPLEMENTATION TElHTMLListItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdtypes::TLMDString FCaption;
	System::UnicodeString FName;
	void __fastcall SetName(const System::UnicodeString aValue);
	void __fastcall SetCaption(const Lmdtypes::TLMDString aValue);
	void __fastcall LinesChange(System::TObject* Sender);
	
protected:
	virtual System::UnicodeString __fastcall GetDisplayName();
	
public:
	__fastcall virtual TElHTMLListItem(Classes::TCollection* Collection);
	__fastcall virtual ~TElHTMLListItem(void);
	
__published:
	__property Index;
	__property System::UnicodeString Name = {read=FName, write=SetName};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
};


class DELPHICLASS TElHTMLListItems;
class PASCALIMPLEMENTATION TElHTMLListItems : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElHTMLListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TElHTMLContainer* FOwner;
	HIDESBASE TElHTMLListItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, const TElHTMLListItem* Value);
	int __fastcall GetItemByName(System::UnicodeString index);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	virtual void __fastcall SetItemName(Classes::TCollectionItem* Item);
	System::UnicodeString __fastcall UniqueName();
	virtual Classes::TCollectionItemClass __fastcall GetItemClass(void);
	
public:
	__fastcall TElHTMLListItems(Classes::TComponent* aOwner);
	HIDESBASE TElHTMLListItem* __fastcall Add(void);
	__property TElHTMLListItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
	__property int ItemByName[System::UnicodeString index] = {read=GetItemByName};
	__property TElHTMLContainer* TextContainer = {read=FOwner};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TElHTMLListItems(void) { }
	
};


class PASCALIMPLEMENTATION TElHTMLContainer : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Classes::TList* FClients;
	TElHTMLListItems* FItems;
	TElHTMLListItems* __fastcall GetItems(void);
	int __fastcall GetCount(void);
	
protected:
	int __fastcall GetNamedIndex(System::UnicodeString aValue);
	
public:
	__fastcall virtual TElHTMLContainer(Classes::TComponent* aOwner);
	__fastcall virtual ~TElHTMLContainer(void);
	DYNAMIC void __fastcall Change(void);
	void __fastcall RegisterChanges(TElHTMLChangeLink* aValue);
	void __fastcall UnRegisterChanges(TElHTMLChangeLink* aValue);
	__property int Count = {read=GetCount, nodefault};
	__property int ItemByName[System::UnicodeString index] = {read=GetNamedIndex};
	
__published:
	__property About;
	__property TElHTMLListItems* Items = {read=GetItems, write=FItems};
	__property OnChange;
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhtmlcontainer */
using namespace Elhtmlcontainer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhtmlcontainerHPP
