// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbrowsedlg.pas' rev: 20.00

#ifndef LmdbrowsedlgHPP
#define LmdbrowsedlgHPP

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
#include <Shlobj.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdshutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbrowsedlg
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDBrowseDlgOption { doBrowseForComputer, doBrowseForPrinter, doDontGoBelowDomain, doReturnFileSysAncestors, doReturnFileSysDirs, doStatusText, doShowFiles, doAllowEdit, doShowPath, doEnableOK, doNewGUI, doNewGUINoNewFolderBtn };
#pragma option pop

typedef Set<TLMDBrowseDlgOption, doBrowseForComputer, doNewGUINoNewFolderBtn>  TLMDBrowseDlgOptions;

#pragma option push -b-
enum TLMDSystemFolders { bfoDesktop, bfoDesktopExpanded, bfoPrograms, bfoControlPanel, bfoPrinters, bfoPersonal, bfoFavorites, bfoStartup, bfoRecent, bfoSendto, bfoRecycleBin, bfoStartMenu, bfoDesktopDirectory, bfoMyComputer, bfoNetwork, bfoNetworkNeighborhood, bfoInternet, bfoFonts, bfoTemplates, bfoCommonStartMenu, bfoCommonPrograms, bfoCommonStartup, bfoCommonDesktopDirectory, bfoAppData, bfoPrintHood, bfoAltStartup, bfoCommonAltstartup, bfoCommonFavorites, bfoInternetChache, bfoCookies, bfoHistory, bfoProfile, bfoConnections, bfoCommonMusic, bfoCommonPictures, bfoCommonVideos, bfoCDBurnArea, bfpProfiles };
#pragma option pop

typedef void __fastcall (__closure *TLMDBrowseDlgSelectionChangeEvent)(System::TObject* Sender, HWND DialogHandle, System::UnicodeString path, Shlobj::PItemIDList item);

typedef void __fastcall (__closure *TLMDBrowseDlgEditValidateEvent)(System::TObject* Sender, System::UnicodeString path, bool &Cancel);

class DELPHICLASS TLMDBrowseDlg;
class PASCALIMPLEMENTATION TLMDBrowseDlg : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	System::UnicodeString FPath;
	System::UnicodeString FDisplayName;
	System::UnicodeString FCaption;
	System::UnicodeString FCaptionTitle;
	System::UnicodeString FStatusText;
	HWND FHandle;
	Classes::TNotifyEvent FOnInit;
	TLMDBrowseDlgEditValidateEvent FOnValidate;
	TLMDBrowseDlgSelectionChangeEvent FOnSelectionChanged;
	Lmdclass::TLMDDlgPosRel FDlgPosRel;
	TLMDBrowseDlgOptions FOptions;
	Lmdclass::TLMDDlgPosition FPosition;
	TLMDSystemFolders FStartFolder;
	_ITEMIDLIST *FSelected;
	void __fastcall SetPath(const System::UnicodeString aValue);
	void __fastcall SetStatusText(const System::UnicodeString aValue);
	void __fastcall SetSelected(Shlobj::PItemIDList aValue);
	
protected:
	void __fastcall DoInit(void);
	void __fastcall DoSelectionChange(Shlobj::PItemIDList aValue);
	
public:
	__fastcall virtual TLMDBrowseDlg(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDBrowseDlg(void);
	bool __fastcall ConvertPathToItemIDList(const System::UnicodeString aPath, Shlobj::PItemIDList ItemIDList);
	void __fastcall EnableOKButton(bool aValue);
	bool __fastcall ExecuteEnh(Forms::TCustomForm* Main);
	bool __fastcall Execute(void);
	__property Shlobj::PItemIDList SelectedItemID = {read=FSelected, write=SetSelected};
	__property System::UnicodeString SelectedName = {read=FDisplayName};
	
__published:
	__property About;
	__property System::UnicodeString CaptionTitle = {read=FCaptionTitle, write=FCaptionTitle};
	__property System::UnicodeString Caption = {read=FCaption, write=FCaption};
	__property TLMDSystemFolders StartFolder = {read=FStartFolder, write=FStartFolder, default=1};
	__property TLMDBrowseDlgOptions Options = {read=FOptions, write=FOptions, default=272};
	__property System::UnicodeString SelectedFolder = {read=FPath, write=SetPath};
	__property Lmdclass::TLMDDlgPosition Position = {read=FPosition, write=FPosition, default=5};
	__property Lmdclass::TLMDDlgPosRel RelatePos = {read=FDlgPosRel, write=FDlgPosRel, default=3};
	__property System::UnicodeString StatusText = {read=FStatusText, write=SetStatusText};
	__property Classes::TNotifyEvent OnInit = {read=FOnInit, write=FOnInit};
	__property TLMDBrowseDlgSelectionChangeEvent OnSelectionChanged = {read=FOnSelectionChanged, write=FOnSelectionChanged};
	__property TLMDBrowseDlgEditValidateEvent OnValidate = {read=FOnValidate, write=FOnValidate};
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt LMD_MAX_STATUSPATH = 0x28;

}	/* namespace Lmdbrowsedlg */
using namespace Lmdbrowsedlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbrowsedlgHPP
