// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogmessage.pas' rev: 20.00

#ifndef LmdlogmessageHPP
#define LmdlogmessageHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdzlib.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdthreads.hpp>	// Pascal unit
#include <Lmdxml.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogmessage
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDLogMessageType { mtControlMessage, mtDataMessage, mtFlowMessage, mtWatchMessage };
#pragma option pop

typedef GUID TLMDLogMessageSubType;

class DELPHICLASS TLMDLogMessage;
typedef void __fastcall (__closure *TLMDLogMessageNotify)(System::TObject* Sender, TLMDLogMessage* ALogMessage);

typedef void __fastcall (__closure *TLMDLogCollectorProgress)(System::TObject* Sender, int ACount, int ACurrent);

typedef void __fastcall (__closure *TLMDFilterLogMessageEvent)(System::TObject* Sender, const TLMDLogMessage* AMessage, bool &AFiltered);

__interface ILMDStreamed;
typedef System::DelphiInterface<ILMDStreamed> _di_ILMDStreamed;
__interface  INTERFACE_UUID("{CFDA3B56-D4D8-4174-A9BF-8D863DE0308B}") ILMDStreamed  : public System::IInterface 
{
	
public:
	virtual void __fastcall SaveToStream(Classes::TStream* AStream) = 0 ;
	virtual void __fastcall LoadFromStream(Classes::TStream* AStream) = 0 ;
};

__interface ILMDLogTransport;
typedef System::DelphiInterface<ILMDLogTransport> _di_ILMDLogTransport;
__interface  INTERFACE_UUID("{D974AF86-C7E2-49B5-B88F-1D0253320DB3}") ILMDLogTransport  : public System::IInterface 
{
	
public:
	virtual void __fastcall SetActive(const bool AValue) = 0 ;
	virtual bool __fastcall GetActive(void) = 0 ;
	virtual System::WideString __fastcall GetParameters(void) = 0 ;
	virtual void __fastcall SetParameters(const System::WideString AValue) = 0 ;
	virtual System::WideString __fastcall GetType(void) = 0 ;
	virtual bool __fastcall SendMsg(TLMDLogMessage* AMessage) = 0 ;
	__property bool Active = {read=GetActive, write=SetActive};
	__property System::WideString Parameters = {read=GetParameters, write=SetParameters};
};

class DELPHICLASS ELMDLogException;
class PASCALIMPLEMENTATION ELMDLogException : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDLogException(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDLogException(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDLogException(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDLogException(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDLogException(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDLogException(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDLogException(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDLogException(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDLogException(void) { }
	
};


class DELPHICLASS TLMDLogLevel;
class PASCALIMPLEMENTATION TLMDLogLevel : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	unsigned FValue;
	Lmdtypes::TLMDString FName;
	
public:
	__fastcall TLMDLogLevel(unsigned ALevelValue, Lmdtypes::TLMDString ALevelName);
	bool __fastcall IsAllow(TLMDLogLevel* ALevel);
	bool __fastcall IsEqual(TLMDLogLevel* ALevel);
	bool __fastcall IsGreater(TLMDLogLevel* ALevel);
	bool __fastcall IsLesser(TLMDLogLevel* Alevel);
	__property unsigned Value = {read=FValue, nodefault};
	__property Lmdtypes::TLMDString Name = {read=FName};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDLogLevel(void) { }
	
};


class DELPHICLASS TLMDLogMessageSubtypeClass;
class PASCALIMPLEMENTATION TLMDLogMessageSubtypeClass : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	#pragma pack(push,1)
	GUID FGUID;
	#pragma pack(pop)
	System::UnicodeString __fastcall GetAsString();
	void __fastcall SetAsString(const System::UnicodeString Value);
	
public:
	bool __fastcall Equal(const GUID &AGUID);
	void __fastcall SaveToStream(const Classes::TStream* AStream);
	void __fastcall LoadFromStream(const Classes::TStream* AStream);
	__property GUID AsGUID = {read=FGUID, write=FGUID};
	__property System::UnicodeString AsString = {read=GetAsString, write=SetAsString};
public:
	/* TObject.Create */ inline __fastcall TLMDLogMessageSubtypeClass(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDLogMessageSubtypeClass(void) { }
	
};


class PASCALIMPLEMENTATION TLMDLogMessage : public Classes::TInterfacedPersistent
{
	typedef Classes::TInterfacedPersistent inherited;
	
private:
	unsigned FThreadId;
	unsigned FProcessId;
	Lmdtypes::TLMDString FUserName;
	Lmdtypes::TLMDString FAppName;
	Lmdtypes::TLMDString FComputerName;
	unsigned FLogLevel;
	Lmdtypes::TLMDString FSessionName;
	Lmdtypes::TLMDString FMessageTitle;
	System::TDateTime FDateTimeSent;
	System::TDateTime FDateTimeReceived;
	Classes::TMemoryStream* FStorage;
	TLMDLogMessageType FMessageType;
	TLMDLogMessageSubtypeClass* FMessageSubType;
	Graphics::TColor FBackgroundColor;
	Lmdtypes::TLMDString __fastcall GetMessageName();
	Lmdtypes::TLMDString __fastcall GetMessageValue();
	
public:
	__fastcall TLMDLogMessage(void);
	__fastcall virtual ~TLMDLogMessage(void);
	void __fastcall SaveToStream(Classes::TStream* AStream);
	void __fastcall LoadFromStream(Classes::TStream* AStream);
	__property Classes::TMemoryStream* Storage = {read=FStorage};
	__property Lmdtypes::TLMDString MessageName = {read=GetMessageName};
	__property Lmdtypes::TLMDString MessageValue = {read=GetMessageValue};
	
__published:
	__property unsigned LogLevel = {read=FLogLevel, nodefault};
	__property TLMDLogMessageSubtypeClass* MessageSubType = {read=FMessageSubType, write=FMessageSubType};
	__property TLMDLogMessageType MessageType = {read=FMessageType, write=FMessageType, nodefault};
	__property Lmdtypes::TLMDString SessionName = {read=FSessionName};
	__property Lmdtypes::TLMDString ComputerName = {read=FComputerName};
	__property Lmdtypes::TLMDString UserName = {read=FUserName};
	__property Lmdtypes::TLMDString AppName = {read=FAppName, write=FAppName};
	__property unsigned ProcessId = {read=FProcessId, write=FProcessId, nodefault};
	__property unsigned ThreadId = {read=FThreadId, write=FThreadId, nodefault};
	__property System::TDateTime DateTimeSent = {read=FDateTimeSent};
	__property System::TDateTime DateTimeReceived = {read=FDateTimeReceived, write=FDateTimeReceived};
	__property Lmdtypes::TLMDString Title = {read=FMessageTitle, write=FMessageTitle};
	__property Graphics::TColor BackgroundColor = {read=FBackgroundColor, write=FBackgroundColor, nodefault};
private:
	void *__ILMDStreamed;	/* ILMDStreamed */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator _di_ILMDStreamed()
	{
		_di_ILMDStreamed intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDStreamed*(void) { return (ILMDStreamed*)&__ILMDStreamed; }
	#endif
	
};


class DELPHICLASS TLMDLogCustomSession;
class DELPHICLASS TLMDLogManager;
class PASCALIMPLEMENTATION TLMDLogCustomSession : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	unsigned FProcessId;
	Lmdtypes::TLMDString FComputerName;
	Lmdtypes::TLMDString FUserName;
	Lmdtypes::TLMDString FAppName;
	TLMDLogManager* FLogManager;
	TLMDLogLevel* FDefaultLogLevel;
	TLMDLogLevel* FAllowLogLevel;
	Lmdtypes::TLMDString FSessionName;
	TLMDFilterLogMessageEvent FOnFilterMessage;
	bool FFiltered;
	Graphics::TColor FCurrentBackgroundColor;
	_di_ILMDLogTransport FTransport;
	virtual void __fastcall TriggerFilterMessage(TLMDLogMessage* ALogMsg, bool &ARejected);
	virtual void __fastcall CreateMessage(TLMDLogMessage* &LLogMsg);
	virtual void __fastcall DestroyMessage(TLMDLogMessage* &LLogMsg);
	void __fastcall TransferMessage(TLMDLogMessage* ALogMsg);
	virtual void __fastcall SetCurrentBackgroundColor(const Graphics::TColor AColor);
	
public:
	__fastcall virtual TLMDLogCustomSession(TLMDLogManager* AOwner, const Lmdtypes::TLMDString AName, _di_ILMDLogTransport ATransport);
	__fastcall virtual ~TLMDLogCustomSession(void);
	__classmethod virtual System::WideString __fastcall GetName();
	void __fastcall SendCustomStream(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, Classes::TStream* AStream, TLMDLogMessageType AType, const GUID &ASubType)/* overload */;
	void __fastcall SendCustomStream(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, Classes::TStream* AStream, TLMDLogMessageType AType, const GUID &ASubType)/* overload */;
	void __fastcall SendCustomString(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, TLMDLogMessageType AType, const GUID &ASubType)/* overload */;
	void __fastcall SendCustomString(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, TLMDLogMessageType AType, const GUID &ASubType)/* overload */;
	void __fastcall SendCustomFile(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, const Lmdtypes::TLMDString AFileName, TLMDLogMessageType AType, const GUID &ASubType)/* overload */;
	void __fastcall SendCustomFile(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, const Lmdtypes::TLMDString AFileName, TLMDLogMessageType AType, const GUID &ASubType)/* overload */;
	__property TLMDLogLevel* DefaultLogLevel = {read=FDefaultLogLevel, write=FDefaultLogLevel};
	__property TLMDLogLevel* AllowLogLevel = {read=FAllowLogLevel, write=FAllowLogLevel};
	__property Lmdtypes::TLMDString Name = {read=FSessionName};
	__property Graphics::TColor BackgroundColor = {read=FCurrentBackgroundColor, write=SetCurrentBackgroundColor, nodefault};
	__property bool Filtered = {read=FFiltered, write=FFiltered, nodefault};
	__property TLMDFilterLogMessageEvent OnFilterMessage = {read=FOnFilterMessage, write=FOnFilterMessage};
};


class DELPHICLASS TLMDLogSession;
class PASCALIMPLEMENTATION TLMDLogSession : public TLMDLogCustomSession
{
	typedef TLMDLogCustomSession inherited;
	
public:
	__classmethod virtual System::WideString __fastcall GetName();
	void __fastcall ClearLog(void);
	void __fastcall ClearWatch(void);
	void __fastcall ClearCallStack(void);
	void __fastcall SendSeparator(void);
	void __fastcall TouchCounter(Lmdtypes::TLMDString AName);
	void __fastcall ReleaseCounter(Lmdtypes::TLMDString AName);
	void __fastcall EnterProcess(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall EnterProcess(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall EnterThread(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall EnterThread(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall EnterMethod(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall EnterMethod(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall LeaveProcess(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall LeaveProcess(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall LeaveThread(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall LeaveThread(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall LeaveMethod(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall LeaveMethod(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall CreateCounter(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall CreateCounter(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall DeleteCounter(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall DeleteCounter(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall IncCounter(Lmdtypes::TLMDString AName, int ADelta = 0x1)/* overload */;
	void __fastcall IncCounter(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, int ADelta = 0x1)/* overload */;
	void __fastcall DecCounter(Lmdtypes::TLMDString AName, int ADelta = 0x1)/* overload */;
	void __fastcall DecCounter(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, int ADelta = 0x1)/* overload */;
	void __fastcall SendBitmap(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Graphics::TBitmap* AValue)/* overload */;
	void __fastcall SendBitmap(Lmdtypes::TLMDString AName, Graphics::TBitmap* AValue)/* overload */;
	void __fastcall SendIcon(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Graphics::TIcon* AValue)/* overload */;
	void __fastcall SendIcon(const Lmdtypes::TLMDString AName, Graphics::TIcon* AValue)/* overload */;
	void __fastcall SendMetafile(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Graphics::TMetafile* AValue)/* overload */;
	void __fastcall SendMetafile(const Lmdtypes::TLMDString AName, Graphics::TMetafile* AValue)/* overload */;
	void __fastcall SendPoint(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Types::TPoint &AValue)/* overload */;
	void __fastcall SendPoint(const Lmdtypes::TLMDString AName, const Types::TPoint &AValue)/* overload */;
	void __fastcall SendRect(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, const Types::TRect &AValue)/* overload */;
	void __fastcall SendRect(Lmdtypes::TLMDString AName, const Types::TRect &AValue)/* overload */;
	void __fastcall SendHDC(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, const HDC AHDC, const Types::TRect &ARect)/* overload */;
	void __fastcall SendHDC(Lmdtypes::TLMDString AName, const HDC AHDC, const Types::TRect &ARect)/* overload */;
	void __fastcall SendCanvas(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, const Graphics::TCanvas* ACanvas, const Types::TRect &ARect)/* overload */;
	void __fastcall SendCanvas(Lmdtypes::TLMDString AName, const Graphics::TCanvas* ACanvas, const Types::TRect &ARect)/* overload */;
	void __fastcall SendHtml(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendHtml(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendSql(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendSql(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendString(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendString(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendFormatString(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AFormat, System::TVarRec *AValues, const int AValues_Size)/* overload */;
	void __fastcall SendFormatString(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AFormat, System::TVarRec *AValues, const int AValues_Size)/* overload */;
	void __fastcall SendSourceCode(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, const Lmdtypes::TLMDString ASyntaxScheme)/* overload */;
	void __fastcall SendSourceCode(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue, const Lmdtypes::TLMDString ASyntaxScheme)/* overload */;
	void __fastcall SendDate(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall SendDate(Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall SendTime(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall SendTime(Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall SendDateTime(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall SendDateTime(Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall SendInteger(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, int AValue)/* overload */;
	void __fastcall SendInteger(Lmdtypes::TLMDString AName, int AValue)/* overload */;
	void __fastcall SendCurrency(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::Currency AValue)/* overload */;
	void __fastcall SendCurrency(Lmdtypes::TLMDString AName, System::Currency AValue)/* overload */;
	void __fastcall SendFloat(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::Extended AValue)/* overload */;
	void __fastcall SendFloat(Lmdtypes::TLMDString AName, System::Extended AValue)/* overload */;
	void __fastcall SendHResult(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, HRESULT AValue)/* overload */;
	void __fastcall SendHResult(Lmdtypes::TLMDString AName, HRESULT AValue)/* overload */;
	void __fastcall SendBoolean(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AValue)/* overload */;
	void __fastcall SendBoolean(Lmdtypes::TLMDString AName, bool AValue)/* overload */;
	void __fastcall SendEnum(TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Typinfo::PTypeInfo ATypeInfo, const int AValue)/* overload */;
	void __fastcall SendEnum(const Lmdtypes::TLMDString AName, Typinfo::PTypeInfo ATypeInfo, const int AValue)/* overload */;
	void __fastcall SendSet(TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Typinfo::PTypeInfo ATypeInfo, const int AValue)/* overload */;
	void __fastcall SendSet(const Lmdtypes::TLMDString AName, Typinfo::PTypeInfo ATypeInfo, const int AValue)/* overload */;
	void __fastcall SendLastOSError(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, int ALastError)/* overload */;
	void __fastcall SendLastOSError(Lmdtypes::TLMDString AName, int ALastError)/* overload */;
	void __fastcall SendLastOSError(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall SendLastOSError(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall SendPointer(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, void * AValue)/* overload */;
	void __fastcall SendPointer(Lmdtypes::TLMDString AName, void * AValue)/* overload */;
	void __fastcall SendBinaryData(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, void * AValue, int ASize)/* overload */;
	void __fastcall SendBinaryData(Lmdtypes::TLMDString AName, void * AValue, int ASize)/* overload */;
	void __fastcall SendScreenShot(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, unsigned AWindow = (unsigned)(0x0))/* overload */;
	void __fastcall SendScreenShot(Lmdtypes::TLMDString AName, unsigned AWindow = (unsigned)(0x0))/* overload */;
	void __fastcall SendDesktopScreenshot(TLMDLogLevel* ALogLevel)/* overload */;
	void __fastcall SendDesktopScreenshot(void)/* overload */;
	void __fastcall SendSystemInformation(TLMDLogLevel* ALogLevel)/* overload */;
	void __fastcall SendSystemInformation(void)/* overload */;
	void __fastcall SendWindowMessage(TLMDLogLevel* ALogLevel, unsigned AMessage, int AWParam, int ALParam)/* overload */;
	void __fastcall SendWindowMessage(unsigned AMessage, int AWParam, int ALParam)/* overload */;
	void __fastcall SendWindowMessage(TLMDLogLevel* ALogLevel, unsigned AMessage)/* overload */;
	void __fastcall SendWindowMessage(unsigned AMessage)/* overload */;
	void __fastcall SendObject(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TObject* AInstance)/* overload */;
	void __fastcall SendObject(Lmdtypes::TLMDString AName, System::TObject* AInstance)/* overload */;
	void __fastcall SendComment(Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendComment(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall SendImageList(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Controls::TImageList* AImageList)/* overload */;
	void __fastcall SendImageList(Lmdtypes::TLMDString AName, Controls::TImageList* AImageList)/* overload */;
	void __fastcall SendImageList(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Controls::TImageList* AImageList, const int AFromIndex, const int AToIndex)/* overload */;
	void __fastcall SendImageList(Lmdtypes::TLMDString AName, Controls::TImageList* AImageList, const int AFromIndex, const int AToIndex)/* overload */;
	void __fastcall SendComponentAsText(Lmdtypes::TLMDString AName, Classes::TComponent* AComponent)/* overload */;
	void __fastcall SendComponentAsText(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Classes::TComponent* AComponent)/* overload */;
	void __fastcall SendStringList(const Lmdtypes::TLMDString AName, Classes::TStrings* AValue)/* overload */;
	void __fastcall SendStringList(TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Classes::TStrings* AValue)/* overload */;
	void __fastcall SendHtmlStream(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendHtmlStream(const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendBitmapStream(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendBitmapStream(const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendIconStream(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendIconStream(const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendMetafileStream(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendMetafileStream(const Lmdtypes::TLMDString AName, Classes::TStream* AStream)/* overload */;
	void __fastcall SendSourceCodeStream(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString ASyntaxScheme, Classes::TStream* AStream)/* overload */;
	void __fastcall SendSourceCodeStream(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString ASyntaxScheme, Classes::TStream* AStream)/* overload */;
	void __fastcall SendHtmlFile(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendHtmlFile(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendBitmapFile(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendBitmapFile(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendIconFile(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendIconFile(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendMetafileFile(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendMetafileFile(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendSourceCodeFile(const TLMDLogLevel* ALogLevel, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString ASyntaxScheme, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendSourceCodeFile(const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString ASyntaxScheme, const Lmdtypes::TLMDString AFileName)/* overload */;
	void __fastcall SendIf(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, Lmdtypes::TLMDString AIfTrue)/* overload */;
	void __fastcall SendIf(Lmdtypes::TLMDString AName, bool AExpr, Lmdtypes::TLMDString AIfTrue)/* overload */;
	void __fastcall SendIf(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, int AIfTrue)/* overload */;
	void __fastcall SendIf(Lmdtypes::TLMDString AName, bool AExpr, int AIfTrue)/* overload */;
	void __fastcall SendIf(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, double AIfTrue)/* overload */;
	void __fastcall SendIf(Lmdtypes::TLMDString AName, bool AExpr, double AIfTrue)/* overload */;
	void __fastcall SendIf(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, System::TObject* AIfTrue)/* overload */;
	void __fastcall SendIf(Lmdtypes::TLMDString AName, bool AExpr, System::TObject* AIfTrue)/* overload */;
	void __fastcall SendIf(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, bool AIfTrue)/* overload */;
	void __fastcall SendIf(Lmdtypes::TLMDString AName, bool AExpr, bool AIfTrue)/* overload */;
	void __fastcall SendIfThen(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, Lmdtypes::TLMDString AIfTrue, Lmdtypes::TLMDString AIfFalse)/* overload */;
	void __fastcall SendIfThen(Lmdtypes::TLMDString AName, bool AExpr, Lmdtypes::TLMDString AIfTrue, Lmdtypes::TLMDString AIfFalse)/* overload */;
	void __fastcall SendIfThen(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, int AIfTrue, int AIfFalse)/* overload */;
	void __fastcall SendIfThen(Lmdtypes::TLMDString AName, bool AExpr, int AIfTrue, int AIfFalse)/* overload */;
	void __fastcall SendIfThen(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, double AIfTrue, double AIfFalse)/* overload */;
	void __fastcall SendIfThen(Lmdtypes::TLMDString AName, bool AExpr, double AIfTrue, double AIfFalse)/* overload */;
	void __fastcall SendIfThen(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, System::TObject* AIfTrue, System::TObject* AIfFalse)/* overload */;
	void __fastcall SendIfThen(Lmdtypes::TLMDString AName, bool AExpr, System::TObject* AIfTrue, System::TObject* AIfFalse)/* overload */;
	void __fastcall SendIfThen(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AExpr, bool AIfTrue, bool AIfFalse)/* overload */;
	void __fastcall SendIfThen(Lmdtypes::TLMDString AName, bool AExpr, bool AIfTrue, bool AIfFalse)/* overload */;
	void __fastcall SendAssigned(Lmdtypes::TLMDString AName, void * APointer)/* overload */;
	void __fastcall SendAssigned(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, void * APointer)/* overload */;
	void __fastcall SendProperty(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TObject* AObject, Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall SendProperty(Lmdtypes::TLMDString AName, System::TObject* AObject, Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall SendHeapStatus(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall SendHeapStatus(Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall SendWindowInfo(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, unsigned AHandle)/* overload */;
	void __fastcall SendWindowInfo(Lmdtypes::TLMDString AName, unsigned AHandle)/* overload */;
	void __fastcall SendWarning(Lmdtypes::TLMDString AWarning)/* overload */;
	void __fastcall SendException(Sysutils::Exception* AException)/* overload */;
	void __fastcall SendError(Lmdtypes::TLMDString AError)/* overload */;
	void __fastcall SendFatal(Lmdtypes::TLMDString AError)/* overload */;
	void __fastcall WatchBoolean(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, bool AValue)/* overload */;
	void __fastcall WatchBoolean(Lmdtypes::TLMDString AName, bool AValue)/* overload */;
	void __fastcall WatchString(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall WatchString(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AValue)/* overload */;
	void __fastcall WatchFormatString(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AFormat, System::TVarRec *AValues, const int AValues_Size)/* overload */;
	void __fastcall WatchFormatString(Lmdtypes::TLMDString AName, Lmdtypes::TLMDString AFormat, System::TVarRec *AValues, const int AValues_Size)/* overload */;
	void __fastcall WatchInteger(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, int AValue)/* overload */;
	void __fastcall WatchInteger(Lmdtypes::TLMDString AName, int AValue)/* overload */;
	void __fastcall WatchFloat(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::Extended AValue)/* overload */;
	void __fastcall WatchFloat(Lmdtypes::TLMDString AName, System::Extended AValue)/* overload */;
	void __fastcall WatchDate(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall WatchDate(Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall WatchTime(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall WatchTime(Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall WatchDateTime(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall WatchDateTime(Lmdtypes::TLMDString AName, System::TDateTime AValue)/* overload */;
	void __fastcall WatchCurrency(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName, System::Currency AValue)/* overload */;
	void __fastcall WatchCurrency(Lmdtypes::TLMDString AName, System::Currency AValue)/* overload */;
	void __fastcall TimeMark(TLMDLogLevel* ALogLevel, Lmdtypes::TLMDString AName)/* overload */;
	void __fastcall TimeMark(Lmdtypes::TLMDString AName)/* overload */;
public:
	/* TLMDLogCustomSession.Create */ inline __fastcall virtual TLMDLogSession(TLMDLogManager* AOwner, const Lmdtypes::TLMDString AName, _di_ILMDLogTransport ATransport) : TLMDLogCustomSession(AOwner, AName, ATransport) { }
	/* TLMDLogCustomSession.Destroy */ inline __fastcall virtual ~TLMDLogSession(void) { }
	
};


typedef TMetaClass* TLMDLogSessionClass;

class DELPHICLASS TLMDLogCustomTransport;
class PASCALIMPLEMENTATION TLMDLogCustomTransport : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
protected:
	bool FActive;
	Lmdthreads::TLMDThreadBuffer* FBuffer;
	Classes::TThread* FSendThread;
	virtual Classes::TThread* __fastcall CreateSendThread(void) = 0 ;
	virtual System::WideString __fastcall GetParameters(void) = 0 ;
	virtual void __fastcall SetParameters(const System::WideString Value) = 0 ;
	virtual void __fastcall SetActive(const bool AValue);
	virtual bool __fastcall GetActive(void);
	System::WideString __fastcall GetType();
	virtual int __fastcall GetMessagesBufferSize(void);
	
public:
	__fastcall virtual TLMDLogCustomTransport(void);
	__fastcall virtual ~TLMDLogCustomTransport(void);
	__classmethod virtual System::WideString __fastcall GetName();
	virtual bool __fastcall SendMsg(TLMDLogMessage* AMessage);
	__property bool Active = {read=GetActive, write=SetActive, nodefault};
	__property System::WideString Parameters = {read=GetParameters, write=SetParameters};
private:
	void *__ILMDLogTransport;	/* ILMDLogTransport */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator _di_ILMDLogTransport()
	{
		_di_ILMDLogTransport intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDLogTransport*(void) { return (ILMDLogTransport*)&__ILMDLogTransport; }
	#endif
	
};


typedef TMetaClass* TLMDLogTransportClass;

class PASCALIMPLEMENTATION TLMDLogManager : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Lmdobjectlist::TLMDObjectList* FSessionList;
	Lmdobjectlist::TLMDObjectList* FTransportList;
	Lmdobjectlist::TLMDObjectList* FSessionClasses;
	Lmdobjectlist::TLMDObjectList* FTransportClasses;
	Lmdobjectlist::TLMDObjectList* FLogLevelList;
	TLMDLogCustomSession* __fastcall GetSession(const Lmdtypes::TLMDString AName);
	int __fastcall GetSessionIndex(const Lmdtypes::TLMDString AName);
	TLMDLogSessionClass __fastcall GetSessionClass(const Lmdtypes::TLMDString ASessionClassType);
	TLMDLogTransportClass __fastcall GetTransportClass(const Lmdtypes::TLMDString ATransportName);
	void __fastcall ParseConnectString(const Lmdtypes::TLMDString ASessionConnectString, Lmdtypes::TLMDString &ASessionName, Lmdtypes::TLMDString &ASessionType, Lmdtypes::TLMDString &ATransportType, Classes::TStringList* &ATransportParams);
	TLMDLogSession* __fastcall GetRootSession(void);
	
public:
	__fastcall TLMDLogManager(void);
	__fastcall virtual ~TLMDLogManager(void);
	bool __fastcall SaveConfig(Lmdtypes::TLMDString AFileName);
	bool __fastcall LoadConfig(Lmdtypes::TLMDString AFileName);
	void __fastcall RegisterTransportClass(TLMDLogTransportClass ATransportClass);
	void __fastcall RegisterSessionClass(TLMDLogSessionClass ASessionClass);
	void __fastcall RegisterLogLevel(TLMDLogLevel* ALogLevel);
	Lmdtypes::TLMDString __fastcall GetLogLevelNameByValue(const unsigned AValue);
	unsigned __fastcall GetLogLevelValueByName(const Lmdtypes::TLMDString AName);
	TLMDLogCustomSession* __fastcall AddSession(const Lmdtypes::TLMDString ASessionConnectString);
	void __fastcall DeleteSession(const Lmdtypes::TLMDString AName);
	__property TLMDLogSession* RootSession = {read=GetRootSession};
	__property TLMDLogCustomSession* Session[const Lmdtypes::TLMDString AName] = {read=GetSession};
};


class DELPHICLASS TLMDLogCustomSendThread;
class PASCALIMPLEMENTATION TLMDLogCustomSendThread : public Classes::TThread
{
	typedef Classes::TThread inherited;
	
protected:
	Lmdthreads::TLMDThreadBuffer* FBuffer;
	virtual void __fastcall Execute(void);
	virtual bool __fastcall DoMessage(TLMDLogMessage* AMessage) = 0 ;
	
public:
	__fastcall TLMDLogCustomSendThread(bool ACreateSuspended, TLMDLogCustomTransport* AOwner);
public:
	/* TThread.Destroy */ inline __fastcall virtual ~TLMDLogCustomSendThread(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<System::Byte, 6> CHeaderMarker;
extern PACKAGE int LMDLogMarker;
extern PACKAGE GUID mstNumber;
extern PACKAGE GUID mstDateTime;
extern PACKAGE GUID mstObject;
extern PACKAGE GUID mstString;
extern PACKAGE GUID mstSourceCode;
extern PACKAGE GUID mstKeyValue;
extern PACKAGE GUID mstImage;
extern PACKAGE GUID mstWarning;
extern PACKAGE GUID mstError;
extern PACKAGE GUID mstFatal;
extern PACKAGE GUID mstInformation;
extern PACKAGE GUID mstException;
extern PACKAGE GUID mstBinary;
extern PACKAGE GUID mstCommand;
extern PACKAGE GUID mstFlowControl;
extern PACKAGE GUID mstProfiling;
extern PACKAGE GUID mstCurrency;
extern PACKAGE GUID mstMessage;
extern PACKAGE GUID mstComment;
extern PACKAGE GUID mstPoint;
extern PACKAGE GUID mstRect;
extern PACKAGE GUID mstPointer;
extern PACKAGE GUID mstBoolean;
extern PACKAGE GUID mstCounter;
extern PACKAGE GUID mstIncCounter;
extern PACKAGE GUID mstDecCounter;
extern PACKAGE GUID mstTable;
extern PACKAGE GUID mstDataSetStructure;
extern PACKAGE GUID mstImageList;
extern PACKAGE GUID mstComponentAsText;
extern PACKAGE GUID mstEnum;
extern PACKAGE GUID mstSet;
extern PACKAGE GUID mstHTML;
extern PACKAGE GUID mstStringList;
extern PACKAGE GUID mstStackTrace;
extern PACKAGE GUID mstNone;
#define SID_LMDLogTransport L"{F4F68406-A3CE-4783-A8BE-4293DC9FB72B}"
#define SID_LMDGeneralLogLink L"{D974AF86-C7E2-49B5-B88F-1D0253320DB3}"
#define SID_LMDImplementing L"{08FBDF7E-3ABB-4731-9B84-5D4F806DD019}"
#define SID_LMDStreamed L"{CFDA3B56-D4D8-4174-A9BF-8D863DE0308B}"
extern PACKAGE GUID IID_LMDLogTransport;
extern PACKAGE GUID IID_LMDImplementing;
extern PACKAGE GUID IID_LMDStreamed;
extern PACKAGE GUID IID_LMDGeneralLogLink;
extern PACKAGE TLMDLogLevel* LogTrace;
extern PACKAGE TLMDLogLevel* LogDebug;
extern PACKAGE TLMDLogLevel* LogInformation;
extern PACKAGE TLMDLogLevel* LogWarning;
extern PACKAGE TLMDLogLevel* LogError;
extern PACKAGE TLMDLogLevel* LogFatal;
extern PACKAGE TLMDLogLevel* LogAll;
extern PACKAGE TLMDLogLevel* LogOff;
extern PACKAGE TLMDLogManager* LMDLogManager;
extern PACKAGE TLMDLogSession* LMDLog;
static const WideChar CMSeparator = (WideChar)(0x7c);
static const WideChar CPSeparator = (WideChar)(0x3b);
#define CRootConnectString L"Root|lmd_general_session|lmd_wmcopydata_log|WindowClass=TL"\
	"MDLogHelperWindow;WindowName=LMDLogHelper"

}	/* namespace Lmdlogmessage */
using namespace Lmdlogmessage;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogmessageHPP
