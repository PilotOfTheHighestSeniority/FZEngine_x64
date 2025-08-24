// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdexceptionhook.pas' rev: 20.00

#ifndef LmdexceptionhookHPP
#define LmdexceptionhookHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdexceptionhook
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDApplicationExceptionHandler)(System::TObject* Sender, Sysutils::Exception* E);

typedef void __fastcall (__closure *TLMDExceptionHandler)(System::TObject* Sender, System::UnicodeString AExceptionMessage, void * AExceptionAddr);

class DELPHICLASS TLMDExceptionHook;
class PASCALIMPLEMENTATION TLMDExceptionHook : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	int FMaxLevel;
	bool FShowCallStack;
	bool FShowSystemUnit;
	TLMDExceptionHandler FSystemException;
	TLMDExceptionHandler FApplicationException;
	TLMDExceptionHandler FKernel32Exception;
	void __fastcall ApplicationExceptionHandler(System::TObject* Sender, Sysutils::Exception* E);
	TLMDApplicationExceptionHandler __fastcall GetAppicationException();
	bool __fastcall GetHookAppicationException(void);
	bool __fastcall GetHookSystemException(void);
	void __fastcall SetAppicationException(TLMDApplicationExceptionHandler Value);
	void __fastcall SetHookAppicationException(bool Value);
	void __fastcall SetHookSystemException(bool Value);
	
public:
	__fastcall TLMDExceptionHook(void);
	__fastcall virtual ~TLMDExceptionHook(void);
	void __fastcall HookExeptionInModule(unsigned AModuleHandle);
	__classmethod TLMDExceptionHook* __fastcall Instance();
	void __fastcall ShowExceptionMessage(void * AExceptAddr, System::UnicodeString AExceptionMessage);
	__property TLMDApplicationExceptionHandler AppicationException = {read=GetAppicationException, write=SetAppicationException};
	__property bool HookAppicationException = {read=GetHookAppicationException, write=SetHookAppicationException, nodefault};
	__property bool HookSystemException = {read=GetHookSystemException, write=SetHookSystemException, nodefault};
	__property int MaxLevel = {read=FMaxLevel, write=FMaxLevel, nodefault};
	__property bool ShowCallStack = {read=FShowCallStack, write=FShowCallStack, nodefault};
	__property bool ShowSystemUnit = {read=FShowSystemUnit, write=FShowSystemUnit, nodefault};
	__property TLMDExceptionHandler SystemException = {read=FSystemException, write=FSystemException};
	__property TLMDExceptionHandler ApplicationException = {read=FApplicationException, write=FApplicationException};
	__property TLMDExceptionHandler Kernel32Exception = {read=FKernel32Exception, write=FKernel32Exception};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdexceptionhook */
using namespace Lmdexceptionhook;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdexceptionhookHPP
