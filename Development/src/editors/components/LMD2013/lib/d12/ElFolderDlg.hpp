// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elfolderdlg.pas' rev: 20.00

#ifndef ElfolderdlgHPP
#define ElfolderdlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Multimon.hpp>	// Pascal unit
#include <Shlobj.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elshellutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elfolderdlg
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TBrowseForFolderOption { bfoFileSysDirsOnly, bfoDontGoBelowDomain, bfoStatusText, bfoFileSysAncestors, bfoBrowseForComputer, bfBrowseForPrinter, bfoBrowseIncludeFiles, bfoShowPath, bfoNewDialogStyle, bfoAllowEdit };
#pragma option pop

typedef Set<TBrowseForFolderOption, bfoFileSysDirsOnly, bfoAllowEdit>  TBrowseForFolderOptions;

#pragma option push -b-
enum TFolderDialogPosition { fdpDefault, fdpScreenCenter, fdpDesktopCenter, fdpMainFormCenter, fdpOwnerFormCenter };
#pragma option pop

class DELPHICLASS TElFolderDialog;
class PASCALIMPLEMENTATION TElFolderDialog : public Dialogs::TCommonDialog
{
	typedef Dialogs::TCommonDialog inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	void *FXDefWndProc;
	void *ObjInstance;
	_browseinfoW FBrowseInfoW;
	_browseinfoA FBrowseInfo;
	Elpopbtn::TElPopupButton* FCustBtn;
	Lmdtypes::TLMDString FCustomButtonCaption;
	Lmdtypes::TLMDString FDialogTitle;
	StaticArray<char, 261> FDisplayNameAnsi;
	StaticArray<System::WideChar, 261> FDisplayNameUni;
	System::WideString FFolderUni;
	System::AnsiString FFolderAnsi;
	_ITEMIDLIST *FFolderPIDL;
	int FHandle;
	Classes::TNotifyEvent FOnChange;
	Classes::TNotifyEvent FOnCustomButtonClick;
	TBrowseForFolderOptions FOptions;
	Controls::TWinControl* FParent;
	Elshellutils::TShellFolders FRootFolder;
	bool FShowCustomButton;
	bool JustInit;
	bool OriginalSelect;
	bool FVisible;
	Lmdtypes::TLMDString __fastcall GetFolder();
	Controls::TWinControl* __fastcall GetParent(void);
	void __fastcall SetFolder(const Lmdtypes::TLMDString Value);
	void __fastcall SetParent(Controls::TWinControl* Value);
	void __fastcall SetRootFolder(Elshellutils::TShellFolders Value);
	void __fastcall SetWindowToMonitor(HWND Handle);
	
protected:
	Lmdtypes::TLMDString FCustomRootFolder;
	Lmdtypes::TLMDString FStatusText;
	Lmdtypes::TLMDString FPrompt;
	TFolderDialogPosition FPosition;
	int __fastcall Perform(unsigned Msg, int WParam, int LParam);
	void __fastcall SetStatusText(const Lmdtypes::TLMDString Value);
	
public:
	__fastcall virtual TElFolderDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TElFolderDialog(void);
	virtual void __fastcall DefaultHandler(void *Message);
	virtual bool __fastcall Execute(void)/* overload */;
	bool __fastcall ExecuteModal(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetSelectionPIDL(Shlobj::PItemIDList PIDL);
	void __fastcall WinInitialized(int Param);
	void __fastcall WinSelChanged(int Param);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property int Handle = {read=FHandle, nodefault};
	__property Shlobj::PItemIDList SelectionPIDL = {read=FFolderPIDL};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Controls::TWinControl* Parent = {read=GetParent, write=SetParent, stored=false};
	__property Lmdtypes::TLMDString DialogTitle = {read=FDialogTitle, write=FDialogTitle};
	__property Lmdtypes::TLMDString CustomButtonCaption = {read=FCustomButtonCaption, write=FCustomButtonCaption};
	__property Lmdtypes::TLMDString Folder = {read=GetFolder, write=SetFolder};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Classes::TNotifyEvent OnCustomButtonClick = {read=FOnCustomButtonClick, write=FOnCustomButtonClick};
	__property TBrowseForFolderOptions Options = {read=FOptions, write=FOptions, default=0};
	__property Elshellutils::TShellFolders RootFolder = {read=FRootFolder, write=SetRootFolder, default=0};
	__property bool ShowCustomButton = {read=FShowCustomButton, write=FShowCustomButton, default=0};
	__property Lmdtypes::TLMDString CustomRootFolder = {read=FCustomRootFolder, write=FCustomRootFolder};
	__property Lmdtypes::TLMDString StatusText = {read=FStatusText, write=SetStatusText};
	__property Lmdtypes::TLMDString Prompt = {read=FPrompt, write=FPrompt};
	__property TFolderDialogPosition Position = {read=FPosition, write=FPosition, default=0};
	
/* Hoisted overloads: */
	
public:
	inline bool __fastcall  Execute(HWND ParentWnd){ return Dialogs::TCommonDialog::Execute(ParentWnd); }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elfolderdlg */
using namespace Elfolderdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElfolderdlgHPP
