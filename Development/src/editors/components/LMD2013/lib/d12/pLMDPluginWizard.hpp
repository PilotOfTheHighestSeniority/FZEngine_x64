// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdpluginwizard.pas' rev: 20.00

#ifndef PlmdpluginwizardHPP
#define PlmdpluginwizardHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Toolsapi.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Vcleditors.hpp>	// Pascal unit
#include <Designmenus.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdpluginwizard
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPluginCustomModule;
class PASCALIMPLEMENTATION TLMDPluginCustomModule : public Designeditors::TCustomModule
{
	typedef Designeditors::TCustomModule inherited;
	
public:
	__classmethod virtual Classes::TComponentClass __fastcall DesignClass();
public:
	/* TCustomModule.Create */ inline __fastcall virtual TLMDPluginCustomModule(Classes::TComponent* ARoot, const Designintf::_di_IDesigner ADesigner) : Designeditors::TCustomModule(ARoot, ADesigner) { }
	/* TCustomModule.Destroy */ inline __fastcall virtual ~TLMDPluginCustomModule(void) { }
	
};


class DELPHICLASS TLMDCustomPluginWizard;
class PASCALIMPLEMENTATION TLMDCustomPluginWizard : public Toolsapi::TNotifierObject
{
	typedef Toolsapi::TNotifierObject inherited;
	
protected:
	virtual System::UnicodeString __fastcall GetFormName();
	virtual Classes::TComponentClass __fastcall GetFormClass(void) = 0 ;
	
public:
	virtual System::UnicodeString __fastcall GetIDString();
	System::UnicodeString __fastcall GetName();
	Toolsapi::TWizardState __fastcall GetState(void);
	void __fastcall Execute(void);
	System::UnicodeString __fastcall GetAuthor();
	virtual System::UnicodeString __fastcall GetComment(void) = 0 ;
	virtual System::UnicodeString __fastcall GetPage();
	unsigned __fastcall GetGlyph(void);
	System::UnicodeString __fastcall GetDesigner()/* overload */;
	virtual Toolsapi::_di_IOTAGalleryCategory __fastcall GetGalleryCategory(void) = 0 ;
	virtual System::UnicodeString __fastcall GetPersonality(void) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDCustomPluginWizard(void) : Toolsapi::TNotifierObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCustomPluginWizard(void) { }
	
private:
	void *__IOTARepositoryWizard80;	/* Toolsapi::IOTARepositoryWizard80 */
	void *__IOTAProjectWizard;	/* Toolsapi::IOTAProjectWizard */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard80()
	{
		Toolsapi::_di_IOTARepositoryWizard80 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard80*(void) { return (IOTARepositoryWizard80*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard60()
	{
		Toolsapi::_di_IOTARepositoryWizard60 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard60*(void) { return (IOTARepositoryWizard60*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAProjectWizard()
	{
		Toolsapi::_di_IOTAProjectWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAProjectWizard*(void) { return (IOTAProjectWizard*)&__IOTAProjectWizard; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard()
	{
		Toolsapi::_di_IOTARepositoryWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard*(void) { return (IOTARepositoryWizard*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAWizard()
	{
		Toolsapi::_di_IOTAWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAWizard*(void) { return (IOTAWizard*)&__IOTARepositoryWizard80; }
	#endif
	
};


class DELPHICLASS TLMDFormGenerator;
class PASCALIMPLEMENTATION TLMDFormGenerator : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	System::UnicodeString FAncestorName;
	
public:
	System::UnicodeString __fastcall GetCreatorType();
	bool __fastcall GetExisting(void);
	System::UnicodeString __fastcall GetFileSystem();
	Toolsapi::_di_IOTAModule __fastcall GetOwner();
	Toolsapi::_di_IOTAProject __fastcall GetCurrentProject();
	bool __fastcall GetUnnamed(void);
	System::UnicodeString __fastcall GetAncestorName();
	System::UnicodeString __fastcall GetImplFileName();
	System::UnicodeString __fastcall GetIntfFileName();
	System::UnicodeString __fastcall GetFormName();
	bool __fastcall GetMainForm(void);
	bool __fastcall GetShowForm(void);
	bool __fastcall GetShowSource(void);
	Toolsapi::_di_IOTAFile __fastcall NewFormFile(const System::UnicodeString FormIdent, const System::UnicodeString AncestorIdent);
	Toolsapi::_di_IOTAFile __fastcall NewImplSource(const System::UnicodeString ModuleIdent, const System::UnicodeString FormIdent, const System::UnicodeString AncestorIdent);
	Toolsapi::_di_IOTAFile __fastcall NewIntfSource(const System::UnicodeString ModuleIdent, const System::UnicodeString FormIdent, const System::UnicodeString AncestorIdent);
	void __fastcall FormCreated(const Toolsapi::_di_IOTAFormEditor FormEditor);
	__fastcall TLMDFormGenerator(const System::UnicodeString FormName, const System::UnicodeString AncestorName);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDFormGenerator(void) { }
	
private:
	void *__IOTAModuleCreator;	/* Toolsapi::IOTAModuleCreator */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAModuleCreator()
	{
		Toolsapi::_di_IOTAModuleCreator intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAModuleCreator*(void) { return (IOTAModuleCreator*)&__IOTAModuleCreator; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTACreator()
	{
		Toolsapi::_di_IOTACreator intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTACreator*(void) { return (IOTACreator*)&__IOTAModuleCreator; }
	#endif
	
};


class DELPHICLASS TLMDOTAFile;
class PASCALIMPLEMENTATION TLMDOTAFile : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	System::UnicodeString FSource;
	
public:
	System::UnicodeString __fastcall GetSource();
	System::TDateTime __fastcall GetAge(void);
	__fastcall TLMDOTAFile(const System::UnicodeString ASource);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDOTAFile(void) { }
	
private:
	void *__IOTAFile;	/* Toolsapi::IOTAFile */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAFile()
	{
		Toolsapi::_di_IOTAFile intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAFile*(void) { return (IOTAFile*)&__IOTAFile; }
	#endif
	
};


class DELPHICLASS TLMDPluginWizard;
class PASCALIMPLEMENTATION TLMDPluginWizard : public TLMDCustomPluginWizard
{
	typedef TLMDCustomPluginWizard inherited;
	
protected:
	virtual Classes::TComponentClass __fastcall GetFormClass(void);
	
public:
	virtual System::UnicodeString __fastcall GetComment();
public:
	/* TObject.Create */ inline __fastcall TLMDPluginWizard(void) : TLMDCustomPluginWizard() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPluginWizard(void) { }
	
private:
	void *__IOTARepositoryWizard80;	/* Toolsapi::IOTARepositoryWizard80 */
	void *__IOTAProjectWizard;	/* Toolsapi::IOTAProjectWizard */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard80()
	{
		Toolsapi::_di_IOTARepositoryWizard80 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard80*(void) { return (IOTARepositoryWizard80*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard60()
	{
		Toolsapi::_di_IOTARepositoryWizard60 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard60*(void) { return (IOTARepositoryWizard60*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAProjectWizard()
	{
		Toolsapi::_di_IOTAProjectWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAProjectWizard*(void) { return (IOTAProjectWizard*)&__IOTAProjectWizard; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard()
	{
		Toolsapi::_di_IOTARepositoryWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard*(void) { return (IOTARepositoryWizard*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAWizard()
	{
		Toolsapi::_di_IOTAWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAWizard*(void) { return (IOTAWizard*)&__IOTARepositoryWizard80; }
	#endif
	
};


class DELPHICLASS TLMDDelphiPluginModuleWizard;
class PASCALIMPLEMENTATION TLMDDelphiPluginModuleWizard : public TLMDPluginWizard
{
	typedef TLMDPluginWizard inherited;
	
public:
	virtual System::UnicodeString __fastcall GetPage();
	virtual System::UnicodeString __fastcall GetIDString();
	virtual Toolsapi::_di_IOTAGalleryCategory __fastcall GetGalleryCategory();
	virtual System::UnicodeString __fastcall GetPersonality();
public:
	/* TObject.Create */ inline __fastcall TLMDDelphiPluginModuleWizard(void) : TLMDPluginWizard() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDDelphiPluginModuleWizard(void) { }
	
private:
	void *__IOTARepositoryWizard80;	/* Toolsapi::IOTARepositoryWizard80 */
	void *__IOTAProjectWizard;	/* Toolsapi::IOTAProjectWizard */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard80()
	{
		Toolsapi::_di_IOTARepositoryWizard80 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard80*(void) { return (IOTARepositoryWizard80*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard60()
	{
		Toolsapi::_di_IOTARepositoryWizard60 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard60*(void) { return (IOTARepositoryWizard60*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAProjectWizard()
	{
		Toolsapi::_di_IOTAProjectWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAProjectWizard*(void) { return (IOTAProjectWizard*)&__IOTAProjectWizard; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard()
	{
		Toolsapi::_di_IOTARepositoryWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard*(void) { return (IOTARepositoryWizard*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAWizard()
	{
		Toolsapi::_di_IOTAWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAWizard*(void) { return (IOTAWizard*)&__IOTARepositoryWizard80; }
	#endif
	
};


class DELPHICLASS TLMDBuilderPluginModuleWizard;
class PASCALIMPLEMENTATION TLMDBuilderPluginModuleWizard : public TLMDPluginWizard
{
	typedef TLMDPluginWizard inherited;
	
public:
	virtual System::UnicodeString __fastcall GetPage();
	virtual System::UnicodeString __fastcall GetIDString();
	virtual Toolsapi::_di_IOTAGalleryCategory __fastcall GetGalleryCategory();
	virtual System::UnicodeString __fastcall GetPersonality();
public:
	/* TObject.Create */ inline __fastcall TLMDBuilderPluginModuleWizard(void) : TLMDPluginWizard() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDBuilderPluginModuleWizard(void) { }
	
private:
	void *__IOTARepositoryWizard80;	/* Toolsapi::IOTARepositoryWizard80 */
	void *__IOTAProjectWizard;	/* Toolsapi::IOTAProjectWizard */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard80()
	{
		Toolsapi::_di_IOTARepositoryWizard80 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard80*(void) { return (IOTARepositoryWizard80*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard60()
	{
		Toolsapi::_di_IOTARepositoryWizard60 intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard60*(void) { return (IOTARepositoryWizard60*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAProjectWizard()
	{
		Toolsapi::_di_IOTAProjectWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAProjectWizard*(void) { return (IOTAProjectWizard*)&__IOTAProjectWizard; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTARepositoryWizard()
	{
		Toolsapi::_di_IOTARepositoryWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTARepositoryWizard*(void) { return (IOTARepositoryWizard*)&__IOTARepositoryWizard80; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAWizard()
	{
		Toolsapi::_di_IOTAWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAWizard*(void) { return (IOTAWizard*)&__IOTARepositoryWizard80; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdpluginwizard */
using namespace Plmdpluginwizard;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdpluginwizardHPP
