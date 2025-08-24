// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elopts.pas' rev: 20.00

#ifndef EloptsHPP
#define EloptsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Registry.hpp>	// Pascal unit
#include <Inifiles.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elopts
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElStorageType { eosRegistry, eosIni, eosElIni };
#pragma option pop

class DELPHICLASS TElOptions;
class PASCALIMPLEMENTATION TElOptions : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
protected:
	bool FAutoSave;
	System::UnicodeString FIniName;
	System::UnicodeString FIniSection;
	bool FLoading;
	Elini::TElIniFile* FStorage;
	TElStorageType FStorageType;
	virtual void __fastcall SetAutoSave(bool Value);
	
public:
	__fastcall virtual TElOptions(Classes::TComponent* AOwner);
	__fastcall virtual ~TElOptions(void);
	virtual void __fastcall Load(void);
	virtual void __fastcall Save(void);
	__property bool Loading = {read=FLoading, nodefault};
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property bool AutoSave = {read=FAutoSave, write=SetAutoSave, nodefault};
	__property System::UnicodeString IniName = {read=FIniName, write=FIniName};
	__property System::UnicodeString IniSection = {read=FIniSection, write=FIniSection};
	__property Elini::TElIniFile* Storage = {read=FStorage, write=FStorage};
	__property TElStorageType StorageType = {read=FStorageType, write=FStorageType, nodefault};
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


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elopts */
using namespace Elopts;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EloptsHPP
