// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elregutils.pas' rev: 20.00

#ifndef ElregutilsHPP
#define ElregutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elregutils
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TRegRootType { rrtUnknown, rrtHKEY_CLASSES_ROOT, rrtHKEY_CURRENT_USER, rrtHKEY_LOCAL_MACHINE, rrtHKEY_USERS, rrtHKEY_CURRENT_CONFIG };
#pragma option pop

typedef Set<TRegRootType, rrtUnknown, rrtHKEY_CURRENT_CONFIG>  TRegRoots;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::UnicodeString __fastcall GetLastRegError();
extern PACKAGE bool __fastcall IsValidKeyName(System::AnsiString Name);
extern PACKAGE bool __fastcall KeyClear(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName);
extern PACKAGE bool __fastcall KeyHasValue(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, const System::UnicodeString ValueName, bool &Exists);
extern PACKAGE bool __fastcall KeyRenameValue(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, const System::UnicodeString ValueName, const System::UnicodeString NewName);
extern PACKAGE bool __fastcall KeyDeleteValue(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, const System::UnicodeString ValueName);
extern PACKAGE bool __fastcall KeySetValue(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, const System::UnicodeString ValueName, int ValueType, void * Value, int ValueSize);
extern PACKAGE bool __fastcall KeyCreateSubKey(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, const System::UnicodeString SubKeyName, const System::UnicodeString NewClassName);
extern PACKAGE bool __fastcall KeyDelete(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName);
extern PACKAGE bool __fastcall CopyKey(const System::UnicodeString OldComputerName, const System::UnicodeString NewComputerName, TRegRootType OldRT, TRegRootType NewRT, const System::UnicodeString OldKeyName, const System::UnicodeString NewKeyName);
extern PACKAGE bool __fastcall KeyGetClassName(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, System::UnicodeString &ClassName);
extern PACKAGE bool __fastcall KeyEnumValues(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, Classes::TStringList* SL);
extern PACKAGE bool __fastcall KeyGetValueInfo(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, const System::UnicodeString ValueName, unsigned &ValueType, System::UnicodeString &ValueString);
extern PACKAGE bool __fastcall KeyEnumSubKeys(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, Classes::TStringList* SL);
extern PACKAGE bool __fastcall KeyHasSubKeys(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName);
extern PACKAGE TRegRootType __fastcall NameToRootType(const System::UnicodeString Name);
extern PACKAGE System::UnicodeString __fastcall RootTypeName(TRegRootType RT);
extern PACKAGE System::UnicodeString __fastcall RootTypeShortName(TRegRootType RT);
extern PACKAGE System::UnicodeString __fastcall ValueTypeToString(int VT);
extern PACKAGE HKEY __fastcall RootTypeToHandle(TRegRootType RT);
extern PACKAGE bool __fastcall KeyHasSubKeys0(HKEY Key, const System::UnicodeString KeyName);
extern PACKAGE bool __fastcall KeyEnumSubKeys0(HKEY Key, const System::UnicodeString KeyName, Classes::TStringList* SL);
extern PACKAGE bool __fastcall OpenRegKey(const System::UnicodeString ComputerName, TRegRootType RT, const System::UnicodeString KeyName, HKEY &KeyRes);

}	/* namespace Elregutils */
using namespace Elregutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElregutilsHPP
