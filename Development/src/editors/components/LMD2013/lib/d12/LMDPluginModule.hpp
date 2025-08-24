// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdpluginmodule.pas' rev: 20.00

#ifndef LmdpluginmoduleHPP
#define LmdpluginmoduleHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdpluginmanager.hpp>	// Pascal unit
#include <Lmdpluginimpl.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdpluginmodule
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomPluginParameter;
class PASCALIMPLEMENTATION TLMDCustomPluginParameter : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdtypes::TLMDString FName;
	Lmdpluginmanager::TLMDParameterType FParamType;
	bool FIsOptional;
	
public:
	__property Lmdtypes::TLMDString Name = {read=FName, write=FName};
	__property Lmdpluginmanager::TLMDParameterType ParamType = {read=FParamType, write=FParamType, nodefault};
	__property bool IsOptional = {read=FIsOptional, write=FIsOptional, nodefault};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDCustomPluginParameter(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDCustomPluginParameter(void) { }
	
};


class DELPHICLASS TLMDPluginParameter;
class PASCALIMPLEMENTATION TLMDPluginParameter : public TLMDCustomPluginParameter
{
	typedef TLMDCustomPluginParameter inherited;
	
__published:
	__property Name;
	__property ParamType;
	__property IsOptional;
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDPluginParameter(Classes::TCollection* Collection) : TLMDCustomPluginParameter(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDPluginParameter(void) { }
	
};


class DELPHICLASS TLMDPluginParameters;
class PASCALIMPLEMENTATION TLMDPluginParameters : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDPluginParameters(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDPluginParameters(void) { }
	
};


class DELPHICLASS TLMDCustomPluginAction;
class PASCALIMPLEMENTATION TLMDCustomPluginAction : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdtypes::TLMDString FName;
	TLMDPluginParameters* FParameters;
	Lmdpluginmanager::TLMDPerformActionEvent FOnPerformAction;
	
public:
	__fastcall virtual TLMDCustomPluginAction(Classes::TCollection* Collection);
	__fastcall virtual ~TLMDCustomPluginAction(void);
	__property Lmdtypes::TLMDString Name = {read=FName, write=FName};
	__property TLMDPluginParameters* Parameters = {read=FParameters, write=FParameters};
	__property Lmdpluginmanager::TLMDPerformActionEvent OnPerformAction = {read=FOnPerformAction, write=FOnPerformAction};
};


class DELPHICLASS TLMDPluginAction;
class PASCALIMPLEMENTATION TLMDPluginAction : public TLMDCustomPluginAction
{
	typedef TLMDCustomPluginAction inherited;
	
__published:
	__property Name;
	__property Parameters;
	__property OnPerformAction;
public:
	/* TLMDCustomPluginAction.Create */ inline __fastcall virtual TLMDPluginAction(Classes::TCollection* Collection) : TLMDCustomPluginAction(Collection) { }
	/* TLMDCustomPluginAction.Destroy */ inline __fastcall virtual ~TLMDPluginAction(void) { }
	
};


class DELPHICLASS TLMDPluginActions;
class PASCALIMPLEMENTATION TLMDPluginActions : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDPluginActions(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDPluginActions(void) { }
	
};


class DELPHICLASS TLMDPluginForms;
class PASCALIMPLEMENTATION TLMDPluginForms : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDPluginForms(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDPluginForms(void) { }
	
};


class DELPHICLASS TLMDCustomPluginForm;
class PASCALIMPLEMENTATION TLMDCustomPluginForm : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdpluginimpl::TLMDPluginForm* FForm;
	Lmdtypes::TLMDString FName;
	
public:
	__property Lmdpluginimpl::TLMDPluginForm* Form = {read=FForm, write=FForm};
	__property Lmdtypes::TLMDString Name = {read=FName, write=FName};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDCustomPluginForm(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDCustomPluginForm(void) { }
	
};


class DELPHICLASS TLMDPluginForm;
class PASCALIMPLEMENTATION TLMDPluginForm : public TLMDCustomPluginForm
{
	typedef TLMDCustomPluginForm inherited;
	
__published:
	__property Form;
	__property Name;
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDPluginForm(Classes::TCollection* Collection) : TLMDCustomPluginForm(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDPluginForm(void) { }
	
};


class DELPHICLASS TLMDGuid;
class PASCALIMPLEMENTATION TLMDGuid : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	#pragma pack(push,1)
	GUID FGuid;
	#pragma pack(pop)
	System::UnicodeString __fastcall GetGuid();
	void __fastcall SetGuid(System::UnicodeString AValue);
	
public:
	__fastcall virtual TLMDGuid(Classes::TCollection* Collection);
	
__published:
	__property System::UnicodeString Guid = {read=GetGuid, write=SetGuid};
public:
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDGuid(void) { }
	
};


class DELPHICLASS TLMDGuids;
class PASCALIMPLEMENTATION TLMDGuids : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDGuids(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDGuids(void) { }
	
};


class DELPHICLASS TLMDCustomPluginModule;
class PASCALIMPLEMENTATION TLMDCustomPluginModule : public Classes::TDataModule
{
	typedef Classes::TDataModule inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	System::UnicodeString FAuthor;
	System::Word FMajorVersion;
	System::Word FMinorVersion;
	System::UnicodeString FProjectFolder;
	TLMDPluginActions* FActions;
	Lmdtypes::TLMDString FFileName;
	TLMDGuids* FGuids;
	Lmdtypes::TLMDString FDescription;
	Lmdpluginimpl::TLMDPlugin* FPlugin;
	Lmdpluginmanager::_di_ILMDPluginEvent __fastcall GetPluginEvent();
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	void __fastcall InitPlugin(void);
	
protected:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	
public:
	__fastcall virtual TLMDCustomPluginModule(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomPluginModule(void);
	Lmdpluginmanager::_di_ILMDPlugin __fastcall GetPlugin();
	__property System::UnicodeString Author = {read=FAuthor, write=FAuthor};
	__property System::Word MajorVersion = {read=FMajorVersion, write=FMajorVersion, nodefault};
	__property System::Word MinorVersion = {read=FMinorVersion, write=FMinorVersion, nodefault};
	__property System::UnicodeString ProjectFolder = {read=FProjectFolder, write=FProjectFolder};
	__property TLMDPluginActions* Actions = {read=FActions, write=FActions};
	__property Lmdtypes::TLMDString FileName = {read=FFileName, write=FFileName};
	__property TLMDGuids* Guids = {read=FGuids, write=FGuids};
	__property Lmdtypes::TLMDString Description = {read=FDescription, write=FDescription};
	__property Lmdpluginmanager::_di_ILMDPluginEvent PluginEvent = {read=GetPluginEvent};
	__property Lmdpluginimpl::TLMDPlugin* Plugin = {read=FPlugin};
public:
	/* TDataModule.CreateNew */ inline __fastcall virtual TLMDCustomPluginModule(Classes::TComponent* AOwner, int Dummy) : Classes::TDataModule(AOwner, Dummy) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TLMDPluginModule;
class PASCALIMPLEMENTATION TLMDPluginModule : public TLMDCustomPluginModule
{
	typedef TLMDCustomPluginModule inherited;
	
__published:
	__property Author;
	__property MajorVersion;
	__property MinorVersion;
	__property ProjectFolder;
	__property Actions;
	__property FileName;
	__property Guids;
	__property Description;
	__property About;
public:
	/* TLMDCustomPluginModule.Create */ inline __fastcall virtual TLMDPluginModule(Classes::TComponent* AOwner) : TLMDCustomPluginModule(AOwner) { }
	/* TLMDCustomPluginModule.Destroy */ inline __fastcall virtual ~TLMDPluginModule(void) { }
	
public:
	/* TDataModule.CreateNew */ inline __fastcall virtual TLMDPluginModule(Classes::TComponent* AOwner, int Dummy) : TLMDCustomPluginModule(AOwner, Dummy) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdpluginmodule */
using namespace Lmdpluginmodule;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdpluginmoduleHPP
