// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elinputprocessor.pas' rev: 20.00

#ifndef ElinputprocessorHPP
#define ElinputprocessorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Imm.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elinputprocessor
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElEditCharCase { eecNormal, eecUpperCase, eecLowerCase };
#pragma option pop

typedef int __stdcall (*TIMECompositionStringProc)(int hImc, unsigned dWord1, void * lpBuf, unsigned dwBufLen);

class DELPHICLASS TElDeadChar;
class PASCALIMPLEMENTATION TElDeadChar : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	System::WideChar FAuxChar;
	System::WideChar FBaseChar;
	System::WideChar FDeadChar;
	
protected:
	void __fastcall SetAuxChar(const System::WideChar Value);
	void __fastcall SetBaseChar(const System::WideChar Value);
	void __fastcall SetDeadChar(const System::WideChar Value);
	
public:
	__fastcall TElDeadChar(const System::WideChar ABaseChar, const System::WideChar AAuxChar, const System::WideChar ADeadChar);
	__property System::WideChar AuxChar = {read=FAuxChar, nodefault};
	__property System::WideChar BaseChar = {read=FBaseChar, nodefault};
	__property System::WideChar DeadChar = {read=FDeadChar, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElDeadChar(void) { }
	
};


class DELPHICLASS TElDeadCharList;
class PASCALIMPLEMENTATION TElDeadCharList : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
private:
	System::WideChar __fastcall GetDeadCharByIndex(int index);
	System::WideChar __fastcall GetAuxCharByIndex(int index);
	System::WideChar __fastcall GetBaseCharByIndex(int index);
	
public:
	__fastcall TElDeadCharList(void);
	void __fastcall AddDeadChar(TElDeadChar* AElDeadChar);
	System::WideChar __fastcall GetDeadChar(System::WideChar ABaseChar, System::WideChar AAuxChar);
	__property System::WideChar DeadChars[int index] = {read=GetDeadCharByIndex};
	__property System::WideChar BaseChars[int index] = {read=GetBaseCharByIndex};
	__property System::WideChar AuxChars[int index] = {read=GetAuxCharByIndex};
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElDeadCharList(void) { }
	
};


class DELPHICLASS TElKeyboardInputProcessor;
class PASCALIMPLEMENTATION TElKeyboardInputProcessor : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	TElEditCharCase FCharCase;
	int FCDead;
	System::WideChar FDeadChar;
	TElDeadCharList* FDeadCharList;
	unsigned FHandle;
	Lmdtypes::TLMDString FResultStr;
	virtual void __fastcall SetCharCase(TElEditCharCase Value);
	virtual void __fastcall SetResultStr(Lmdtypes::TLMDString Value);
	
public:
	__fastcall TElKeyboardInputProcessor(void);
	__fastcall virtual ~TElKeyboardInputProcessor(void);
	virtual void __fastcall WMDeadChar(const Messages::TWMKey &Msg);
	virtual void __fastcall WMImeComposition(const Messages::TMessage &Msg);
	virtual void __fastcall WMKeyDown(const Messages::TWMKey &Msg);
	virtual void __fastcall WMChar(const Messages::TWMKey &Msg);
	bool __fastcall HandleAllocated(void);
	__property TElEditCharCase CharCase = {read=FCharCase, write=SetCharCase, default=0};
	__property unsigned Handle = {read=FHandle, write=FHandle, nodefault};
	__property Lmdtypes::TLMDString ResultStr = {read=FResultStr, write=SetResultStr};
};


class DELPHICLASS TElKeyboardInput;
class PASCALIMPLEMENTATION TElKeyboardInput : public TElKeyboardInputProcessor
{
	typedef TElKeyboardInputProcessor inherited;
	
protected:
	Lmdtypes::TLMDString FText;
	virtual void __fastcall SetCharCase(TElEditCharCase Value);
	virtual void __fastcall SetResultStr(Lmdtypes::TLMDString Value);
	__property Lmdtypes::TLMDString ResultStr = {read=FResultStr, write=SetResultStr};
	
public:
	__fastcall TElKeyboardInput(void);
	__fastcall virtual ~TElKeyboardInput(void);
	bool __fastcall IsRepeatSymbolString(void);
	virtual void __fastcall WMKeyDown(const Messages::TWMKey &Msg);
	void __fastcall Reset(void);
	__property Lmdtypes::TLMDString Text = {read=FText};
};


class DELPHICLASS TSearchTextTimeoutThread;
class PASCALIMPLEMENTATION TSearchTextTimeoutThread : public Classes::TThread
{
	typedef Classes::TThread inherited;
	
private:
	_RTL_CRITICAL_SECTION CriticalSection;
	bool fKeepAlive;
	int FIncrementalSearchTimeout;
	void __fastcall SetKeepAlive(bool KeepAlive);
	bool __fastcall GetKeepAlive(void);
	
protected:
	virtual void __fastcall Execute(void);
	
public:
	__fastcall TSearchTextTimeoutThread(void);
	__fastcall virtual ~TSearchTextTimeoutThread(void);
	__property int IncrementalSearchTimeout = {read=FIncrementalSearchTimeout, write=FIncrementalSearchTimeout, nodefault};
	__property bool KeepAlive = {read=GetKeepAlive, write=SetKeepAlive, default=0};
};


typedef int __stdcall (*ToUnicodeProc)(unsigned wVirtKey, unsigned wScanCode, System::Byte const *KeyState, void *pwszBuff, int cchBuff, unsigned wFlags);

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::WideString __fastcall KeyToUnicode(const System::AnsiString Key);

}	/* namespace Elinputprocessor */
using namespace Elinputprocessor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElinputprocessorHPP
