// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinictrl.pas' rev: 20.00

#ifndef LmdinictrlHPP
#define LmdinictrlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Inifiles.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinictrl
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDMemIniFile;
class PASCALIMPLEMENTATION TLMDMemIniFile : public Inifiles::TMemIniFile
{
	typedef Inifiles::TMemIniFile inherited;
	
public:
	__fastcall virtual ~TLMDMemIniFile(void);
	void __fastcall RenameSection(const System::UnicodeString AOldName, const System::UnicodeString ANewName);
	void __fastcall LoadFromStream(Classes::TStream* AValue);
	void __fastcall Normalize(System::UnicodeString ARemToken = L"", bool TrimValue = true);
public:
	/* TMemIniFile.Create */ inline __fastcall TLMDMemIniFile(const System::UnicodeString FileName)/* overload */ : Inifiles::TMemIniFile(FileName) { }
	
};


#pragma option push -b-
enum TLMDIniCryptMode { icmKey, icmTextKey, icmCustom };
#pragma option pop

typedef void __fastcall (__closure *TLMDIniCryptEvent)(System::TObject* Sender, System::UnicodeString &data);

class DELPHICLASS TLMDIniCtrl;
typedef void __fastcall (__closure *TLMDIniCtrlEvent)(System::TObject* Sender, TLMDIniCtrl* aIniCtrl, System::UnicodeString Section);

#pragma option push -b-
enum TLMDIniUse { ioUseLink, ioUseGlobal, ioNone };
#pragma option pop

#pragma option push -b-
enum TLMDIniTarget { itIniFile, itRegistry, itAuto, itMemIniFile };
#pragma option pop

#pragma option push -b-
enum TLMDRegRootKey { rpClassesRoot, rpCurrentUser, rpLocalMachine, rpUsers, rpCurrentConfig, rpDynData };
#pragma option pop

class PASCALIMPLEMENTATION TLMDIniCtrl : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	bool FCommon;
	bool FNetUser;
	System::UnicodeString FIniFile;
	System::UnicodeString FLastSection;
	System::UnicodeString FUser;
	Lmdprocs::TLMDPathPrefix FIniPrefix;
	TLMDMemIniFile* FMemIniFile;
	TLMDRegRootKey FRootKey;
	System::UnicodeString FRemoteComputer;
	System::UnicodeString FRegPath;
	bool FAlphaCounter;
	System::Byte FMaxEntries;
	TLMDIniTarget FTarget;
	TLMDIniTarget FHTarget;
	System::Word FKey;
	bool FCoded;
	TLMDIniCryptMode FCryptMode;
	TLMDIniCryptEvent FOnEncodeString;
	TLMDIniCryptEvent FOnDecodeString;
	void __fastcall SetIniFile(const System::UnicodeString aValue);
	void __fastcall SetNetUser(bool aValue);
	void __fastcall SetAlphaCounter(bool aValue);
	void __fastcall SetMaxEntries(System::Byte aValue);
	System::UnicodeString __fastcall GetCounterIdent(System::Byte aValue);
	void __fastcall SetSection(const System::UnicodeString aValue);
	void __fastcall SetTarget(TLMDIniTarget aValue);
	
protected:
	virtual System::UnicodeString __fastcall GetNetUserName();
	virtual System::UnicodeString __fastcall DoEncode(const System::UnicodeString Value);
	virtual System::UnicodeString __fastcall DoDecode(const System::UnicodeString Value);
	
public:
	__fastcall virtual TLMDIniCtrl(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDIniCtrl(void);
	void __fastcall Clear(void);
	void __fastcall Load(void);
	void __fastcall Save(void);
	bool __fastcall SectionExists(const System::UnicodeString Section);
	bool __fastcall ValueExists(const System::UnicodeString Section, const System::UnicodeString Ident);
	System::UnicodeString __fastcall GetIniName();
	System::UnicodeString __fastcall GetRegPath();
	System::UnicodeString __fastcall GetSectionName(const System::UnicodeString aValue);
	void __fastcall ReadSection(const System::UnicodeString Section, Classes::TStrings* Strings);
	void __fastcall ReadSections(Classes::TStrings* Strings);
	void __fastcall ReadSectionValues(const System::UnicodeString Section, Classes::TStrings* Strings);
	void __fastcall DeleteKey(const System::UnicodeString Section, const System::UnicodeString Ident);
	void __fastcall EraseSection(const System::UnicodeString Section);
	bool __fastcall ReadBool(const System::UnicodeString Section, const System::UnicodeString Ident, bool ADefault);
	void __fastcall ReadColorList(const System::UnicodeString Section, Classes::TStrings* Strings);
	System::TDateTime __fastcall ReadDate(const System::UnicodeString Section, const System::UnicodeString Ident, System::TDateTime ADefault);
	System::TDateTime __fastcall ReadDateTime(const System::UnicodeString Section, const System::UnicodeString Ident, System::TDateTime ADefault);
	System::Extended __fastcall ReadFloat(const System::UnicodeString Section, const System::UnicodeString Ident, System::Extended ADefault);
	int __fastcall ReadInteger(const System::UnicodeString Section, const System::UnicodeString Ident, int ADefault);
	System::UnicodeString __fastcall ReadString(const System::UnicodeString Section, const System::UnicodeString Ident, const System::UnicodeString ADefault);
	void __fastcall ReadStrings(const System::UnicodeString Section, const System::UnicodeString IdentPrefix, Classes::TStrings* Strings);
	void __fastcall ReadStringsExt(const System::UnicodeString Section, const System::UnicodeString IdentPrefix, Classes::TStrings* Strings, System::Byte Entries);
	System::TDateTime __fastcall ReadTime(const System::UnicodeString Section, const System::UnicodeString Ident, System::TDateTime ADefault);
	Graphics::TColor __fastcall ReadColor(const System::UnicodeString Section, const System::UnicodeString Ident, Graphics::TColor ADefault);
	bool __fastcall ReadFont(const System::UnicodeString Section, const System::UnicodeString Ident, Graphics::TFont* aValue);
	Types::TPoint __fastcall ReadPoint(const System::UnicodeString Section, const System::UnicodeString Ident, const Types::TPoint &ADefault);
	Types::TRect __fastcall ReadRect(const System::UnicodeString Section, const System::UnicodeString Ident, const Types::TRect &ADefault);
	void __fastcall ReadObject(const System::UnicodeString Section, System::TObject* aValue);
	void __fastcall WriteColor(const System::UnicodeString Section, const System::UnicodeString Ident, Graphics::TColor aValue);
	void __fastcall WriteColorList(const System::UnicodeString Section, Classes::TStrings* Strings);
	void __fastcall WriteFont(const System::UnicodeString Section, const System::UnicodeString Ident, Graphics::TFont* aValue);
	void __fastcall WriteRect(const System::UnicodeString Section, const System::UnicodeString Ident, const Types::TRect &aValue);
	void __fastcall WritePoint(const System::UnicodeString Section, const System::UnicodeString Ident, const Types::TPoint &aValue);
	void __fastcall WriteBool(const System::UnicodeString Section, const System::UnicodeString Ident, bool Value);
	void __fastcall WriteDate(const System::UnicodeString Section, const System::UnicodeString Ident, System::TDateTime Value);
	void __fastcall WriteDateTime(const System::UnicodeString Section, const System::UnicodeString Ident, System::TDateTime Value);
	void __fastcall WriteInteger(const System::UnicodeString Section, const System::UnicodeString Ident, int Value);
	void __fastcall WriteFloat(const System::UnicodeString Section, const System::UnicodeString Ident, System::Extended Value);
	void __fastcall WriteString(const System::UnicodeString Section, const System::UnicodeString Ident, const System::UnicodeString Value);
	void __fastcall WriteStrings(const System::UnicodeString Section, const System::UnicodeString IdentPrefix, Classes::TStrings* Strings);
	void __fastcall WriteStringsExt(const System::UnicodeString Section, const System::UnicodeString IdentPrefix, Classes::TStrings* Strings, System::Byte Entries);
	void __fastcall WriteTime(const System::UnicodeString Section, const System::UnicodeString Ident, System::TDateTime Value);
	void __fastcall WriteObject(const System::UnicodeString Section, System::TObject* aValue);
	__property TLMDMemIniFile* MemIniFile = {read=FMemIniFile};
	__property System::UnicodeString Section = {read=FLastSection, write=SetSection};
	
__published:
	__property About;
	__property bool AlphaCounter = {read=FAlphaCounter, write=SetAlphaCounter, default=0};
	__property bool Common = {read=FCommon, write=FCommon, default=1};
	__property System::UnicodeString IniFile = {read=FIniFile, write=SetIniFile};
	__property Lmdprocs::TLMDPathPrefix IniPrefix = {read=FIniPrefix, write=FIniPrefix, default=0};
	__property System::Byte MaxEntries = {read=FMaxEntries, write=SetMaxEntries, default=16};
	__property bool NetUser = {read=FNetUser, write=SetNetUser, default=0};
	__property System::UnicodeString User = {read=FUser, write=FUser};
	__property System::UnicodeString RegPath = {read=FRegPath, write=FRegPath};
	__property TLMDRegRootKey RegRoot = {read=FRootKey, write=FRootKey, default=1};
	__property TLMDIniTarget Target = {read=FHTarget, write=SetTarget, default=2};
	__property System::Word EncKey = {read=FKey, write=FKey, default=12345};
	__property bool Encoded = {read=FCoded, write=FCoded, default=0};
	__property TLMDIniCryptMode CryptMode = {read=FCryptMode, write=FCryptMode, default=0};
	__property TLMDIniCryptEvent OnEncodeString = {read=FOnEncodeString, write=FOnEncodeString};
	__property TLMDIniCryptEvent OnDecodeString = {read=FOnDecodeString, write=FOnDecodeString};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::UnicodeString IDS_ROOT;
extern PACKAGE System::UnicodeString IDS_COMMON;
extern PACKAGE HKEY __fastcall LMDGetRootKey(TLMDRegRootKey aValue);
extern PACKAGE void __fastcall LMDSaveObjectProperties(Inifiles::TCustomIniFile* IniFile, System::UnicodeString szSection, System::TObject* AInstance);
extern PACKAGE void __fastcall LMDLoadObjectProperties(Inifiles::TCustomIniFile* IniFile, System::UnicodeString szSection, System::TObject* AInstance);

}	/* namespace Lmdinictrl */
using namespace Lmdinictrl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinictrlHPP
