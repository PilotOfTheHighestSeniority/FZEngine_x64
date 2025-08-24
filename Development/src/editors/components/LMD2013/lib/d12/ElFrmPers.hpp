// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elfrmpers.pas' rev: 20.00

#ifndef ElfrmpersHPP
#define ElfrmpersHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elmtree.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Eltopmost.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elfrmpers
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElPersistOption { epoState, epoPosition, epoProperties, epoActiveControl, epoSize };
#pragma option pop

typedef Set<TElPersistOption, epoState, epoSize>  TElPersistOptions;

class DELPHICLASS TElMinMaxInfo;
class DELPHICLASS TElFormPersist;
class PASCALIMPLEMENTATION TElMinMaxInfo : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	#pragma pack(push,1)
	tagMINMAXINFO FInfo;
	#pragma pack(pop)
	TElFormPersist* FOwner;
	void __fastcall SetInfo(int index, int Value);
	int __fastcall GetInfo(int index);
	
__published:
	__property int MaxPosX = {read=GetInfo, write=SetInfo, index=0, default=0};
	__property int MaxPosY = {read=GetInfo, write=SetInfo, index=1, default=0};
	__property int MaxSizeX = {read=GetInfo, write=SetInfo, index=2, default=0};
	__property int MaxSizeY = {read=GetInfo, write=SetInfo, index=3, default=0};
	__property int MaxTrackX = {read=GetInfo, write=SetInfo, index=4, default=0};
	__property int MaxTrackY = {read=GetInfo, write=SetInfo, index=5, default=0};
	__property int MinTrackX = {read=GetInfo, write=SetInfo, index=6, default=0};
	__property int MinTrackY = {read=GetInfo, write=SetInfo, index=7, default=0};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElMinMaxInfo(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElMinMaxInfo(void) : Classes::TPersistent() { }
	
};


class DELPHICLASS TElStoredProps;
class PASCALIMPLEMENTATION TElStoredProps : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	/* TObject.Create */ inline __fastcall TElStoredProps(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TElStoredProps(void) { }
	
};


class PASCALIMPLEMENTATION TElFormPersist : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FTopMost;
	Eltopmost::TElTopmost* ATopmost;
	TElPersistOptions FPersistOptions;
	bool FActive;
	TElMinMaxInfo* FMinMaxInfo;
	Elmtree::TElMTree* FProps;
	Elini::TElIniFile* FStorage;
	System::UnicodeString FStoragePath;
	Classes::TNotifyEvent FOnSave;
	Classes::TNotifyEvent FOnRestore;
	Elhook::TElHook* FHook;
	TElStoredProps* FStoredProps;
	Types::TRect FSaveSize;
	Types::TRect RealDims;
	bool FFormSaved;
	void __fastcall SetStorage(Elini::TElIniFile* newValue);
	void __fastcall SetMinMaxInfo(TElMinMaxInfo* newValue);
	void __fastcall SetActive(bool newValue);
	void __fastcall OnHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall OnAfterHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall ReadPropsList(Classes::TStream* Stream);
	void __fastcall WritePropsList(Classes::TStream* Stream);
	void __fastcall OnSavePropData(System::TObject* Sender, Elmtree::TElMTreeItem* Item, Classes::TStream* Stream);
	void __fastcall OnLoadPropData(System::TObject* Sender, Elmtree::TElMTreeItem* Item, Classes::TStream* Stream);
	void __fastcall OnDelPropData(System::TObject* Sender, Elmtree::TElMTreeItem* Item, void * Data);
	Elmtree::TElMTree* __fastcall GetPropsToStore(void);
	void __fastcall SetTopMost(bool Value);
	
protected:
	bool FFlipped;
	virtual void __fastcall TriggerSaveEvent(void);
	virtual void __fastcall TriggerRestoreEvent(void);
	void __fastcall InfoChanged(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall UpdatePosition(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall Loaded(void);
	void __fastcall SetFlipped(bool Value);
	void __fastcall DoFlip(bool Flip);
	
public:
	__fastcall virtual TElFormPersist(Classes::TComponent* AOwner);
	__fastcall virtual ~TElFormPersist(void);
	void __fastcall Save(void);
	void __fastcall Restore(void);
	void __fastcall SavePosition(void);
	void __fastcall RestorePosition(void);
	void __fastcall SaveProps(void);
	void __fastcall RestoreProps(void);
	__property Elmtree::TElMTree* PropsToStore = {read=GetPropsToStore};
	__property bool Flipped = {read=FFlipped, write=SetFlipped, nodefault};
	
__published:
	__property Elini::TElIniFile* Storage = {read=FStorage, write=SetStorage};
	__property System::UnicodeString StoragePath = {read=FStoragePath, write=FStoragePath};
	__property Classes::TNotifyEvent OnSave = {read=FOnSave, write=FOnSave};
	__property Classes::TNotifyEvent OnRestore = {read=FOnRestore, write=FOnRestore};
	__property TElMinMaxInfo* MinMaxInfo = {read=FMinMaxInfo, write=SetMinMaxInfo};
	__property bool Active = {read=FActive, write=SetActive, default=1};
	__property TElPersistOptions PersistOptions = {read=FPersistOptions, write=FPersistOptions, nodefault};
	__property TElStoredProps* StoredProps = {read=FStoredProps};
	__property bool TopMost = {read=FTopMost, write=SetTopMost, nodefault};
};


#pragma option push -b-
enum TElStoreType { estComp, estProp, estCollection };
#pragma option pop

struct TElPropData
{
	
public:
	TElStoreType PropType;
	bool Store;
	System::UnicodeString Name;
};


typedef TElPropData *PElPropData;

//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elfrmpers */
using namespace Elfrmpers;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElfrmpersHPP
