// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdshutils.pas' rev: 20.00

#ifndef LmdshutilsHPP
#define LmdshutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Shlobj.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdshutils
{
//-- type declarations -------------------------------------------------------
typedef Extctrls::TBalloonFlags TLMDBalloonFlags;

typedef _NOTIFYICONDATAW TLMDNotifyIconData;

#pragma option push -b-
enum TLMDSystemFolder { sfDesktop, sfMyComputer, sfProgramMenu, sfControlPanel, sfPrinters, sfPersonal, sfFavorites, sfStartup, sfRecentDocuments, sfSendto, sfRecycleBin, sfStartMenu, sfDesktopDirectory, sfNetworkFolder, sfNetworkNeighborhood, sfInternet, sfFonts, sfTemplates, sfCommonStartMenu, sfCommonPrograms, sfCommonStartup, sfCommonDesktopDirectory, sfAppData, sfPrintHood, sfAltStartup, sfCommonAltStartup, sfCommonFavorites, sfInternetCache, sfCookies, sfHistory, sfMyVideo, sfCommonVideo, sfMyPictures, sfCommonPictures, sfMyMusic, sfCommonMusic, sfMyDocuments, sfAdminTools, sfCommonAdminTools, sfBurnArea, sfProfile, sfProfiles, sfProgramFiles, sfCommonProgramFiles, sfWindows, sfSystem, sfCustomFolder };
#pragma option pop

typedef TLMDSystemFolder TLMDRootFolder;

typedef System::UnicodeString TLMDRoot;

struct TLMDChangeFilterStruct
{
	
public:
	unsigned cbSize;
	unsigned ExtStatus;
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::UnicodeString __fastcall LMDGetSpecialFolderPath(const TLMDSystemFolder Folder);
extern PACKAGE Shlobj::PItemIDList __fastcall LMDGetRootFolderID(TLMDRoot aValue)/* overload */;
extern PACKAGE Shlobj::PItemIDList __fastcall LMDGetRootFolderID(TLMDSystemFolder aValue)/* overload */;
extern PACKAGE unsigned __fastcall LMDSHGetFileInfo(const System::UnicodeString pszPath, unsigned dwFileAttributes, /* out */ _SHFILEINFOW &psfi, unsigned uFlags)/* overload */;
extern PACKAGE unsigned __fastcall LMDSHGetFileInfo(Shlobj::PItemIDList aPIDL, unsigned dwFileAttributes, /* out */ _SHFILEINFOW &psfi, unsigned uFlags)/* overload */;
extern PACKAGE unsigned __fastcall LMDExtractIconEx(const System::UnicodeString lpszFile, int nIconIndex, HICON &phiconLarge, HICON &phiconSmall);
extern PACKAGE int __fastcall LMDGetIconCount(const System::UnicodeString lpszFile);
extern PACKAGE __int64 __fastcall LMDGetFileSize(const Lmdtypes::TLMDString FileName);
extern PACKAGE bool __fastcall LMDBrowseForFolder(int Handle, System::UnicodeString Caption, System::UnicodeString &strFolder);
extern PACKAGE bool __fastcall LMDBrowseForFolderEx(int Handle, System::UnicodeString Caption, unsigned AddFlags, unsigned RemoveFlags, System::UnicodeString &strFolder);
extern PACKAGE bool __fastcall LMDIsElevated(void);
extern PACKAGE bool __fastcall LMDRunElevated(HWND AWindow, const Lmdtypes::TLMDString APath, const Lmdtypes::TLMDString AParams, const Lmdtypes::TLMDString AWorkDir);
extern PACKAGE bool __fastcall LMDChangeWindowMessageFilterEx(HWND AWindow, System::Word AMessage, bool AAddMessage, TLMDChangeFilterStruct &pChangeFilterStruct);
extern PACKAGE bool __fastcall LMDChangeWindowMessageFilter(System::Word AMessage, bool AAddMessage);

}	/* namespace Lmdshutils */
using namespace Lmdshutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdshutilsHPP
