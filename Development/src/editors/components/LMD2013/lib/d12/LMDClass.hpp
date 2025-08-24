// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdclass.pas' rev: 20.00

#ifndef LmdclassHPP
#define LmdclassHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdclass
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDThemeMode { ttmNone, ttmPlatform, ttmNative };
#pragma option pop

#pragma option push -b-
enum TLMDColorScheme { csBlue, csMetallic, csHomestead, csBlack, csVistaBasic, csCustom, csDefaultScheme, csUnknown };
#pragma option pop

typedef StaticArray<System::UnicodeString, 8> Lmdclass__1;

typedef Lmdtypes::TLMDString TLMDHTMLString;

typedef System::UnicodeString TLMDDateTimeFormat;

#pragma option push -b-
enum TLMDDlgPosRel { brScreen, brScreenWorkArea, brMainForm, brActiveWindow };
#pragma option pop

#pragma option push -b-
enum TLMDDlgPosition { bpCustom, bpTopLeft, bpTopCenter, bpTopRight, bpCenterLeft, bpCenter, bpCenterRight, bpBottomLeft, bpBottomCenter, bpBottomRight };
#pragma option pop

#pragma option push -b-
enum TLMDBoundsChangeState { bcSize, bcPos };
#pragma option pop

typedef Set<TLMDBoundsChangeState, bcSize, bcPos>  TLMDBoundsChangeStates;

#pragma option push -b-
enum TLMDDockPosition { dpBottom, dpLeft, dpRight, dpTop };
#pragma option pop

#pragma option push -b-
enum TLMDDlgEffect { deNone, deExplode, deExplodeExt };
#pragma option pop

#pragma option push -b-
enum TLMDTimerMode { tmNormal, tmGlobalTimer, tmHiTimer, tmThreaded };
#pragma option pop

#pragma option push -b-
enum TLMDCharCase { ccNormal, ccLowerCase, ccUpperCase };
#pragma option pop

#pragma option push -b-
enum TLMDApplicationOption { aoAutoRealizePalette, aoMouseCtrlActive, aoLogAlwaysClear, aoLogException, aoLogHeader, aoLogNr, aoLogTime, aoLogDate };
#pragma option pop

typedef Set<TLMDApplicationOption, aoAutoRealizePalette, aoLogDate>  TLMDApplicationOptions;

#pragma option push -b-
enum TLMDLogAction { laNone, laClearLog, laBackupLog };
#pragma option pop

typedef void __fastcall (__closure *TLMDExceptionEvent)(System::TObject* Sender, Sysutils::Exception* E, bool &Cancel);

typedef void __fastcall (__closure *TLMDMaxLogSizeEvent)(System::TObject* Sender, const System::UnicodeString LogName, bool &Cancel);

typedef void __fastcall (__closure *TLMDOnHeaderWrite)(System::TObject* Sender, System::TextFile &Target);

#pragma option push -b-
enum TLMDExitCode { ecQuit, ecReboot, ecRestart };
#pragma option pop

#pragma option push -b-
enum TLMDEditMode { emInsert, emShift, emCtrl, emAlt, emCaps, emNum, emScroll };
#pragma option pop

typedef Set<TLMDEditMode, emInsert, emScroll>  TLMDEditModes;

class DELPHICLASS TLMDApplication;
class DELPHICLASS TLMDTimerPool;
class DELPHICLASS TLMDTimerItem;
class PASCALIMPLEMENTATION TLMDApplication : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	bool FForceAnsi;
	System::UnicodeString FMask;
	System::UnicodeString FCompany;
	System::UnicodeString FVersion;
	TLMDApplicationOptions FOptions;
	Lmdinictrl::TLMDIniCtrl* FIniCtrl;
	TLMDEditModes FEditMode;
	Classes::TNotifyEvent FOnEditModeChange;
	System::Byte FEffectDelay;
	Graphics::TBitmap* FMonoPattern;
	Graphics::TBitmap* FPatternBitmap;
	Graphics::TColor FLastColor;
	TLMDTimerPool* FTimerPool;
	Lmdprocs::TLMDPathPrefix FLogPrefix;
	System::UnicodeString FLogName;
	int FLogMaxSize;
	System::Byte FUpdate;
	int FCounter;
	TLMDLogAction FlogAction;
	TLMDMaxLogSizeEvent FOnMaxLogSize;
	TLMDOnHeaderWrite FOnHeaderWrite;
	__int64 FTimerFrequency;
	__int64 FStartTime;
	Graphics::TBitmap* FCheckBitmap;
	System::TObject* FMsgBoxStyle;
	unsigned FMHandle;
	bool FIsPrevRunning;
	unsigned FPreviouseAppWin;
	TLMDExceptionEvent FOnException;
	int FCheckHeight;
	int FCheckWidth;
	bool FLMDOnly;
	bool FUseXPThemes;
	bool FManifest;
	bool FThemeUseColorProperty;
	TLMDThemeMode FGlobalThemeMode;
	bool __fastcall GetXPThemesSupported(void);
	bool __fastcall GetUseXPThemes(void);
	void __fastcall SetXPThemeSupport(bool aValue);
	void __fastcall SetXPLMDOnly(bool aValue);
	void __fastcall SetThemeUseColorProperty(const bool Value);
	void __fastcall SetGlobalThemeMode(const TLMDThemeMode Value);
	bool __fastcall GetThemeModeSupported(TLMDThemeMode index);
	int __fastcall GetCheckCustomWidth(void);
	int __fastcall GetCheckCustomHeight(void);
	void __fastcall SetCheckBitmap(Graphics::TBitmap* aValue);
	Lmdtypes::TLMDString __fastcall GetUnicodeTitle();
	void __fastcall SetUnicodeTitle(const Lmdtypes::TLMDString Value);
	void __fastcall SetLogPrefix(Lmdprocs::TLMDPathPrefix aValue);
	void __fastcall SetLogName(const System::UnicodeString aValue);
	void __fastcall SetEditMode(TLMDEditModes aValue);
	Graphics::TBitmap* __fastcall GetBitmap(void);
	TLMDTimerItem* __fastcall GetTimer(System::Word Ident);
	System::Word __fastcall GetTimerIdent(void);
	System::Extended __fastcall GetTimerFrequency(void);
	void __fastcall FindPreviousInstance(void);
	
public:
	__fastcall virtual TLMDApplication(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDApplication(void);
	void __fastcall DoThemeChange(void);
	System::Word __fastcall AddTimer(System::Word wInterval, Classes::TNotifyEvent CallProc);
	System::Word __fastcall AddTimerExt(System::Word wInterval, int iCallCount, bool bEnabled, Classes::TNotifyEvent CallProc);
	void __fastcall RemoveTimer(System::Word Ident);
	void __fastcall STWStart(void);
	int __fastcall STWStop(void);
	System::Extended __fastcall STWStopExt(void);
	Graphics::TBitmap* __fastcall GetBrushBitmap(Graphics::TColor aColor);
	System::UnicodeString __fastcall GetDefaultRegPath();
	bool __fastcall QuitWindows(TLMDExitCode aValue);
	__property bool IsPrevRunning = {read=FIsPrevRunning, nodefault};
	__property unsigned PreviouseAppWin = {read=FPreviouseAppWin, nodefault};
	void __fastcall HandleException(System::TObject* Sender, Sysutils::Exception* E);
	void __fastcall LogException(System::TObject* Sender);
	void __fastcall LogWrite(const System::UnicodeString aValue);
	__property Graphics::TBitmap* CheckBitmap = {read=FCheckBitmap, write=SetCheckBitmap};
	__property int CheckCustomWidth = {read=GetCheckCustomWidth, nodefault};
	__property int CheckCustomHeight = {read=GetCheckCustomHeight, nodefault};
	__property System::UnicodeString Company = {read=FCompany, write=FCompany};
	__property System::Byte DlgEffectDelay = {read=FEffectDelay, write=FEffectDelay, nodefault};
	__property Lmdinictrl::TLMDIniCtrl* Ini = {read=FIniCtrl};
	__property System::TObject* MsgBox = {read=FMsgBoxStyle, write=FMsgBoxStyle};
	__property TLMDEditModes EditMode = {read=FEditMode, write=SetEditMode, default=1};
	__property Classes::TNotifyEvent OnEditModeChange = {read=FOnEditModeChange, write=FOnEditModeChange};
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetXPThemeSupport, nodefault};
	__property bool UseXPThemesLMDOnly = {read=FLMDOnly, write=SetXPLMDOnly, nodefault};
	__property bool XPThemesSupported = {read=GetXPThemesSupported, nodefault};
	__property bool XPManifestAvailable = {read=FManifest, write=FManifest, nodefault};
	__property bool ThemeSupported[TLMDThemeMode index] = {read=GetThemeModeSupported};
	__property Lmdtypes::TLMDString UnicodeTitle = {read=GetUnicodeTitle, write=SetUnicodeTitle};
	__property int LogMaxsize = {read=FLogMaxSize, write=FLogMaxSize, nodefault};
	__property TLMDLogAction LogMaxAction = {read=FlogAction, write=FlogAction, nodefault};
	__property System::UnicodeString LogName = {read=FLogName, write=SetLogName};
	__property Lmdprocs::TLMDPathPrefix LogPrefix = {read=FLogPrefix, write=SetLogPrefix, nodefault};
	__property System::UnicodeString LogMask = {read=FMask, write=FMask};
	__property Graphics::TBitmap* PatternBitmap = {read=GetBitmap};
	__property TLMDApplicationOptions Options = {read=FOptions, write=FOptions, nodefault};
	__property TLMDTimerItem* Timer[System::Word Ident] = {read=GetTimer};
	__property TLMDTimerPool* Timers = {read=FTimerPool};
	__property System::UnicodeString Version = {read=FVersion, write=FVersion};
	__property System::Extended TimerFrequency = {read=GetTimerFrequency};
	__property int CheckDefWidth = {read=FCheckWidth, nodefault};
	__property int CheckDefHeight = {read=FCheckHeight, nodefault};
	__property TLMDExceptionEvent OnException = {read=FOnException, write=FOnException};
	__property TLMDMaxLogSizeEvent OnMaxLogSize = {read=FOnMaxLogSize, write=FOnMaxLogSize};
	__property TLMDOnHeaderWrite OnHeaderWrite = {read=FOnHeaderWrite, write=FOnHeaderWrite};
	__property bool ThemeUseColorProperty = {read=FThemeUseColorProperty, write=SetThemeUseColorProperty, nodefault};
	__property TLMDThemeMode ThemeGlobalMode = {read=FGlobalThemeMode, write=SetGlobalThemeMode, nodefault};
	__property bool ForceANSI = {read=FForceAnsi, write=FForceAnsi, nodefault};
};


class DELPHICLASS TLMDTimer;
class PASCALIMPLEMENTATION TLMDTimer : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Extctrls::TTimer* FTimer;
	System::Word FTimerID;
	bool FGlobalTimer;
	bool FEnabled;
	System::Word FInterval;
	Classes::TNotifyEvent FOnTimer;
	void __fastcall SetEnabled(const bool Value);
	void __fastcall SetGlobal(const bool Value);
	void __fastcall SetInterval(const System::Word Value);
	void __fastcall RemoveTimer(void);
	void __fastcall UpdateTimer(void);
	
protected:
	void __fastcall Timer(System::TObject* Sender);
	
public:
	__fastcall TLMDTimer(System::Word gInterval, Classes::TNotifyEvent gTimer, bool gEnabled, bool gmode);
	__fastcall virtual ~TLMDTimer(void);
	__property bool Enabled = {read=FEnabled, write=SetEnabled, nodefault};
	__property System::Word Interval = {read=FInterval, write=SetInterval, nodefault};
	__property bool GlobalMode = {read=FGlobalTimer, write=SetGlobal, nodefault};
	__property Classes::TNotifyEvent OnTimer = {read=FOnTimer, write=FOnTimer};
};


class PASCALIMPLEMENTATION TLMDTimerItem : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	int FCallCount;
	int FCounter;
	bool FEnabled;
	System::Word FIdent;
	System::Word FInterval;
	int FInternal;
	Classes::TList* FList;
	TLMDTimerPool* FOwner;
	Classes::TNotifyEvent FOnTimer;
	void __fastcall SetCallCount(int aValue);
	void __fastcall SetEnabled(bool aValue);
	void __fastcall SetInterval(System::Word aValue);
	
public:
	__fastcall TLMDTimerItem(TLMDTimerPool* aOwner, Classes::TList* aList, System::Word aIndex);
	__fastcall virtual ~TLMDTimerItem(void);
	void __fastcall Timer(void);
	__property int CallCount = {read=FCallCount, write=SetCallCount, nodefault};
	__property int Counter = {read=FCounter, nodefault};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, nodefault};
	__property System::Word Interval = {read=FInterval, write=SetInterval, nodefault};
	__property System::Word Ident = {read=FIdent, nodefault};
	__property int HitValue = {read=FInternal, nodefault};
	__property Classes::TNotifyEvent OnTimer = {read=FOnTimer, write=FOnTimer};
};


typedef Word TLMDTimerInterval;

typedef void __fastcall (__closure *TLMDTimerPoolEvent)(System::TObject* Sender, System::Word Ident, int Counter);

class PASCALIMPLEMENTATION TLMDTimerPool : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
public:
	TLMDTimerItem* operator[](System::Word Ident) { return Timer[Ident]; }
	
private:
	bool FActive;
	bool FFLag;
	HWND FHWND;
	int FPCounter;
	TLMDTimerInterval FInterval;
	Classes::TList* FList;
	System::Byte FUpdate;
	TLMDTimerPoolEvent FOnTimerEvent;
	void __fastcall SetInterval(TLMDTimerInterval aValue);
	int __fastcall GetActiveTimers(void);
	int __fastcall GetCount(void);
	TLMDTimerItem* __fastcall GetTimer(System::Word Ident);
	void __fastcall HandleTimers(void);
	void __fastcall UpdateMainTimer(bool aValue);
	void __fastcall WndProc(Messages::TMessage &Msg);
	void __fastcall InitAttributes(void);
	
public:
	__fastcall virtual TLMDTimerPool(Classes::TComponent* AOwner);
	__fastcall TLMDTimerPool(Classes::TComponent* aOwner, TLMDTimerInterval MinInterval);
	__fastcall virtual ~TLMDTimerPool(void);
	int __fastcall AddTimer(System::Word Ident, System::Word wInterval, Classes::TNotifyEvent CallProc);
	int __fastcall AddTimerExt(System::Word Ident, System::Word wInterval, int iCallCount, bool bEnabled, Classes::TNotifyEvent CallProc);
	void __fastcall ClearTimers(void);
	bool __fastcall HasTimerProc(void);
	int __fastcall IndexOf(System::Word Ident);
	void __fastcall RemoveTimer(System::Word Ident);
	__property int ActiveTimers = {read=GetActiveTimers, nodefault};
	__property int Count = {read=GetCount, nodefault};
	__property TLMDTimerItem* Timer[System::Word Ident] = {read=GetTimer/*, default*/};
	
__published:
	__property About;
	__property TLMDTimerInterval MinInterval = {read=FInterval, write=SetInterval, default=1000};
	__property TLMDTimerPoolEvent OnTimer = {read=FOnTimerEvent, write=FOnTimerEvent};
};


class DELPHICLASS ELMDOneInstError;
class PASCALIMPLEMENTATION ELMDOneInstError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	__fastcall ELMDOneInstError(const System::UnicodeString cName, System::Byte aValue);
public:
	/* Exception.CreateFmt */ inline __fastcall ELMDOneInstError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDOneInstError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDOneInstError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDOneInstError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDOneInstError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDOneInstError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDOneInstError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDOneInstError(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::WideChar IDS_DEFAULTDELIMITER;
static const ShortInt LMD_DEFINTERVAL = 0x32;
#define LMD_DEFAULTFONT L"Arial"
#define IDS_INTERNAL L"Internal"
#define IDS_CTLXP L"CtlXP"
static const Word CM_LMDPROPCHANGE = 0xb12d;
static const Word CM_LMDCOLDESTROY = 0xb12e;
static const Word CM_DEVICECHANGE = 0xb12f;
static const Word CM_TRANSPARENTCHANGED = 0xb0cd;
static const Word CM_LMDBACKCHANGED = 0xb0ce;
static const Word CM_LMDAFTERENTER = 0xb0cf;
static const Word CM_LMDAFTEREXIT = 0xb0d0;
static const Word CM_LMDBEVELCHANGED = 0xb0d1;
static const Word CM_REDOCK = 0xb066;
static const Word CM_LMDDOCKED = 0xb0d2;
static const Word CM_LMDSCROLLBOXSCROLLEVENT = 0xb0d4;
static const Word CM_LMDTHEMECHANGED = 0xb0d6;
static const Word CM_LMDPARENTCTLXPCHANGED = 0xb0d8;
static const Word CM_LMDBOUNDLABELCHANGE = 0xb0d9;
extern PACKAGE Lmdclass__1 CBuiltInColorSchemes;
extern PACKAGE StaticArray<TLMDThemeMode, 2> LMDCtlXP;
extern PACKAGE TLMDApplication* LMDApplication;
extern PACKAGE bool __fastcall LMDCheckForSameClass(Classes::TComponent* aOwner, System::TClass aClass, bool AllowDataModule);

}	/* namespace Lmdclass */
using namespace Lmdclass;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdclassHPP
