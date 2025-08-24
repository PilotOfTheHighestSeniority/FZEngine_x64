// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elini.pas' rev: 20.00

#ifndef EliniHPP
#define EliniHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Registry.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elcrc32.hpp>	// Pascal unit
#include <Elregutils.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Eltools.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elini
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElValueType { evtUnknown, evtBoolean, evtInt, evtString, evtMultiString, evtBinary, evtDouble };
#pragma option pop

struct TElValueData
{
	
	#pragma pack(push,1)
	
public:
	TElValueType ValueType;
	union
	{
		struct 
		{
			unsigned:32;
			unsigned:24;
			double DoubleValue;
			
		};
		struct 
		{
			unsigned:24;
			void *DataValue;
			int DataLength;
			
		};
		struct 
		{
			unsigned:24;
			Classes::TStringList* MStrValue;
			
		};
		struct 
		{
			unsigned:24;
			System::WideChar *StrValue;
			
		};
		struct 
		{
			unsigned:24;
			int IntValue;
			
		};
		struct 
		{
			bool BoolValue;
			
		};
		
	};
	#pragma pack(pop)
};


typedef TElValueData *PELValueData;

class DELPHICLASS EElIniError;
class PASCALIMPLEMENTATION EElIniError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElIniError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElIniError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElIniError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElIniError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElIniError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElIniError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElIniError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElIniError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElIniError(void) { }
	
};


class DELPHICLASS TElIniEntry;
class PASCALIMPLEMENTATION TElIniEntry : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Lmdobjectlist::TLMDObjectList* FChildren;
	bool FIsKey;
	TElIniEntry* FParent;
	TElValueData FValueData;
	System::UnicodeString FValueName;
	int FNameHash;
	int __fastcall GetSubCount(void);
	void __fastcall OnValueDelete(System::TObject* Sender, void * &Data);
	void __fastcall SetParent(TElIniEntry* Value);
	
protected:
	__fastcall TElIniEntry(void);
	TElIniEntry* __fastcall GetValue(System::UnicodeString Name);
	void __fastcall SetValueName(const System::UnicodeString Value);
	__property TElIniEntry* Parent = {read=FParent, write=SetParent};
	
public:
	__fastcall virtual ~TElIniEntry(void);
	void __fastcall Invalidate(void);
	__property bool IsKey = {read=FIsKey, nodefault};
	__property int SubCount = {read=GetSubCount, nodefault};
	__property System::UnicodeString ValueName = {read=FValueName, write=SetValueName};
};


class DELPHICLASS TElIniFile;
class PASCALIMPLEMENTATION TElIniFile : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Classes::TNotifyEvent FOnBeforeLoad;
	Classes::TNotifyEvent FOnAfterSave;
	Classes::TNotifyEvent FOnBeforeSave;
	Classes::TNotifyEvent FOnAfterLoad;
	bool FBinaryMode;
	System::UnicodeString FComment;
	TElIniEntry* FCurEntry;
	System::UnicodeString FCurrentKey;
	System::WideChar FDelimiter;
	System::WideChar FDivChar;
	bool FLazyWrite;
	bool FModified;
	Lmdtypes::TLMDString FPath;
	Registry::TRegistry* FRegistry;
	HKEY FRegRoot;
	bool FUseRegistry;
	TElIniEntry* FRoot;
	bool FSimple;
	System::UnicodeString FWarningMessage;
	Elregutils::TRegRootType __fastcall GetRegRoot(void);
	void __fastcall SetCurrentKey(const System::UnicodeString newValue);
	void __fastcall SetDelimiter(System::WideChar newValue);
	void __fastcall SetLazyWrite(bool newValue);
	void __fastcall SetPath(Lmdtypes::TLMDString newValue);
	void __fastcall SetSimple(bool newValue);
	void __fastcall SetRegRoot(Elregutils::TRegRootType newValue);
	void __fastcall SetUseRegistry(bool newValue);
	void __fastcall IntLoadKey(Classes::TStringList* SL, int CurLine);
	void __fastcall IntLoadBinKey(Classes::TStream* F);
	void __fastcall IntSaveKey(Classes::TStream* F, System::UnicodeString KeyName, TElIniEntry* KeyEntry);
	void __fastcall IntSaveBinKey(Classes::TStream* F, System::UnicodeString KeyName, TElIniEntry* KeyEntry);
	
protected:
	bool FTrimSpaces;
	virtual TElIniEntry* __fastcall GetValueEntry(System::UnicodeString Key, System::UnicodeString ValueName);
	virtual void __fastcall ParseLine(System::UnicodeString S, System::UnicodeString &Name, System::UnicodeString &Value, bool &HasName);
	virtual void __fastcall TriggerBeforeSaveEvent(void);
	virtual void __fastcall TriggerAfterLoadEvent(void);
	virtual void __fastcall TriggerBeforeLoadEvent(void);
	virtual void __fastcall TriggerAfterSaveEvent(void);
	
public:
	__fastcall virtual TElIniFile(Classes::TComponent* AOwner);
	__fastcall virtual ~TElIniFile(void);
	bool __fastcall Clear(void);
	virtual bool __fastcall ClearKey(System::UnicodeString Key);
	TElIniEntry* __fastcall CreateValue(System::UnicodeString Key, System::UnicodeString ValueName);
	bool __fastcall Delete(System::UnicodeString Key, System::UnicodeString ValueName);
	bool __fastcall EnumSubKeys(System::UnicodeString Key, Classes::TStrings* Strings);
	bool __fastcall EnumValues(System::UnicodeString Key, Classes::TStrings* Strings);
	System::UnicodeString __fastcall FullKey(System::UnicodeString Key);
	TElValueType __fastcall GetValueType(System::UnicodeString Key, System::UnicodeString ValueName);
	bool __fastcall KeyExists(System::UnicodeString Key);
	void __fastcall LoadFromStream(Classes::TStream* Stream, Sysutils::TEncoding* Encoding = (Sysutils::TEncoding*)(0x0));
	void __fastcall SaveToStream(Classes::TStream* Stream, Sysutils::TEncoding* Encoding = (Sysutils::TEncoding*)(0x0));
	bool __fastcall Load(void);
	virtual void __fastcall Loaded(void);
	bool __fastcall MoveEntry(System::UnicodeString Key, System::UnicodeString ValueName, System::UnicodeString NewKey);
	bool __fastcall OpenKey(System::UnicodeString Key, bool CanCreate);
	System::UnicodeString __fastcall OwnKey(System::UnicodeString Key);
	System::UnicodeString __fastcall ParentKey(System::UnicodeString Key);
	bool __fastcall ReadBinary(System::UnicodeString Key, System::UnicodeString ValueName, void *Buffer, int &BufferLen);
	bool __fastcall ReadBool(System::UnicodeString Key, System::UnicodeString ValueName, bool DefValue, bool &Value);
	bool __fastcall ReadDouble(System::UnicodeString Key, System::UnicodeString ValueName, double DefValue, double &Value);
	bool __fastcall ReadInteger(System::UnicodeString Key, System::UnicodeString ValueName, int DefValue, int &Value);
	bool __fastcall ReadMultiString(System::UnicodeString Key, System::UnicodeString ValueName, Classes::TStrings* Strings)/* overload */;
	bool __fastcall ReadObject(System::UnicodeString Key, Classes::TPersistent* AnObject);
	bool __fastcall ReadString(System::UnicodeString Key, System::UnicodeString ValueName, System::UnicodeString DefValue, System::UnicodeString &Value);
	bool __fastcall ReadWideString(System::UnicodeString Key, System::UnicodeString ValueName, System::WideString DefValue, System::WideString &Value);
	bool __fastcall ReadColor(System::UnicodeString Key, System::UnicodeString ValueName, Graphics::TColor DefValue, Graphics::TColor &Value);
	bool __fastcall ReadRect(System::UnicodeString Key, System::UnicodeString ValueName, const Types::TRect &DefValue, Types::TRect &Value);
	virtual bool __fastcall RenameKey(System::UnicodeString Key, System::UnicodeString NewName);
	virtual bool __fastcall RenameValue(System::UnicodeString Key, System::UnicodeString ValueName, System::UnicodeString NewName);
	bool __fastcall Save(void);
	virtual void __fastcall SetValueType(System::UnicodeString Key, System::UnicodeString ValueName, TElValueType NewType);
	int __fastcall SubKeysCount(System::UnicodeString Key);
	bool __fastcall ValueExists(System::UnicodeString Key, System::UnicodeString ValueName);
	int __fastcall ValuesCount(System::UnicodeString Key);
	bool __fastcall WriteBinary(System::UnicodeString Key, System::UnicodeString ValueName, void *Buffer, int BufferLen);
	bool __fastcall WriteBool(System::UnicodeString Key, System::UnicodeString ValueName, bool Value);
	bool __fastcall WriteDouble(System::UnicodeString Key, System::UnicodeString ValueName, double Value);
	bool __fastcall WriteInteger(System::UnicodeString Key, System::UnicodeString ValueName, int Value);
	bool __fastcall WriteMultiString(System::UnicodeString Key, System::UnicodeString ValueName, Classes::TStrings* Strings)/* overload */;
	bool __fastcall WriteObject(System::UnicodeString Key, Classes::TPersistent* AnObject);
	bool __fastcall WriteString(System::UnicodeString Key, System::UnicodeString ValueName, System::UnicodeString Value);
	bool __fastcall WriteWideString(System::UnicodeString Key, System::UnicodeString ValueName, System::WideString Value);
	bool __fastcall WriteColor(System::UnicodeString Key, System::UnicodeString ValueName, Graphics::TColor Value);
	bool __fastcall WriteRect(System::UnicodeString Key, System::UnicodeString ValueName, const Types::TRect &Value);
	bool __fastcall CopyValue(System::UnicodeString Key, System::UnicodeString ValueName, System::UnicodeString DestKey);
	__property System::UnicodeString CurrentKey = {read=FCurrentKey, write=SetCurrentKey};
	__property bool Modified = {read=FModified, nodefault};
	
__published:
	__property bool BinaryMode = {read=FBinaryMode, write=FBinaryMode, nodefault};
	__property System::UnicodeString Comment = {read=FComment, write=FComment};
	__property System::WideChar Delimiter = {read=FDelimiter, write=SetDelimiter, nodefault};
	__property System::WideChar DivChar = {read=FDivChar, write=FDivChar, default=61};
	__property bool LazyWrite = {read=FLazyWrite, write=SetLazyWrite, default=1};
	__property Lmdtypes::TLMDString Path = {read=FPath, write=SetPath};
	__property bool Simple = {read=FSimple, write=SetSimple, default=0};
	__property Elregutils::TRegRootType RegRoot = {read=GetRegRoot, write=SetRegRoot, nodefault};
	__property bool UseRegistry = {read=FUseRegistry, write=SetUseRegistry, default=0};
	__property System::UnicodeString WarningMessage = {read=FWarningMessage, write=FWarningMessage};
	__property Classes::TNotifyEvent OnBeforeSave = {read=FOnBeforeSave, write=FOnBeforeSave};
	__property Classes::TNotifyEvent OnAfterLoad = {read=FOnAfterLoad, write=FOnAfterLoad};
	__property Classes::TNotifyEvent OnBeforeLoad = {read=FOnBeforeLoad, write=FOnBeforeLoad};
	__property Classes::TNotifyEvent OnAfterSave = {read=FOnAfterSave, write=FOnAfterSave};
	__property bool TrimSpaces = {read=FTrimSpaces, write=FTrimSpaces, nodefault};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::UnicodeString __fastcall Data2Str(void * Buffer, int BufLen);
extern PACKAGE bool __fastcall Str2Data(System::UnicodeString S, void * &Buffer, int &BufLen);

}	/* namespace Elini */
using namespace Elini;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EliniHPP
