// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elobjlist.pas' rev: 20.00

#ifndef ElobjlistHPP
#define ElobjlistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elobjlist
{
//-- type declarations -------------------------------------------------------
typedef TMetaClass* TElObjectListItemClass;

class DELPHICLASS TElObjectListItem;
typedef int __fastcall (*TElObjListSortCompare)(TElObjectListItem* Item1, TElObjectListItem* Item2, void * Cargo);

class DELPHICLASS TElObjectList;
class PASCALIMPLEMENTATION TElObjectList : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
public:
	TElObjectListItem* operator[](int Index) { return Items[Index]; }
	
private:
	unsigned FLastID;
	TElObjectListItemClass FListItemClass;
	Classes::TPersistent* FOwner;
	TElObjectListItem* __fastcall GetItems(int Index);
	void __fastcall SetItems(int Index, TElObjectListItem* Value);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	
public:
	__fastcall TElObjectList(Classes::TPersistent* Owner, TElObjectListItemClass ListItemClass);
	HIDESBASE TElObjectListItem* __fastcall Add(void);
	void __fastcall AddItem(TElObjectListItem* Item);
	virtual void __fastcall AfterLoad(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall AfterSave(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall BeforeLoad(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall BeforeSave(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	HIDESBASE TElObjectListItem* __fastcall First(void);
	HIDESBASE int __fastcall IndexOf(TElObjectListItem* Item);
	HIDESBASE int __fastcall IndexOfBack(int StartIndex, TElObjectListItem* Item);
	HIDESBASE int __fastcall IndexOfFrom(int StartIndex, TElObjectListItem* Item);
	HIDESBASE void __fastcall Insert(int Index, TElObjectListItem* Item);
	HIDESBASE TElObjectListItem* __fastcall Last(void);
	HIDESBASE void __fastcall Sort(TElObjListSortCompare Compare, void * Cargo);
	__property TElObjectListItem* Items[int Index] = {read=GetItems, write=SetItems/*, default*/};
	__property TElObjectListItemClass ListItemClass = {read=FListItemClass, write=FListItemClass};
	
__published:
	__property unsigned LastID = {read=FLastID, nodefault};
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElObjectList(void) { }
	
};


class PASCALIMPLEMENTATION TElObjectListItem : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	unsigned FID;
	TElObjectList* FList;
	bool FLoading;
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	
public:
	__fastcall virtual TElObjectListItem(TElObjectList* List);
	__fastcall virtual ~TElObjectListItem(void);
	virtual void __fastcall AfterLoad(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall AfterSave(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall BeforeLoad(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall BeforeSave(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	__property unsigned ID = {read=FID, nodefault};
	__property TElObjectList* List = {read=FList};
	__property bool Loading = {read=FLoading, write=FLoading, nodefault};
};


class DELPHICLASS TElHeteroObjectList;
class PASCALIMPLEMENTATION TElHeteroObjectList : public TElObjectList
{
	typedef TElObjectList inherited;
	
public:
	virtual void __fastcall BeforeLoad(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
	virtual void __fastcall BeforeSave(Elini::TElIniFile* IniFile, System::UnicodeString KeyName);
public:
	/* TElObjectList.Create */ inline __fastcall TElHeteroObjectList(Classes::TPersistent* Owner, TElObjectListItemClass ListItemClass) : TElObjectList(Owner, ListItemClass) { }
	
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElHeteroObjectList(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elobjlist */
using namespace Elobjlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElobjlistHPP
