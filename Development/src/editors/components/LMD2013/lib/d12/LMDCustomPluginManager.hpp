// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustompluginmanager.pas' rev: 20.00

#ifndef LmdcustompluginmanagerHPP
#define LmdcustompluginmanagerHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdpluginmodule.hpp>	// Pascal unit
#include <Lmdpluginmanager.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdpluginimpl.hpp>	// Pascal unit
#include <Lmdvariants.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustompluginmanager
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDPluginOnLoad)(System::UnicodeString APluginPath, bool &Accept);

class DELPHICLASS TLMDPluginDataModules;
class PASCALIMPLEMENTATION TLMDPluginDataModules : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDPluginDataModules(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDPluginDataModules(void) { }
	
};


class DELPHICLASS TLMDPluginDataModuleItem;
class PASCALIMPLEMENTATION TLMDPluginDataModuleItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdpluginmodule::TLMDPluginModule* FModule;
	
__published:
	__property Lmdpluginmodule::TLMDPluginModule* Module = {read=FModule, write=FModule};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDPluginDataModuleItem(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDPluginDataModuleItem(void) { }
	
};


typedef void __fastcall (__closure *TLMDOnPluginEvent)(System::TObject* Sendet, void * AData);

class DELPHICLASS TLMDCustomPluginEvent;
class PASCALIMPLEMENTATION TLMDCustomPluginEvent : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	TLMDOnPluginEvent FOnPluginEvent;
	System::WideString FName;
	
__published:
	__property TLMDOnPluginEvent OnPluginEvent = {read=FOnPluginEvent, write=FOnPluginEvent};
	__property System::WideString Name = {read=FName, write=FName};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDCustomPluginEvent(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDCustomPluginEvent(void) { }
	
};


class DELPHICLASS TLMDCustomPluginEvents;
class PASCALIMPLEMENTATION TLMDCustomPluginEvents : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDCustomPluginEvents(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDCustomPluginEvents(void) { }
	
};


class DELPHICLASS TLMDCustomPluginManager;
class PASCALIMPLEMENTATION TLMDCustomPluginManager : public Lmdpluginimpl::TLMDPluginComponent
{
	typedef Lmdpluginimpl::TLMDPluginComponent inherited;
	
public:
	Lmdpluginmanager::_di_ILMDPlugin operator[](int Index) { return Plugins[Index]; }
	
private:
	bool FAutoLoading;
	Classes::TStrings* FHostParameters;
	Lmdpluginmanager::TLMDBaseMenuController* FMenuController;
	Classes::TInterfaceList* FPlugins;
	Classes::TStrings* FPluginsToLoad;
	Lmdpluginmanager::TLMDBaseToolbarController* FToolbarController;
	Lmdpluginmanager::_di_ILMDHost FHost;
	System::UnicodeString FPathMask;
	TLMDPluginDataModules* FPluginModules;
	TLMDPluginOnLoad FOnLoad;
	TLMDCustomPluginEvents* FEvents;
	Lmdpluginimpl::TLMDPluginEvent* FEventCallback;
	Lmdvariants::TLMDVariantList* FInvokes;
	int __fastcall GetPluginCount(void);
	void __fastcall SetPluginsToLoad(Classes::TStrings* AList);
	Lmdpluginmanager::_di_ILMDPlugin __fastcall GetPlugin(int AIndex);
	System::Variant __fastcall GetInvoke(int AIndex);
	
public:
	__fastcall virtual TLMDCustomPluginManager(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomPluginManager(void);
	virtual void __fastcall Loaded(void);
	bool __fastcall LoadPlugin(const System::UnicodeString AFileName);
	bool __fastcall AddPlugin(Lmdpluginmanager::_di_ILMDPlugin APlugin);
	bool __fastcall LoadPlugins(void);
	bool __fastcall UnloadPlugin(int AIndex);
	bool __fastcall UnloadPlugins(void);
	void __fastcall OnPerformPluginEvent(const System::WideString AName, void * AData);
	__property bool AutoLoading = {read=FAutoLoading, write=FAutoLoading, nodefault};
	__property Classes::TStrings* HostParameters = {read=FHostParameters, write=FHostParameters};
	__property Lmdpluginmanager::TLMDBaseMenuController* MenuController = {read=FMenuController, write=FMenuController};
	__property int PluginsCount = {read=GetPluginCount, nodefault};
	__property Classes::TStrings* PluginsToLoad = {read=FPluginsToLoad, write=SetPluginsToLoad};
	__property Lmdpluginmanager::TLMDBaseToolbarController* ToolbarController = {read=FToolbarController, write=FToolbarController};
	__property Lmdpluginmanager::_di_ILMDHost Host = {read=FHost, write=FHost};
	__property Lmdpluginmanager::_di_ILMDPlugin Plugins[int Index] = {read=GetPlugin/*, default*/};
	__property System::UnicodeString PathMask = {read=FPathMask, write=FPathMask};
	__property TLMDPluginDataModules* PluginModules = {read=FPluginModules, write=FPluginModules};
	__property TLMDPluginOnLoad OnLoad = {read=FOnLoad, write=FOnLoad};
	__property TLMDCustomPluginEvents* Events = {read=FEvents, write=FEvents};
	__property System::Variant PluginInvoke[int Index] = {read=GetInvoke};
};


class DELPHICLASS TLMDPluginManager;
class PASCALIMPLEMENTATION TLMDPluginManager : public TLMDCustomPluginManager
{
	typedef TLMDCustomPluginManager inherited;
	
public:
	__property PluginsToLoad;
	
__published:
	__property AutoLoading;
	__property HostParameters;
	__property MenuController;
	__property ToolbarController;
	__property PathMask;
	__property PluginModules;
	__property OnLoad;
	__property Events;
	__property About;
public:
	/* TLMDCustomPluginManager.Create */ inline __fastcall virtual TLMDPluginManager(Classes::TComponent* AOwner) : TLMDCustomPluginManager(AOwner) { }
	/* TLMDCustomPluginManager.Destroy */ inline __fastcall virtual ~TLMDPluginManager(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcustompluginmanager */
using namespace Lmdcustompluginmanager;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustompluginmanagerHPP
