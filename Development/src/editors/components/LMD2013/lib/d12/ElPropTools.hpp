// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elproptools.pas' rev: 20.00

#ifndef ElproptoolsHPP
#define ElproptoolsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Eltools.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elproptools
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LoadSetProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadFloatProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE Typinfo::PPropInfo __fastcall GetPropertyRecord(System::TObject* Comp, System::UnicodeString PropertyName);
extern PACKAGE bool __fastcall HasProperty(System::TObject* Comp, System::UnicodeString PropertyName);
extern PACKAGE void __fastcall LoadObject(System::TObject* Comp, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadCollection(Classes::TCollection* Collection, System::UnicodeString Name, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadIntegerProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadEnumProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadStringProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadWideStringProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadWideStringList(Classes::TStrings* Strings, System::UnicodeString Name, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall LoadStringList(Classes::TStrings* Strings, System::UnicodeString Name, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreStringList(Classes::TStrings* Strings, System::UnicodeString Name, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreObject(System::TObject* Comp, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreCollection(Classes::TCollection* Collection, System::UnicodeString Name, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreIntegerProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreEnumProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreStringProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreWideStringProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreWideStringList(Classes::TStrings* Strings, System::UnicodeString Name, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreSetProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);
extern PACKAGE void __fastcall StoreFloatProperty(System::TObject* Comp, Typinfo::PPropInfo Prop, Elini::TElIniFile* Storage);

}	/* namespace Elproptools */
using namespace Elproptools;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElproptoolsHPP
