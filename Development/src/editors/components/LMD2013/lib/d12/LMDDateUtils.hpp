// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddateutils.pas' rev: 20.00

#ifndef LmddateutilsHPP
#define LmddateutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddateutils
{
//-- type declarations -------------------------------------------------------
typedef double TLMDJulianDate;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::TDateTime __fastcall LMDGetTime(System::TDateTime DateTime);
extern PACKAGE System::TDateTime __fastcall LMDIncDate(System::TDateTime ADate, int Days, int Months, int Years);
extern PACKAGE System::TDateTime __fastcall LMDNowToUTC(void);
extern PACKAGE void __fastcall LMDUTCToZoneLocal(Windows::PTimeZoneInformation lpTimeZoneInformation, const _SYSTEMTIME &lpUniversalTime, _SYSTEMTIME &lpLocalTime);
extern PACKAGE void __fastcall LMDZoneLocalToUTC(Windows::PTimeZoneInformation lpTimeZoneInformation, _SYSTEMTIME &lpUniversalTime, const _SYSTEMTIME &lpLocalTime);
extern PACKAGE void __fastcall LMDSystemTimeToTzSpecificLocalTime(Windows::PTimeZoneInformation lpTimeZoneInformation, _SYSTEMTIME &lpUniversalTime, _SYSTEMTIME &lpLocalTime);
extern PACKAGE int __fastcall LMDZoneIDtoBias(System::UnicodeString ZoneID);
extern PACKAGE System::TDateTime __fastcall LMDExtractTime(System::TDateTime ATime);
extern PACKAGE System::TDateTime __fastcall LMDExtractDate(System::TDateTime ATime);
extern PACKAGE System::TDateTime __fastcall LMDIncTime(System::TDateTime ATime, int Hours, int Minutes, int Seconds, int MSecs);
extern PACKAGE unsigned __fastcall LMDDateTimeToSeconds(int ADay, int AMonth, int AYear, int AHours, int AMinute, int ASecond);
extern PACKAGE void __fastcall LMDSecondsToDateTime(unsigned Seconds, int &ADay, int &AMonth, int &AYear, int &AHours, int &AMinute, int &ASecond);
extern PACKAGE int __fastcall LMDDateToJulianDays(int ADay, int AMonth, int AYear);
extern PACKAGE void __fastcall LMDJulianDaysToDate(int &ADay, int &AMonth, int &AYear, int JulianDate);
extern PACKAGE int __fastcall LMDDayOfWeek(int ADay, int AMonth, int AYear);
extern PACKAGE int __fastcall LMDDaysPerMonth(int AYear, int AMonth);
extern PACKAGE int __fastcall LMDDayNumber(int AYear, int AMonth, int ADay);
extern PACKAGE int __fastcall LMDWeekNumber(int AYear, int AMonth, int ADay);
extern PACKAGE System::UnicodeString __fastcall LMDGetFormattedTimeString(System::TDateTime ADate, const System::UnicodeString Format);
extern PACKAGE int __fastcall LMDGetSysStartDayOfWeek(void);
extern PACKAGE System::TDateTime __fastcall LMDOffsetDateTime(System::TDateTime DT, int byYears, int byMonths, int byDays, int byHours, int byMinutes, int bySeconds, int byMSeconds);
extern PACKAGE double __fastcall LMDYMDToJulian(int y, int m, int d);
extern PACKAGE double __fastcall LMDDateToJulian(System::TDateTime ADate);
extern PACKAGE System::TDateTime __fastcall LMDJulianToDate(double jul);
extern PACKAGE System::TDateTime __fastcall LMDSubtractTimes(System::TDateTime Time1, System::TDateTime Time2);

}	/* namespace Lmddateutils */
using namespace Lmddateutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddateutilsHPP
