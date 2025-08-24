// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdvistadialogs.pas' rev: 20.00

#ifndef LmdvistadialogsHPP
#define LmdvistadialogsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Intflmdfiledialog.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdregexpr.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdunicodedialogs.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdshutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdvistadialogs
{
//-- type declarations -------------------------------------------------------
typedef System::WideChar * TLMDWideString;

#pragma option push -b-
enum TLMDFileDialogOption { fdoOverWritePrompt, fdoStrictFileTypes, fdoNoChangeDir, fdoPickFolders, fdoForceFileSystem, fdoAllNonStorageItems, fdoNoValidate, fdoAllowMultiSelect, fdoPathMustExist, fdoFileMustExist, fdoCreatePrompt, fdoShareAware, fdoNoReadOnlyReturn, fdoNoTestFileCreate, fdoHideMRUPlaces, fdoHidePinnedPlaces, fdoNoDereferenceLinks, fdoDontAddToRecent, fdoForceShowHidden, fdoDefaultNoMiniMode, fdoForcePreviewPaneOn };
#pragma option pop

typedef Set<TLMDFileDialogOption, fdoOverWritePrompt, fdoForcePreviewPaneOn>  TLMDFileDialogOptions;

#pragma option push -b-
enum TLMDFileDialogOverwriteResponse { forDefault, forAccept, forRefuse };
#pragma option pop

#pragma option push -b-
enum TLMDFileDialogShareViolationResponse { fsrDefault, fsrAccept, fsrRefuse };
#pragma option pop

#pragma option push -b-
enum TLMDFileDialogAddPlace { fdapBottom, fdapTop };
#pragma option pop

typedef void __fastcall (__closure *TLMDFileDialogCloseEvent)(System::TObject* Sender, bool &CanClose);

typedef void __fastcall (__closure *TLMDFileDialogFolderChangingEvent)(System::TObject* Sender, bool &CanChange);

typedef void __fastcall (__closure *TLMDFileDialogOverwriteEvent)(System::TObject* Sender, TLMDFileDialogOverwriteResponse &Response);

typedef void __fastcall (__closure *TLMDFileDialogShareViolationEvent)(System::TObject* Sender, TLMDFileDialogShareViolationResponse &Response);

typedef void __fastcall (__closure *TLMDFileDialogItemSelected)(System::TObject* Sender, int dwIDCtl, int dwIDItem);

typedef void __fastcall (__closure *TLMDFileDialogItemNotify)(System::TObject* Sender, int dwIDCtl);

typedef void __fastcall (__closure *TLMDFileDialogCheckButtonToggled)(System::TObject* Sender, int dwIDCtl, bool AChecked);

class DELPHICLASS TLMDFavoritePlace;
class PASCALIMPLEMENTATION TLMDFavoritePlace : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdtypes::TLMDString FLocation;
	
protected:
	virtual System::UnicodeString __fastcall GetDisplayName();
	Intflmdfiledialog::_di_IShellItem __fastcall GetIShellItem();
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Lmdtypes::TLMDString Location = {read=FLocation, write=FLocation};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDFavoritePlace(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDFavoritePlace(void) { }
	
};


class DELPHICLASS TLMDFavoritePlaces;
class PASCALIMPLEMENTATION TLMDFavoritePlaces : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
private:
	HIDESBASE TLMDFavoritePlace* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, const TLMDFavoritePlace* Value);
	
public:
	HIDESBASE TLMDFavoritePlace* __fastcall Add(void);
	__property TLMDFavoritePlace* Items[int Index] = {read=GetItem, write=SetItem};
public:
	/* TCollection.Create */ inline __fastcall TLMDFavoritePlaces(Classes::TCollectionItemClass ItemClass) : Classes::TCollection(ItemClass) { }
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDFavoritePlaces(void) { }
	
};


class DELPHICLASS TLMDFileTypeItem;
class PASCALIMPLEMENTATION TLMDFileTypeItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdtypes::TLMDString FDisplayName;
	Lmdtypes::TLMDString FFileMask;
	
protected:
	virtual System::UnicodeString __fastcall GetDisplayName();
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Lmdtypes::TLMDString DisplayName = {read=FDisplayName, write=FDisplayName};
	__property Lmdtypes::TLMDString FileMask = {read=FFileMask, write=FFileMask};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDFileTypeItem(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDFileTypeItem(void) { }
	
};


class DELPHICLASS TLMDFileTypeItems;
class PASCALIMPLEMENTATION TLMDFileTypeItems : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
private:
	Intflmdfiledialog::_COMDLG_FILTERSPEC *FNativeBuffer;
	HIDESBASE TLMDFileTypeItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, const TLMDFileTypeItem* Value);
	Lmdtypes::TLMDString __fastcall GetOldFilter();
	void __fastcall SetOldFilter(const Lmdtypes::TLMDString Value);
	
protected:
	void __fastcall AllocNativeBuffer(void);
	void __fastcall FreeNativeBuffer(void);
	Intflmdfiledialog::PComDlgFilterspec __fastcall FillNativeBuffer(void);
	
public:
	HIDESBASE TLMDFileTypeItem* __fastcall Add(void);
	__property Lmdtypes::TLMDString OldFilter = {read=GetOldFilter, write=SetOldFilter};
	__property TLMDFileTypeItem* Items[int Index] = {read=GetItem, write=SetItem};
public:
	/* TCollection.Create */ inline __fastcall TLMDFileTypeItems(Classes::TCollectionItemClass ItemClass) : Classes::TCollection(ItemClass) { }
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDFileTypeItems(void) { }
	
};


class DELPHICLASS TLMDCustomFileDialog;
class PASCALIMPLEMENTATION TLMDCustomFileDialog : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	TLMDFileDialogAddPlace FFavoriteLinksPlace;
	unsigned FFileTypeIndex;
	System::UnicodeString FClientGuid;
	TLMDFavoritePlaces* FFavoriteLinks;
	TLMDFileDialogCloseEvent FOnFileOkClick;
	TLMDFileDialogFolderChangingEvent FOnFolderChanging;
	TLMDFileDialogOptions FOptions;
	TLMDFileDialogOverwriteEvent FOnOverwrite;
	TLMDFileDialogShareViolationEvent FOnShareViolation;
	TLMDFileTypeItems* FFileTypes;
	Classes::TNotifyEvent FOnExecute;
	Classes::TNotifyEvent FOnFolderChange;
	Classes::TNotifyEvent FOnSelectionChange;
	Classes::TNotifyEvent FOnTypeChange;
	Lmdtypes::TLMDString FFileNameLabel;
	Lmdtypes::TLMDString FDefaultFolder;
	Lmdtypes::TLMDString FTitle;
	Lmdtypes::TLMDString FOKButtonLabel;
	Lmdtypes::TLMDString FFileName;
	Lmdtypes::TLMDString FDefaultExt;
	Intflmdfiledialog::_di_IFileDialog FDialog;
	Classes::TStrings* FFiles;
	HWND FHandle;
	Intflmdfiledialog::_di_IShellItem FShellItem;
	Intflmdfiledialog::_di_IShellItemArray FShellItems;
	TLMDFileDialogItemSelected FOnItemSelected;
	TLMDFileDialogItemNotify FOnButtonClicked;
	TLMDFileDialogCheckButtonToggled FOnCheckButtonToggled;
	TLMDFileDialogItemNotify FOnControlActivating;
	void __fastcall SetClientGuid(const System::UnicodeString Value);
	void __fastcall SetDefaultExt(const Lmdtypes::TLMDString Value);
	void __fastcall SetDefaultFolder(const Lmdtypes::TLMDString Value);
	void __fastcall SetFileName(const Lmdtypes::TLMDString Value);
	void __fastcall SetFileNameLable(const Lmdtypes::TLMDString Value);
	void __fastcall SetFileTypeIndex(const int Value);
	void __fastcall SetOKButtonLabel(const Lmdtypes::TLMDString Value);
	void __fastcall SetOptions(const TLMDFileDialogOptions Value);
	void __fastcall SetTitle(const Lmdtypes::TLMDString Value);
	Intflmdfiledialog::_di_IFileDialogCustomize __fastcall GetFileDialogCustomize();
	void __fastcall SetFavoriteLinks(const TLMDFavoritePlaces* Value);
	void __fastcall SetFileTypes(const TLMDFileTypeItems* Value);
	
protected:
	virtual void __fastcall TriggerSelectionChange(void);
	virtual int __fastcall GetFileTypeIndex(void);
	virtual void __fastcall CreateNativeDialog(void) = 0 ;
	virtual void __fastcall DestroyDialog(void) = 0 ;
	virtual bool __fastcall ExecuteOldDialog(HWND AParent) = 0 ;
	bool __fastcall GetItemName(Intflmdfiledialog::_di_IShellItem AShellItem, Lmdtypes::TLMDString &AFileName);
	virtual HRESULT __fastcall SelectionChange(void);
	virtual bool __fastcall GetResults(void);
	virtual void __fastcall TriggerExecute(void);
	virtual bool __fastcall TriggerButtonClicked(int dwIDCtl);
	virtual bool __fastcall TriggerItemSelected(int dwIDCtl, int dwIDItem);
	virtual bool __fastcall TriggerControlActivating(int dwIDCtl);
	virtual bool __fastcall TriggerCheckButtonToogled(int dwIDCtl, bool AChecked);
	
public:
	__fastcall virtual TLMDCustomFileDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomFileDialog(void);
	virtual bool __fastcall Execute(void)/* overload */;
	virtual bool __fastcall Execute(HWND AParent)/* overload */;
	__property Intflmdfiledialog::_di_IFileDialog Dialog = {read=FDialog};
	__property Intflmdfiledialog::_di_IFileDialogCustomize DialogCustomize = {read=GetFileDialogCustomize};
	__property System::UnicodeString ClientGuid = {read=FClientGuid, write=SetClientGuid};
	__property Lmdtypes::TLMDString DefaultExtension = {read=FDefaultExt, write=SetDefaultExt};
	__property Lmdtypes::TLMDString DefaultFolder = {read=FDefaultFolder, write=SetDefaultFolder};
	__property TLMDFavoritePlaces* FavoriteLinks = {read=FFavoriteLinks, write=SetFavoriteLinks};
	__property TLMDFileDialogAddPlace FavoriteLinksPlace = {read=FFavoriteLinksPlace, write=FFavoriteLinksPlace, default=0};
	__property Lmdtypes::TLMDString FileName = {read=FFileName, write=SetFileName};
	__property Lmdtypes::TLMDString FileNameLabel = {read=FFileNameLabel, write=SetFileNameLable};
	__property int FileTypeIndex = {read=GetFileTypeIndex, write=SetFileTypeIndex, nodefault};
	__property TLMDFileTypeItems* FileTypes = {read=FFileTypes, write=SetFileTypes};
	__property Classes::TStrings* Files = {read=FFiles};
	__property HWND Handle = {read=FHandle, nodefault};
	__property Lmdtypes::TLMDString OkButtonLabel = {read=FOKButtonLabel, write=SetOKButtonLabel};
	__property TLMDFileDialogOptions Options = {read=FOptions, write=SetOptions, nodefault};
	__property Lmdtypes::TLMDString Title = {read=FTitle, write=SetTitle};
	__property Intflmdfiledialog::_di_IShellItem ShellItem = {read=FShellItem};
	__property Intflmdfiledialog::_di_IShellItemArray ShellItems = {read=FShellItems};
	__property Classes::TNotifyEvent OnExecute = {read=FOnExecute, write=FOnExecute};
	__property TLMDFileDialogCloseEvent OnFileOkClick = {read=FOnFileOkClick, write=FOnFileOkClick};
	__property Classes::TNotifyEvent OnFolderChange = {read=FOnFolderChange, write=FOnFolderChange};
	__property TLMDFileDialogFolderChangingEvent OnFolderChanging = {read=FOnFolderChanging, write=FOnFolderChanging};
	__property TLMDFileDialogOverwriteEvent OnOverwrite = {read=FOnOverwrite, write=FOnOverwrite};
	__property Classes::TNotifyEvent OnSelectionChange = {read=FOnSelectionChange, write=FOnSelectionChange};
	__property TLMDFileDialogShareViolationEvent OnShareViolation = {read=FOnShareViolation, write=FOnShareViolation};
	__property Classes::TNotifyEvent OnTypeChange = {read=FOnTypeChange, write=FOnTypeChange};
	__property TLMDFileDialogItemSelected OnItemSelected = {read=FOnItemSelected, write=FOnItemSelected};
	__property TLMDFileDialogItemNotify OnButtonClicked = {read=FOnButtonClicked, write=FOnButtonClicked};
	__property TLMDFileDialogCheckButtonToggled OnCheckButtonToggled = {read=FOnCheckButtonToggled, write=FOnCheckButtonToggled};
	__property TLMDFileDialogItemNotify OnControlActivating = {read=FOnControlActivating, write=FOnControlActivating};
};


class DELPHICLASS TLMDCustomFileOpenDialog;
class PASCALIMPLEMENTATION TLMDCustomFileOpenDialog : public TLMDCustomFileDialog
{
	typedef TLMDCustomFileDialog inherited;
	
private:
	Lmdunicodedialogs::TLMDOpenDialog* FOpenDialog;
	bool FExteranlDialog;
	HRESULT __fastcall EnumShellItems(Intflmdfiledialog::_di_IShellItemArray LShellItems);
	
protected:
	virtual bool __fastcall GetResults(void);
	virtual void __fastcall CreateNativeDialog(void);
	virtual void __fastcall DestroyDialog(void);
	virtual bool __fastcall ExecuteOldDialog(HWND AParent);
	virtual HRESULT __fastcall SelectionChange(void);
	__property Lmdunicodedialogs::TLMDOpenDialog* OpenDialog = {read=FOpenDialog, write=FOpenDialog};
public:
	/* TLMDCustomFileDialog.Create */ inline __fastcall virtual TLMDCustomFileOpenDialog(Classes::TComponent* AOwner) : TLMDCustomFileDialog(AOwner) { }
	/* TLMDCustomFileDialog.Destroy */ inline __fastcall virtual ~TLMDCustomFileOpenDialog(void) { }
	
};


class DELPHICLASS TLMDCustomFileSaveDialog;
class PASCALIMPLEMENTATION TLMDCustomFileSaveDialog : public TLMDCustomFileDialog
{
	typedef TLMDCustomFileDialog inherited;
	
private:
	Lmdunicodedialogs::TLMDOpenDialog* FSaveDialog;
	bool FExternalDialog;
	
protected:
	virtual int __fastcall GetFileTypeIndex(void);
	virtual void __fastcall CreateNativeDialog(void);
	virtual void __fastcall DestroyDialog(void);
	virtual bool __fastcall ExecuteOldDialog(HWND AParent);
	__property Lmdunicodedialogs::TLMDOpenDialog* SaveDialog = {read=FSaveDialog, write=FSaveDialog};
public:
	/* TLMDCustomFileDialog.Create */ inline __fastcall virtual TLMDCustomFileSaveDialog(Classes::TComponent* AOwner) : TLMDCustomFileDialog(AOwner) { }
	/* TLMDCustomFileDialog.Destroy */ inline __fastcall virtual ~TLMDCustomFileSaveDialog(void) { }
	
};


class DELPHICLASS TLMDFileOpenDialog;
class PASCALIMPLEMENTATION TLMDFileOpenDialog : public TLMDCustomFileOpenDialog
{
	typedef TLMDCustomFileOpenDialog inherited;
	
__published:
	__property About;
	__property ClientGuid;
	__property DefaultExtension;
	__property DefaultFolder;
	__property FavoriteLinks;
	__property FavoriteLinksPlace = {default=0};
	__property FileName;
	__property FileNameLabel;
	__property FileTypes;
	__property FileTypeIndex;
	__property OkButtonLabel;
	__property Options;
	__property OpenDialog;
	__property Title;
	__property OnExecute;
	__property OnFileOkClick;
	__property OnFolderChange;
	__property OnFolderChanging;
	__property OnSelectionChange;
	__property OnShareViolation;
	__property OnTypeChange;
	__property OnItemSelected;
	__property OnButtonClicked;
	__property OnCheckButtonToggled;
	__property OnControlActivating;
public:
	/* TLMDCustomFileDialog.Create */ inline __fastcall virtual TLMDFileOpenDialog(Classes::TComponent* AOwner) : TLMDCustomFileOpenDialog(AOwner) { }
	/* TLMDCustomFileDialog.Destroy */ inline __fastcall virtual ~TLMDFileOpenDialog(void) { }
	
};


class DELPHICLASS TLMDFileSaveDialog;
class PASCALIMPLEMENTATION TLMDFileSaveDialog : public TLMDCustomFileSaveDialog
{
	typedef TLMDCustomFileSaveDialog inherited;
	
__published:
	__property About;
	__property ClientGuid;
	__property DefaultExtension;
	__property DefaultFolder;
	__property FavoriteLinks;
	__property FavoriteLinksPlace = {default=0};
	__property FileName;
	__property FileNameLabel;
	__property FileTypes;
	__property FileTypeIndex;
	__property OkButtonLabel;
	__property Options;
	__property SaveDialog;
	__property Title;
	__property OnExecute;
	__property OnFileOkClick;
	__property OnFolderChange;
	__property OnFolderChanging;
	__property OnSelectionChange;
	__property OnShareViolation;
	__property OnTypeChange;
	__property OnItemSelected;
	__property OnButtonClicked;
	__property OnCheckButtonToggled;
	__property OnControlActivating;
public:
	/* TLMDCustomFileDialog.Create */ inline __fastcall virtual TLMDFileSaveDialog(Classes::TComponent* AOwner) : TLMDCustomFileSaveDialog(AOwner) { }
	/* TLMDCustomFileDialog.Destroy */ inline __fastcall virtual ~TLMDFileSaveDialog(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdvistadialogs */
using namespace Lmdvistadialogs;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdvistadialogsHPP
