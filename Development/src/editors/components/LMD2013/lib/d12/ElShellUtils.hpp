// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elshellutils.pas' rev: 20.00

#ifndef ElshellutilsHPP
#define ElshellutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Comobj.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Registry.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Shlobj.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------
#ifndef NO_WIN32_LEAN_AND_MEAN
typedef UNALIGNED _ITEMIDLIST * LPITEMIDLIST;
typedef const UNALIGNED _ITEMIDLIST * LPCITEMIDLIST;
typedef _SHELLDETAILS *PShellDetails;
typedef _SHELLDETAILS  TShellDetails;
typedef IShellFolder * LPSHELLFOLDER;
typedef int (CALLBACK* BFFCALLBACK)(HWND hwnd, UINT uMsg, LPARAM lParam, LPARAM lpData);
typedef struct _browseinfoA {
    HWND        hwndOwner;
    LPCITEMIDLIST pidlRoot;
    LPSTR        pszDisplayName; // Return display name of item selected.
    LPCSTR       lpszTitle;      // text to go in the banner over the tree.
    UINT         ulFlags;      // Flags that control the return stuff
    BFFCALLBACK  lpfn;
    LPARAM       lParam;     // extra info that
    int          iImage;     // output var: where to return the Image index.
} BROWSEINFOA, *PBROWSEINFOA, *LPBROWSEINFOA;
typedef struct _browseinfoW {
    HWND        hwndOwner;
    LPCITEMIDLIST pidlRoot;
    LPWSTR        pszDisplayName; // Return display name of item selected.
    LPCWSTR       lpszTitle;      // text to go in the banner over the tree.
    UINT         ulFlags;      // Flags that control the return stuff
    BFFCALLBACK  lpfn;
    LPARAM       lParam;     // extra info that
    int          iImage;     // output var: where to return the Image index.
} BROWSEINFOW, *PBROWSEINFOW, *LPBROWSEINFOW;
#endif
DECLARE_DINTERFACE_TYPE(IEnumExtraSearch);

namespace Elshellutils
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TShellFolders { sfoDesktopExpanded, sfoDesktop, sfoPrograms, sfoControlPanel, sfoPrinters, sfoPersonal, sfoFavorites, sfoStartup, sfoRecent, sfoSendto, sfoRecycleBin, sfoStartMenu, sfoDesktopDirectory, sfoMyComputer, sfoNetwork, sfoNetworkNeighborhood, sfoFonts, sfoTemplates, sfoCommonStartMenu, sfoCommonPrograms, sfoCommonStartup, sfoCommonDesktopDirectory, sfoAppData, sfoPrintHood, sfoLocalAppData, sfoAltStartUp, sfoCommonAltStartUp, sfoCommonFavorites, sfoInternetCache, sfoCookies, sfoHistory, sfoCommonAppData, sfoWindows, sfoSystem, sfoProgramFiles, sfoMyPictures, sfoProfile, sfoSystemX86, sfoProgramFilesX86, sfoProgramFilesCommon, sfoProgramFilesCommonX86, sfoCommonTemplates, sfoCommonDocuments, sfoCommonAdminTools, sfoAdminTools, sfoCustom };
#pragma option pop

typedef unsigned TShellAttr;

class DELPHICLASS TElShellIconCache;
class PASCALIMPLEMENTATION TElShellIconCache : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Imglist::TCustomImageList* FSmallImages;
	
public:
	__fastcall TElShellIconCache(void);
	__fastcall virtual ~TElShellIconCache(void);
	int __fastcall AddFromPIDL(Shlobj::PItemIDList PIDL, unsigned Flags, bool OpenIcon);
	__property Imglist::TCustomImageList* SmallImages = {read=FSmallImages};
};


typedef SHCOLUMNID *PShColumnID;

typedef _SHELLDETAILS *PShellDetails;

typedef _SHELLDETAILS TShellDetails;

typedef System::OleVariant *POleVariant;

__interface IShellFolder2;
typedef System::DelphiInterface<IShellFolder2> _di_IShellFolder2;
__interface  INTERFACE_UUID("{93F2F68C-1D1B-11D3-A30E-00C04F79ABD1}") IShellFolder2  : public IShellFolder 
{
	
public:
	virtual HRESULT __stdcall GetDefaultSearchGUID(/* out */ GUID &pguid) = 0 ;
	virtual HRESULT __stdcall EnumSearches(/* out */ _di_IEnumExtraSearch &ppEnum) = 0 ;
	virtual HRESULT __stdcall GetDefaultColumn(unsigned dwRes, unsigned &pSort, unsigned &pDisplay) = 0 ;
	virtual HRESULT __stdcall GetDefaultColumnState(unsigned iColumn, unsigned &pcsFlags) = 0 ;
	virtual HRESULT __stdcall GetDetailsEx(Shlobj::PItemIDList pidl, const SHCOLUMNID &pscid, POleVariant pv) = 0 ;
	virtual HRESULT __stdcall GetDetailsOf(Shlobj::PItemIDList pidl, unsigned iColumn, _SHELLDETAILS &psd) = 0 ;
	virtual HRESULT __stdcall MapNameToSCID(System::WideChar * pwszName, SHCOLUMNID &pscid) = 0 ;
};

__interface IShellDetails;
typedef System::DelphiInterface<IShellDetails> _di_IShellDetails;
__interface  INTERFACE_UUID("{000214EC-0000-0000-C000-000000000046}") IShellDetails  : public System::IInterface 
{
	
public:
	virtual HRESULT __stdcall GetDetailsOf(Shlobj::PItemIDList pidl, unsigned iColumn, _SHELLDETAILS &pDetails) = 0 ;
	virtual HRESULT __stdcall ColumnClick(unsigned iColumn) = 0 ;
};

struct TSHChangeNotifyEntry;
typedef TSHChangeNotifyEntry *PSHChangeNotifyEntry;

#pragma pack(push,1)
struct TSHChangeNotifyEntry
{
	
public:
	_ITEMIDLIST *PIDL;
	BOOL fRecursive;
};
#pragma pack(pop)


struct TSHDwordItemID;
typedef TSHDwordItemID *PSHDwordItemID;

#pragma pack(push,1)
struct TSHDwordItemID
{
	
public:
	void *dwItem1;
	void *dwItem2;
};
#pragma pack(pop)


struct TSHChangeDWORDAsIDList;
typedef TSHChangeDWORDAsIDList *PSHChangeDWORDAsIDList;

#pragma pack(push,1)
struct TSHChangeDWORDAsIDList
{
	
public:
	short cb;
	unsigned dwItem1;
	unsigned dwItem2;
	short cbZero;
};
#pragma pack(pop)


typedef unsigned __stdcall (*TSHChangeNotifyRegister)(HWND hWnd, unsigned fSources, unsigned wEventMask, unsigned wMsg, unsigned cEntries, const TSHChangeNotifyEntry &Items);

typedef BOOL __stdcall (*TSHChangeNotifyDeregister)(unsigned hNotify);

typedef BOOL __stdcall (*LMDELSHGetPathFromIDListProcW)(Shlobj::PItemIDList pidl, System::WideChar * pszPath);

typedef BOOL __stdcall (*LMDELSHGetPathFromIDListProc)(Shlobj::PItemIDList pidl, System::WideChar * pszPath);

//-- var, const, procedure ---------------------------------------------------
#define SID_IShellDetails L"{000214EC-0000-0000-C000-000000000046}"
#define SID_IShellFolder2 L"{93F2F68C-1D1B-11D3-A30E-00C04F79ABD1}"
#define SID_IEnumExtraSearch L"{0e700be1-9db6-11d1-A1CE-00C04FD75D13}"
extern PACKAGE GUID IID_IShellDetails;
extern PACKAGE GUID IID_IShellFolder2;
static const ShortInt SHCNF_ACCEPT_INTERRUPTS = 0x1;
static const ShortInt SHCNF_ACCEPT_NON_INTERRUPTS = 0x2;
static const Word SHCNF_NO_PROXY = 0x8000;
extern PACKAGE unsigned WM_SHCHANGENOTIFY;
extern PACKAGE unsigned __stdcall SHChangeNotifyRegister(HWND hWnd, unsigned fSources, unsigned wEventMask, unsigned wMsg, unsigned cEntries, TSHChangeNotifyEntry &Items);
extern PACKAGE BOOL __stdcall SHChangeNotifyDeregister(unsigned hNotify);
extern PACKAGE BOOL __stdcall LMDELSHGetPathFromIDList(Shlobj::PItemIDList pidl, System::WideChar * pszPathW, System::WideChar * pszPath, bool &IsWideStr);
extern PACKAGE Shlobj::PItemIDList __fastcall GetFolderPIDL(TShellFolders FolderID, const Lmdtypes::TLMDString CustomName);
extern PACKAGE Shlobj::PItemIDList __fastcall GetFolderPIDL2(TShellFolders FolderID, const Lmdtypes::TLMDString CustomName);
extern PACKAGE void __fastcall FreeIDList(Shlobj::PItemIDList &PIDL);
extern PACKAGE bool __fastcall GetPathFromPIDL(Shlobj::PItemIDList PIDL, Lmdtypes::TLMDString &Path);
extern PACKAGE Lmdtypes::TLMDString __fastcall GetPathFromPIDL2(Shlobj::PItemIDList PIDL);
extern PACKAGE Shlobj::PItemIDList __fastcall GetPIDLFromPath(const Lmdtypes::TLMDString Path);
extern PACKAGE Shlobj::PItemIDList __fastcall SHGetPIDLFromPath(const _di_IShellFolder ShellFolder, const Lmdtypes::TLMDString Path);
extern PACKAGE bool __fastcall IsDesktopPIDL(Shlobj::PItemIDList PIDL);
extern PACKAGE Lmdtypes::TLMDString __fastcall StrRetToPas(const _STRRET &str, Shlobj::PItemIDList PIDL);
extern PACKAGE bool __fastcall ShellExecutePIDL(Shlobj::PItemIDList PIDL);
extern PACKAGE Lmdtypes::TLMDString __fastcall GetPIDLTypeName(Shlobj::PItemIDList PIDL);
extern PACKAGE Shlobj::PItemIDList __fastcall GetLastPIDL(Shlobj::PItemIDList PIDL);
extern PACKAGE _di_IShellFolder __fastcall GetDesktopFolder();
extern PACKAGE _di_IMalloc __fastcall GetShellMalloc();
extern PACKAGE _di_IShellFolder __fastcall GetShellFolder(Shlobj::PItemIDList PIDL);
extern PACKAGE _di_IShellFolder __fastcall GetParentFolder(Shlobj::PItemIDList PIDL);
extern PACKAGE bool __fastcall ExecutePIDLContextMenuVerb(unsigned Handle, Shlobj::PItemIDList RelativePIDL, const _di_IShellFolder ParentFolder, const System::UnicodeString Verb);
extern PACKAGE void __fastcall StrRetFree(const _STRRET &str);
extern PACKAGE int __fastcall GetCompressedColor(void);
extern PACKAGE TElShellIconCache* __fastcall ShellIconCache(void);
extern PACKAGE Shlobj::PItemIDList __fastcall GetNextItemID(Shlobj::PItemIDList PIDL);
extern PACKAGE bool __fastcall PIDLStartsWith(Shlobj::PItemIDList PIDL, Shlobj::PItemIDList SubPIDL);
extern PACKAGE bool __fastcall PIDLContainsAt(Shlobj::PItemIDList PIDL, Shlobj::PItemIDList SubPIDL, int Pos);
extern PACKAGE int __fastcall CalcPIDLSize(Shlobj::PItemIDList PIDL);
extern PACKAGE bool __fastcall CompareIDLists(Shlobj::PItemIDList IDList1, Shlobj::PItemIDList IDList2);
extern PACKAGE Shlobj::PItemIDList __fastcall ClonePIDL(Shlobj::PItemIDList PIDL);
extern PACKAGE Shlobj::PItemIDList __fastcall GetOwnPIDL(Shlobj::PItemIDList PIDL);
extern PACKAGE Shlobj::PItemIDList __fastcall GetEmptyPIDL(void);
extern PACKAGE Shlobj::PItemIDList __fastcall GetItemIDOnly(Shlobj::PItemIDList PIDL);
extern PACKAGE Shlobj::PItemIDList __fastcall AppendPIDL(Shlobj::PItemIDList ParentPIDL, Shlobj::PItemIDList ChildPIDL);
extern PACKAGE Shlobj::PItemIDList __fastcall GetParentPIDL(Shlobj::PItemIDList PIDL);
extern PACKAGE unsigned __fastcall GetModule(const System::UnicodeString ModuleName);
extern PACKAGE bool __fastcall SetAutoComplete(unsigned Handle, bool bFileSystem, bool bURL);
extern PACKAGE bool __fastcall ElCreateShellLinkA(const Lmdtypes::TLMDString sFileName, const Lmdtypes::TLMDString sShortcutTo, const Lmdtypes::TLMDString sWorkingDir, const Lmdtypes::TLMDString sArguments, const Lmdtypes::TLMDString sDescription, const Lmdtypes::TLMDString sIconFileName, int IconIndex, Shlobj::PItemIDList IDList, int fShowCmd, Classes::TShortCut Hotkey);
extern PACKAGE bool __fastcall ElCreateShellLinkW(const System::WideString wsFileName, const System::WideString wsShortcutTo, const System::WideString wsWorkingDir, const System::WideString wsArguments, const System::WideString wsDescription, const System::WideString wsIconFileName, int IconIndex, Shlobj::PItemIDList IDList, int fShowCmd, Classes::TShortCut Hotkey);
extern PACKAGE bool __fastcall ElCreateShellLink(const Lmdtypes::TLMDString wsFileName, const Lmdtypes::TLMDString wsShortcutTo, const Lmdtypes::TLMDString wsWorkingDir, const Lmdtypes::TLMDString wsArguments, const Lmdtypes::TLMDString wsDescription, const Lmdtypes::TLMDString wsIconFileName, int IconIndex, Shlobj::PItemIDList IDList, int fShowCmd, Classes::TShortCut Hotkey);
extern PACKAGE bool __fastcall ElReadShellLinkA(const System::WideString wsFileName, Lmdtypes::TLMDString &sShortcutTo, Lmdtypes::TLMDString &sWorkingDir, Lmdtypes::TLMDString &sArguments, Lmdtypes::TLMDString &sDescription, Lmdtypes::TLMDString &sIconFileName, int &IconIndex, bool bReadIDList, Shlobj::PItemIDList &IDList, int &fShowCmd, Classes::TShortCut &Hotkey);
extern PACKAGE bool __fastcall ElReadShellLinkW(const System::WideString wsFileName, System::WideString &wsShortcutTo, System::WideString &wsWorkingDir, System::WideString &wsArguments, System::WideString &wsDescription, System::WideString &wsIconFileName, int &IconIndex, bool bReadIDList, Shlobj::PItemIDList &IDList, int &fShowCmd, Classes::TShortCut &Hotkey);
extern PACKAGE bool __fastcall ElReadShellLink(const System::WideString wsFileName, System::WideString &wsShortcutTo, System::WideString &wsWorkingDir, System::WideString &wsArguments, System::WideString &wsDescription, System::WideString &wsIconFileName, int &IconIndex, bool bReadIDList, Shlobj::PItemIDList &IDList, int &fShowCmd, Classes::TShortCut &Hotkey);
extern PACKAGE System::UnicodeString __fastcall ElGetFileSizeFormat();

}	/* namespace Elshellutils */
using namespace Elshellutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElshellutilsHPP
