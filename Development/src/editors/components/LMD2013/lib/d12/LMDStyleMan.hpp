// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdstyleman.pas' rev: 20.00

#ifndef LmdstylemanHPP
#define LmdstylemanHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdcfcstateobject.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdstyleman
{
//-- type declarations -------------------------------------------------------
typedef StaticArray<System::UnicodeString, 7> Lmdstyleman__1;

class DELPHICLASS TLMDStyleManager;
class PASCALIMPLEMENTATION TLMDStyleManager : public Lmdbasecontroller::TLMDBaseController
{
	typedef Lmdbasecontroller::TLMDBaseController inherited;
	
protected:
	Classes::TStringList* FStyleNames;
	Lmdinictrl::TLMDIniCtrl* FStyles;
	int FUpdateCount;
	Classes::TStringList* FUsesList;
	Classes::TStringList* FValues;
	virtual void __fastcall TriggerChange(void);
	void __fastcall DoApplyStyle(Classes::TComponent* AComponent, System::UnicodeString StyleName);
	void __fastcall WriteStyle(Classes::TStream* Stream);
	void __fastcall ReadStyle(Classes::TStream* Stream);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall AssignTo(Classes::TPersistent* Dest);
	
public:
	void __fastcall ApplyStyle(Classes::TComponent* AComponent, System::UnicodeString AStyleNameQualifier, bool ACascadeStyles = true, System::UnicodeString AStateStyleName = L"");
	HIDESBASE void __fastcall BeginUpdate(void);
	void __fastcall Clear(void);
	__fastcall virtual TLMDStyleManager(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDStyleManager(void);
	HIDESBASE void __fastcall EndUpdate(void);
	void __fastcall LoadFromFile(System::UnicodeString FileName);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall SaveToFile(System::UnicodeString FileName);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall EraseProperty(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName);
	void __fastcall EraseStyle(System::UnicodeString AStyleName);
	void __fastcall GetStyleNames(Classes::TStrings* SL);
	void __fastcall GetProperties(System::UnicodeString AStyleName, Classes::TStrings* APropNames);
	bool __fastcall IsStateStyle(System::UnicodeString AStyleName);
	bool __fastcall IsValidStyleName(System::UnicodeString AStyleName);
	bool __fastcall PropValueExists(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName);
	void __fastcall RenameStyle(System::UnicodeString AOldName, System::UnicodeString ANewName);
	void __fastcall ReadPropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, int &AValue)/* overload */;
	void __fastcall ReadPropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, double &AValue)/* overload */;
	void __fastcall ReadPropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, System::UnicodeString &AValue)/* overload */;
	void __fastcall ReadPropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, Classes::TMemoryStream* &AValue)/* overload */;
	void __fastcall WritePropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, int AValue)/* overload */;
	void __fastcall WritePropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, double AValue)/* overload */;
	void __fastcall WritePropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, System::UnicodeString AValue)/* overload */;
	void __fastcall WritePropValue(System::UnicodeString AStyleName, System::UnicodeString APropName, System::UnicodeString ATypeName, Classes::TStream* AValue)/* overload */;
};


//-- var, const, procedure ---------------------------------------------------
#define sDefaultStyleName L"(Default)"
#define sTempStyleName L"...Temp"
static const WideChar AncestorDelim = (WideChar)(0x7c);
static const WideChar TypeNameDelim = (WideChar)(0x3a);
static const WideChar StylePrefix = (WideChar)(0x2e);
#define StyleKindStringID L"_StyleKind"
extern PACKAGE Lmdstyleman__1 StateStyleNames;

}	/* namespace Lmdstyleman */
using namespace Lmdstyleman;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdstylemanHPP
