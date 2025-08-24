// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdsysin.pas' rev: 20.00

#ifndef LmdsysinHPP
#define LmdsysinHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdsysin
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDInfoType { itUser, itWinDir, itCurrentDir32, itCurrentDiskFree32, itCurrentDiskSize32, itSystemDir, itReg_Owner32, itReg_Company32, itVersion, itColorDepth, itScreenSaverDelay, itMemSize, itFreeSysRes, itFreeGDIRes, itFreeUserRes, itComputerName32, itMajorVerNr32, itBuildNr32, itMemLoaded32, itMemFree32, itMemPageFree32, itMemPageTotal32, itMemVirtFree32, itMemVirtTotal32, itPlatformID32, itPlatform32, itProcessorCont32, itProcessor32, itTempPath32, itDOSVersion, itNumLock, itCapsLock, itScroll, itCurrentDateTime, itProgCompany, itProgName, itProgVersion, itFileVersion, itFileVersionFull, itFileVersionBuild, itProgCopyright, itProgTrademark, itProgDescription, itProgComments, itCPUSpeed, itTimeElapsedSinceBoot, itLastBootTime };
#pragma option pop

#pragma option push -b-
enum TLMDVersionInfoType { viCompany, viName, viVersion, viCopyright, viTrademark, viDescription, viComments, viFileVersion, viFileVersionFull, viFileVersionBuild };
#pragma option pop

#pragma pack(push,1)
struct TOSVERSIONINFOEX
{
	
public:
	unsigned dwOSVersionInfoSize;
	unsigned dwMajorVersion;
	unsigned dwMinorVersion;
	unsigned dwBuildNumber;
	unsigned dwPlatformId;
	StaticArray<char, 128> szCSDVersion;
	System::Word wServicePackMajor;
	System::Word wServicePackMinor;
	System::Word wSuiteMask;
	System::Byte wProductType;
	System::Byte wReserved;
};
#pragma pack(pop)


typedef _OSVERSIONINFOW *POSVersionInfo;

#pragma option push -b-
enum TLMDSysPlatform { pfWin95, pfWin98, pfWinME, pfWinNT, pfWin2K, pfWinXP, pfWin2003Server, pfWinVista, pfWin2008server, pfWin7, pfWin2008R2Server, pfWin8, pfWin2012Server };
#pragma option pop

struct TLMDDriveInfo
{
	
public:
	unsigned ditype;
	__int64 diTotalSpace;
	__int64 diFreeSpace;
	unsigned diSectorsPerCluster;
	unsigned diBytesPerSector;
};


struct TMemoryStatusEx
{
	
public:
	unsigned dwLength;
	unsigned dwMemoryLoad;
	ULARGE_INTEGER ullTotalPhys;
	ULARGE_INTEGER ullAvailPhys;
	ULARGE_INTEGER ullTotalPageFile;
	ULARGE_INTEGER ullAvailPageFile;
	ULARGE_INTEGER ullTotalVirtual;
	ULARGE_INTEGER ullAvailVirtual;
	ULARGE_INTEGER ullAvailExtendedVirtual;
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt NC_ADJUSTRIGHT = 0x1;
static const ShortInt NC_ADJUSTLEFT = 0x2;
static const ShortInt NC_SMALLCAPTION = 0x4;
static const ShortInt NC_HASICON = 0x8;
static const ShortInt NC_ISICONIC = 0x10;
static const ShortInt NC_SINGLEBORDER = 0x20;
extern PACKAGE bool LMDSIWindows95;
extern PACKAGE bool LMDSIWindows98;
extern PACKAGE bool LMDSIWindowsNT;
extern PACKAGE bool LMDSIWindows2000;
extern PACKAGE bool LMDSIWindows2000AdvancedServer;
extern PACKAGE bool LMDSIWindowsME;
extern PACKAGE bool LMDSIWindowsXP;
extern PACKAGE bool LMDSIWindowsXPHome;
extern PACKAGE bool LMDSIWindowsXPProf;
extern PACKAGE bool LMDSINETServer;
extern PACKAGE bool LMDSIWindowsExtension;
extern PACKAGE bool LMDSIWindowsXPServer;
extern PACKAGE bool LMDSIWindowsVista;
extern PACKAGE bool LMDSIWindows7;
extern PACKAGE bool LMDSIWindows8;
extern PACKAGE bool LMDSIWindowsXPTabletEdition;
extern PACKAGE bool LMDSIWindowXPMediaCenterEdition;
extern PACKAGE bool LMDSIWindowsNTUp;
extern PACKAGE bool LMDSIWindows2000Up;
extern PACKAGE bool LMDSIWindowsXPUp;
extern PACKAGE bool LMDSIWindowsXPSP2;
extern PACKAGE bool LMDSIWindowsXPSP3;
extern PACKAGE bool LMDSIWindowsXPSP2Up;
extern PACKAGE bool LMDSIWindows2003Up;
extern PACKAGE bool LMDSIWindowsVistaUp;
extern PACKAGE bool LMDSIWindowsWindows7Up;
extern PACKAGE bool LMDSIWindowsWindows8Up;
extern PACKAGE bool LMDSIUnicodeDelphi;
extern PACKAGE TLMDSysPlatform LMDSysPlatform;
extern PACKAGE void __fastcall LMDPlatformNotImplemented(void);
extern PACKAGE void __fastcall LMDNCCalcDrawingArea(HWND Handle, Types::TRect &dRecT, Types::TRect &rText, System::Word &sflag);
extern PACKAGE int __fastcall LMDNCBITMAPHEIGHT(void);
extern PACKAGE int __fastcall LMDNCBITMAPWIDTH(void);
extern PACKAGE int __fastcall LMDNCCAPTIONHEIGHT(void);
extern PACKAGE int __fastcall LMDNCDLGBORDERWIDTH(void);
extern PACKAGE int __fastcall LMDNCDLGBORDERHEIGHT(void);
extern PACKAGE int __fastcall LMDNCFIXBORDERWIDTH(void);
extern PACKAGE int __fastcall LMDNCFIXBORDERHEIGHT(void);
extern PACKAGE int __fastcall LMDNCSIZEBORDERWIDTH(void);
extern PACKAGE int __fastcall LMDNCSIZEBORDERHEIGHT(void);
extern PACKAGE int __fastcall LMDNCBORDERWIDTH(void);
extern PACKAGE int __fastcall LMDNCBORDERHEIGHT(void);
extern PACKAGE int __fastcall LMDNCSMALLCAPTIONHEIGHT(void);
extern PACKAGE int __fastcall LMDNCSMALLBITMAPHEIGHT(void);
extern PACKAGE int __fastcall LMDNCSMALLBITMAPWIDTH(void);
extern PACKAGE int __fastcall LMDNCCAPTIONICONHEIGHT(void);
extern PACKAGE int __fastcall LMDNCCAPTIONICONWIDTH(void);
extern PACKAGE bool __fastcall LMDSIStretchBltPossible(void);
extern PACKAGE bool __fastcall LMDSIFontSmoothing(void);
extern PACKAGE System::Byte __fastcall LMDSIColorDepth(void);
extern PACKAGE int __fastcall LMDSIScreenSaverDelay(void);
extern PACKAGE bool __fastcall LMDSINumLock(void);
extern PACKAGE bool __fastcall LMDSICapsLock(void);
extern PACKAGE bool __fastcall LMDSIScrollLock(void);
extern PACKAGE bool __fastcall LMDGetOSVersionInfoEx(TOSVERSIONINFOEX &AVerInfo);
extern PACKAGE System::Word __fastcall LMDSIMajorVersionNr(void);
extern PACKAGE System::Word __fastcall LMDSIMinorVersionNr(void);
extern PACKAGE System::Word __fastcall LMDSIProductType(void);
extern PACKAGE System::Word __fastcall LMDSIVIPlatformID(void);
extern PACKAGE System::Word __fastcall LMDSIBuildNr(void);
extern PACKAGE System::UnicodeString __fastcall LMDSIVersionString();
extern PACKAGE System::Byte __fastcall LMDSIMemLoaded(void);
extern PACKAGE __int64 __fastcall LMDSIMemTotal(void);
extern PACKAGE __int64 __fastcall LMDSIMemFree(void);
extern PACKAGE __int64 __fastcall LMDSIMemPageFree(void);
extern PACKAGE __int64 __fastcall LMDSIMemPageTotal(void);
extern PACKAGE __int64 __fastcall LMDSIMemVirtFree(void);
extern PACKAGE __int64 __fastcall LMDSIMemVirtExtended(void);
extern PACKAGE __int64 __fastcall LMDSIMemVirtTotal(void);
extern PACKAGE bool __fastcall LMDSIOLDWindowsNT(void);
extern PACKAGE unsigned __fastcall LMDSIPlatformID(void);
extern PACKAGE System::UnicodeString __fastcall LMDSIPlatformStr();
extern PACKAGE System::Byte __fastcall LMDSIProcessorCount(void);
extern PACKAGE System::UnicodeString __fastcall LMDSIProcessorTypeStr();
extern PACKAGE System::Word __fastcall LMDSIFreeSysRes(void);
extern PACKAGE System::Word __fastcall LMDSIFreeGDIRes(void);
extern PACKAGE System::Word __fastcall LMDSIFreeUserRes(void);
extern PACKAGE TLMDDriveInfo __fastcall LMDSIDriveInfo(const System::UnicodeString aDrive);
extern PACKAGE void __fastcall LMDSIDriveList(Classes::TStringList* aList);
extern PACKAGE System::UnicodeString __fastcall LMDSIDriveTypeStr(unsigned aType);
extern PACKAGE System::UnicodeString __fastcall LMDSITempPath();
extern PACKAGE void __fastcall LMDSIEnvironment(Classes::TStringList* aList);
extern PACKAGE System::UnicodeString __fastcall LMDSIWindowsDirectory();
extern PACKAGE System::UnicodeString __fastcall LMDSISystemDirectory();
extern PACKAGE System::UnicodeString __fastcall LMDSITempFile(const System::UnicodeString prefix = L"tmp");
extern PACKAGE System::UnicodeString __fastcall LMDSIRegisteredCompany();
extern PACKAGE System::UnicodeString __fastcall LMDSIRegisteredOwner();
extern PACKAGE System::UnicodeString __fastcall LMDSIVersionStr();
extern PACKAGE System::Extended __fastcall LMDSIVersionNr(void);
extern PACKAGE System::UnicodeString __fastcall LMDSIComputerName();
extern PACKAGE System::UnicodeString __fastcall LMDSIUserName();
extern PACKAGE int __fastcall LMDSISystemDefaultLanguageID(void);
extern PACKAGE System::UnicodeString __fastcall LMDSILanguageNameFromID(int AID);
extern PACKAGE System::UnicodeString __fastcall LMDSISystemDefaultLanguageName();
extern PACKAGE System::UnicodeString __fastcall LMDSIGetTimeZone();
extern PACKAGE int __fastcall LMDSIGetTimeZoneBias(void);
extern PACKAGE int __fastcall LMDSIIconHeight(void);
extern PACKAGE int __fastcall LMDSIIconWidth(void);
extern PACKAGE int __fastcall LMDSISmallIconHeight(void);
extern PACKAGE int __fastcall LMDSISmallIconWidth(void);
extern PACKAGE int __fastcall LMDSIDPIAwareIconSize(void);
extern PACKAGE int __fastcall LMDSIDPIAwareSmallIconSize(void);
extern PACKAGE int __fastcall LMDSILogPixelsX(void);
extern PACKAGE unsigned __fastcall LMDSISystemIconListHandle(bool aLarge);
extern PACKAGE System::UnicodeString __fastcall LMDSIVersionInfo(TLMDVersionInfoType inf);
extern PACKAGE System::UnicodeString __fastcall GetSystemInfoString(TLMDInfoType inf, int DevideBy, System::UnicodeString DateTimeFormat);
extern PACKAGE System::UnicodeString __fastcall LMDSIInfoToString(TLMDInfoType aValue);
extern PACKAGE System::UnicodeString __fastcall LMDGetLocalInfo(int index);
extern PACKAGE __int64 __fastcall LMDSIRdtsc(void);
extern PACKAGE double __fastcall LMDSIGetCPUSpeed(void);
extern PACKAGE double __fastcall LMDSITimeElapsedSinceBoot(void);
extern PACKAGE System::TDateTime __fastcall LMDSILastBootTime(void);

}	/* namespace Lmdsysin */
using namespace Lmdsysin;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdsysinHPP
