// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltools.pas' rev: 20.00

#ifndef EltoolsHPP
#define EltoolsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Mmsystem.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Elcrc32.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltools
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TDirectMemoryStream;
class PASCALIMPLEMENTATION TDirectMemoryStream : public Classes::TMemoryStream
{
	typedef Classes::TMemoryStream inherited;
	
public:
	HIDESBASE void __fastcall SetPointer(void * Ptr, int Size);
public:
	/* TMemoryStream.Destroy */ inline __fastcall virtual ~TDirectMemoryStream(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TDirectMemoryStream(void) : Classes::TMemoryStream() { }
	
};


typedef TDirectMemoryStream TElMemoryStream;

class DELPHICLASS TNamedFileStream;
class PASCALIMPLEMENTATION TNamedFileStream : public Classes::TFileStream
{
	typedef Classes::TFileStream inherited;
	
private:
	System::UnicodeString FFileName;
	
public:
	__fastcall TNamedFileStream(const System::UnicodeString FileName, System::Word Mode);
	__property System::UnicodeString FileName = {read=FFileName};
public:
	/* TFileStream.Destroy */ inline __fastcall virtual ~TNamedFileStream(void) { }
	
};


struct TReducedDateTime
{
	
public:
	System::Word Year;
	System::Word Month;
	System::Word DOW;
	System::Word Day;
	System::Word Hour;
	System::Word Min;
};


typedef void __fastcall (__closure *TMsgPumpRoutineEvent)(void);

typedef void __fastcall (__closure *TElWndMethod)(Messages::TMessage &Message);

typedef StaticArray<System::UnicodeString, 38> Eltools__3;

struct Eltools__4
{
	
public:
	void __fastcall (*GetMem)(void *P, int Size);
	void __fastcall (*ReallocMem)(void *P, int Size);
	void __fastcall (*FreeMem)(void * P);
};


//-- var, const, procedure ---------------------------------------------------
static const Word MAXPATHLEN = 0x400;
extern PACKAGE TMsgPumpRoutineEvent OnMessagePump;
extern PACKAGE HWND LastWin;
extern PACKAGE unsigned LastProcessID;
extern PACKAGE Eltools__3 ElementFormatList;
extern PACKAGE Eltools__4 ElMemoryManager;
extern PACKAGE bool SimpleAppFinallize;
extern PACKAGE void __fastcall PlaySound(System::WideChar * Name, unsigned ModuleFlags, unsigned SoundFlags);
extern PACKAGE int __fastcall GetSysStartDayOfWeek(void);
extern PACKAGE System::TDateTime __fastcall GetTime(System::TDateTime DateTime);
extern PACKAGE System::UnicodeString __fastcall GetCommonAppDataFolder();
extern PACKAGE System::UnicodeString __fastcall GetUserAppDataFolder();
extern PACKAGE Lmdtypes::TLMDString __fastcall GetUserLocalAppDataFolder();
extern PACKAGE System::UnicodeString __fastcall GetSpecialFolder(const int CSIDL);
extern PACKAGE System::UnicodeString __fastcall IncludeTrailingBackslash2(System::UnicodeString Path);
extern PACKAGE System::UnicodeString __fastcall GetTempFile(System::UnicodeString SDir);
extern PACKAGE System::UnicodeString __fastcall ExtractWord(System::UnicodeString str, int n);
extern PACKAGE bool __fastcall TimeInMask(const System::UnicodeString CronMask, const TReducedDateTime &T);
extern PACKAGE System::UnicodeString __fastcall GetSystemDir();
extern PACKAGE System::UnicodeString __fastcall GetShortPath(const System::UnicodeString Path);
extern PACKAGE System::UnicodeString __fastcall GetTempDir();
extern PACKAGE System::UnicodeString __fastcall GetWindowsDir();
extern PACKAGE System::UnicodeString __fastcall GetFormattedTimeString(System::TDateTime ADate, const System::UnicodeString Format);
extern PACKAGE int __fastcall DayNumber(int AYear, int AMonth, int ADay);
extern PACKAGE int __fastcall WeekNumber(int AYear, int AMonth, int ADay);
extern PACKAGE System::TDateTime __fastcall ExtractTime(System::TDateTime ATime);
extern PACKAGE System::TDateTime __fastcall ExtractDate(System::TDateTime ATime);
extern PACKAGE System::TDateTime __fastcall IncTime(System::TDateTime ATime, int Hours, int Minutes, int Seconds, int MSecs);
extern PACKAGE Types::TRect __fastcall ScaleRectToRect(const Types::TRect &RectSrc, const Types::TRect &RectDest);
extern PACKAGE void __fastcall CenterRects(int WS, int WT, int HS, int HT, Types::TRect &R);
extern PACKAGE bool __fastcall ReadTextFromStream(Classes::TStream* S, System::UnicodeString &Data);
extern PACKAGE void __fastcall AnsiWriteTextToStream(Classes::TStream* S, System::UnicodeString AData);
extern PACKAGE void __fastcall WriteTextToStream(Classes::TStream* S, System::UnicodeString AData);
extern PACKAGE System::UnicodeString __fastcall encode_line(const void *buf, int size);
extern PACKAGE bool __fastcall FileNameValid(const System::UnicodeString FileName);
extern PACKAGE __int64 __fastcall GetFileSize(const Lmdtypes::TLMDString FileName);
extern PACKAGE System::TDateTime __fastcall FileDateTime(const System::UnicodeString FileName);
extern PACKAGE bool __fastcall CreateFile(const Lmdtypes::TLMDString FileName);
extern PACKAGE bool __fastcall EnsureDirExists(System::UnicodeString RootName, const System::UnicodeString DirName);
extern PACKAGE System::UnicodeString __fastcall EnsureValidFileName(const System::UnicodeString PathName, const System::UnicodeString FileName);
extern PACKAGE bool __fastcall DirExists(System::UnicodeString DirName);
extern PACKAGE System::UnicodeString __fastcall ReplaceExt(const System::UnicodeString FileName, const System::UnicodeString NewExt);
extern PACKAGE bool __fastcall PurgeDir(System::UnicodeString DirName, bool RemoveFiles = true);
extern PACKAGE unsigned __fastcall RunProgram(System::UnicodeString StartName, const System::UnicodeString Params, const System::UnicodeString StartDir);
extern PACKAGE TReducedDateTime __fastcall MakeReducedDT(System::Word Year, System::Word Month, System::Word Day, System::Word DOW, System::Word Hour, System::Word Min);
extern PACKAGE bool __fastcall CompareReducedDT(const TReducedDateTime &T1, const TReducedDateTime &T2);
extern PACKAGE TReducedDateTime __fastcall DateTimeToReduced(System::TDateTime T);
extern PACKAGE System::TDateTime __fastcall ReducedToDateTime(const TReducedDateTime &T);
extern PACKAGE bool __fastcall IsBIn(int index, System::Byte storage);
extern PACKAGE System::TDateTime __fastcall SubtractTimes(System::TDateTime Time1, System::TDateTime Time2);
extern PACKAGE bool __fastcall RangesIntersect(int L1, int R1, int L2, int R2);
extern PACKAGE unsigned __fastcall ElDateTimeToSeconds(int ADay, int AMonth, int AYear, int AHours, int AMinute, int ASecond);
extern PACKAGE void __fastcall ElSecondsToDateTime(unsigned Seconds, int &ADay, int &AMonth, int &AYear, int &AHours, int &AMinute, int &ASecond);
extern PACKAGE int __fastcall DateToJulianDays(int ADay, int AMonth, int AYear);
extern PACKAGE void __fastcall JulianDaysToDate(int &ADay, int &AMonth, int &AYear, int JulianDate);
extern PACKAGE int __fastcall ElDayOfWeek(int ADay, int AMonth, int AYear);
extern PACKAGE int __fastcall DaysPerMonth(int AYear, int AMonth);
extern PACKAGE System::TDateTime __fastcall IncDate(System::TDateTime ADate, int Days, int Months, int Years);
extern PACKAGE System::TDateTime __fastcall NowToUTC(void);
extern PACKAGE void __fastcall UTCToZoneLocal(Windows::PTimeZoneInformation lpTimeZoneInformation, const _SYSTEMTIME &lpUniversalTime, _SYSTEMTIME &lpLocalTime);
extern PACKAGE void __fastcall ZoneLocalToUTC(Windows::PTimeZoneInformation lpTimeZoneInformation, _SYSTEMTIME &lpUniversalTime, const _SYSTEMTIME &lpLocalTime);
extern PACKAGE void __fastcall ElSystemTimeToTzSpecificLocalTime(Windows::PTimeZoneInformation lpTimeZoneInformation, _SYSTEMTIME &lpUniversalTime, _SYSTEMTIME &lpLocalTime);
extern PACKAGE int __fastcall ZoneIDtoBias(System::UnicodeString ZoneID);
extern PACKAGE bool __fastcall SetPrivilege(const System::UnicodeString sPrivilegeName, bool bEnabled);
extern PACKAGE HWND __fastcall WindowExists(const System::UnicodeString ClassName, const System::UnicodeString Caption, bool ExactMatch);
extern PACKAGE HWND __fastcall TopWindowExists(const System::UnicodeString ClassName, const System::UnicodeString Caption, bool ExactMatch);
extern PACKAGE System::UnicodeString __fastcall AppendSlash(const System::UnicodeString PathName);
extern PACKAGE System::UnicodeString __fastcall GetModulePath();
extern PACKAGE System::UnicodeString __fastcall GetComputerName();
extern PACKAGE System::UnicodeString __fastcall RectToString(const Types::TRect &Rect);
extern PACKAGE Types::TRect __fastcall StringToRect(System::UnicodeString AString);
extern PACKAGE void __fastcall ValFloat(System::UnicodeString Value, double &Result, int &Error);
extern PACKAGE System::UnicodeString __fastcall StrFloat(double Value);
extern PACKAGE HWND __fastcall XAllocateHWND(System::TObject* Obj, TElWndMethod WndMethod);
extern PACKAGE void __fastcall XDeallocateHWND(HWND Wnd);
extern PACKAGE System::UnicodeString __fastcall GetSystemErrorMessage(int ErrorCode);
extern PACKAGE int __fastcall GetKeysState(void);
extern PACKAGE Classes::TShiftState __fastcall GetShiftState(void);
extern PACKAGE bool __fastcall DrivePresent(const System::UnicodeString DrivePath);

}	/* namespace Eltools */
using namespace Eltools;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltoolsHPP
