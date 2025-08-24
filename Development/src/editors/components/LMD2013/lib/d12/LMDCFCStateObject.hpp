// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcfcstateobject.pas' rev: 20.00

#ifndef LmdcfcstateobjectHPP
#define LmdcfcstateobjectHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdcfcsettingobject.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------
typedef Byte TLMDStateList[7];
#define TLMDStateList TLMDStateList*

namespace Lmdcfcstateobject
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDStateKind { skFocused, skMouseAbove, skDown, skModified, skReadOnly, skWrongData, skDisabled };
#pragma option pop

typedef StaticArray<System::UnicodeString, 7> Lmdcfcstateobject__1;

class DELPHICLASS TLMDCFCStateObject;
class PASCALIMPLEMENTATION TLMDCFCStateObject : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	TLMDStateList FKind;
	Classes::TStringList* FSettings;
	int FLinkIndex;
	void __fastcall SetStringList(const Classes::TStringList* Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadKind(Classes::TReader* Reader);
	void __fastcall WriteKind(Classes::TWriter* Writer);
	void __fastcall ReadSettings(Classes::TReader* Reader);
	void __fastcall WriteSettings(Classes::TWriter* Writer);
	
public:
	__fastcall virtual TLMDCFCStateObject(Classes::TCollection* Collection);
	__fastcall virtual ~TLMDCFCStateObject(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	void __fastcall Synchronize(void);
	void __fastcall SynchronizeName(void);
	bool __fastcall Paint(Controls::TControl* aControl);
	TLMDStateList __fastcall getKind();
	void __fastcall setKind(System::Byte *aStateList);
	bool __fastcall Add(Classes::TPersistent* aSettingObject, bool replace);
	int __fastcall IndexOfSetting(const Lmdcfcsettingobject::TLMDCFCSettingObjectKind aValue);
	
__published:
	__property Classes::TStringList* Settings = {read=FSettings, write=SetStringList};
};


class DELPHICLASS TLMDCFCStateObjects;
class PASCALIMPLEMENTATION TLMDCFCStateObjects : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	TLMDCFCStateObject* operator[](int Index) { return Items[Index]; }
	
private:
	Lmdcfcsettingobject::TLMDCFCSettingObjects* FObjects;
	HIDESBASE TLMDCFCStateObject* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, TLMDCFCStateObject* Value);
	void __fastcall SetObjects(Lmdcfcsettingobject::TLMDCFCSettingObjects* aValue);
	
protected:
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TLMDCFCStateObjects(Lmdcustomcomponent::TLMDCustomComponent* Owner);
	__fastcall virtual ~TLMDCFCStateObjects(void);
	HIDESBASE TLMDCFCStateObject* __fastcall Add(void);
	int __fastcall ItemByKind(System::Byte *Index);
	__property TLMDCFCStateObject* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
	__property Lmdcfcsettingobject::TLMDCFCSettingObjects* SettingsObjects = {read=FObjects, write=SetObjects};
	void __fastcall Synchronize(void);
	void __fastcall SynchronizeNames(void);
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt CFCSELFLINK = -2;
static const ShortInt CFCCONTROLLINK = -1;
static const ShortInt StateIgnore = 0x0;
static const ShortInt StateOn = 0x1;
static const ShortInt StateOff = 0x2;
extern PACKAGE TLMDStateList stateNormal;
extern PACKAGE TLMDStateList stateDisabled;
extern PACKAGE TLMDStateList stateError;
extern PACKAGE TLMDStateList stateFocused;
extern PACKAGE TLMDStateList stateReadOnly;
extern PACKAGE TLMDStateList stateHot;
extern PACKAGE TLMDStateList statePressed;
extern PACKAGE TLMDStateList stateModified;
extern PACKAGE Lmdcfcstateobject__1 TLMDStateKindStr;
extern PACKAGE int __fastcall LMDCFCGetAvailableStatesCount(void);
extern PACKAGE bool __fastcall LMDCFCCompareStates(System::Byte *s1, System::Byte *s2);
extern PACKAGE System::UnicodeString __fastcall LMDCFCGetStateDescription(System::Byte *state)/* overload */;
extern PACKAGE System::UnicodeString __fastcall LMDCFCGetStateDescription(int index)/* overload */;

}	/* namespace Lmdcfcstateobject */
using namespace Lmdcfcstateobject;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcfcstateobjectHPP
