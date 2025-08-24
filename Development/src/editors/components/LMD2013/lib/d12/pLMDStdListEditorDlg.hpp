// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdstdlisteditordlg.pas' rev: 20.00

#ifndef PlmdstdlisteditordlgHPP
#define PlmdstdlisteditordlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Lmdcustominicomponent.hpp>	// Pascal unit
#include <Lmdbasemrulist.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdhookcomponent.hpp>	// Pascal unit
#include <Lmdfmdrop.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Plmdactionsdata.hpp>	// Pascal unit
#include <Lmdbitmaplist.hpp>	// Pascal unit
#include <Lmdgenericlist.hpp>	// Pascal unit
#include <Lmdwavelist.hpp>	// Pascal unit
#include <Lmdstringlist.hpp>	// Pascal unit
#include <Lmdimagelist.hpp>	// Pascal unit
#include <Lmdwndproccomponent.hpp>	// Pascal unit
#include <Lmdformpersistent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdstdlisteditordlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStdListEditorDlg;
class PASCALIMPLEMENTATION TLMDStdListEditorDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Dialogs::TOpenDialog* FileDialog;
	Dialogs::TSaveDialog* SaveDialog;
	Lmdfmdrop::TLMDFMDrop* fm;
	Menus::TPopupMenu* pop;
	Menus::TMenuItem* Add1;
	Menus::TMenuItem* Remove1;
	Menus::TMenuItem* Clear1;
	Menus::TMenuItem* N1;
	Menus::TMenuItem* Up1;
	Menus::TMenuItem* Down1;
	Menus::TMenuItem* N2;
	Menus::TMenuItem* prop;
	Menus::TMainMenu* MainMenu1;
	Menus::TMenuItem* Edit1;
	Menus::TMenuItem* mnuCut;
	Menus::TMenuItem* bmp2iml;
	Menus::TMenuItem* avi2iml;
	Menus::TMenuItem* mnuCopy;
	Menus::TMenuItem* mnuPaste;
	Menus::TMenuItem* mnuDelete;
	Menus::TMenuItem* N4;
	Menus::TMenuItem* cline;
	Menus::TMenuItem* saveasbmp;
	Menus::TMenuItem* Up2;
	Menus::TMenuItem* down2;
	Menus::TMenuItem* N5;
	Menus::TMenuItem* mnuSelectAll;
	Menus::TMenuItem* ClearAll1;
	Menus::TMenuItem* N6;
	Menus::TMenuItem* Properties1;
	Menus::TMenuItem* Tools1;
	Menus::TMenuItem* comp;
	Menus::TMenuItem* checkall;
	Menus::TMenuItem* UnCheckAll;
	Menus::TMenuItem* mnuSave;
	Menus::TMenuItem* N7;
	Menus::TMenuItem* mnuMulti;
	Lmdinictrl::TLMDIniCtrl* ini;
	Lmdbasemrulist::TLMDBaseMRUList* mru;
	Menus::TMenuItem* Play1;
	Menus::TMenuItem* N8;
	Menus::TMenuItem* mnuLoad;
	Menus::TMenuItem* quit1;
	Menus::TMenuItem* quit2;
	Extctrls::TPanel* pnlMain;
	Comctrls::THeaderControl* header;
	Stdctrls::TListBox* lb;
	Comctrls::TCoolBar* CoolBar1;
	Comctrls::TToolBar* ToolBar1;
	Comctrls::TToolButton* btnLoad;
	Comctrls::TToolButton* btnSave;
	Comctrls::TToolButton* ToolButton3;
	Comctrls::TToolButton* btnCut;
	Comctrls::TToolButton* btnCopy;
	Comctrls::TToolButton* btnPaste;
	Comctrls::TToolButton* ToolButton7;
	Comctrls::TToolButton* btnMultiSelect;
	Extctrls::TPanel* Panel1;
	Stdctrls::TButton* btnOk;
	Stdctrls::TButton* btnCancel;
	Comctrls::TToolButton* addfast;
	Comctrls::TToolButton* remove;
	Comctrls::TToolButton* up;
	Comctrls::TToolButton* down;
	Comctrls::TToolButton* add;
	Comctrls::TToolButton* clear;
	Comctrls::TToolButton* ToolButton1;
	Comctrls::TToolButton* btnProp;
	Comctrls::TToolButton* ToolButton4;
	Comctrls::TToolButton* playdiv;
	Comctrls::TToolButton* play;
	Menus::TMenuItem* mnuAddFromFile;
	Lmdformpersistent::TLMDFormPersistent* fp;
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall lbClick(System::TObject* Sender);
	void __fastcall PopupClick(System::TObject* Sender);
	void __fastcall fileactionClick(System::TObject* Sender);
	void __fastcall fmFMDragDrop(System::TObject* Sender, int fcount, int x, int y, Classes::TStrings* FileList);
	void __fastcall lbDblClick(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall mruClick(System::TObject* Sender, const System::UnicodeString aValue, bool &Remove);
	void __fastcall lbDrawItem(Controls::TWinControl* Control, int Index, const Types::TRect &Rect, Windows::TOwnerDrawState State);
	void __fastcall FormResize(System::TObject* Sender);
	
private:
	Lmdcustomcontainer::TLMDListItemClassType FType;
	Lmdbitmaplist::TLMDBitmapList* FBitmapList;
	Lmdgenericlist::TLMDGenericList* FGenericList;
	Lmdstringlist::TLMDStringList* FStringList;
	Lmdwavelist::TLMDWaveList* FWaveList;
	Lmdimagelist::TLMDImageList* FImageList;
	Lmdimagelist::TLMDImageListItem* FImageListItem;
	System::UnicodeString FDefaultExt;
	System::UnicodeString FName;
	void __fastcall SetList(Lmdgenericlist::TLMDGenericList* aValue);
	void __fastcall SetBitmapList(const Lmdbitmaplist::TLMDBitmapList* Value);
	void __fastcall SetImageList(const Lmdimagelist::TLMDImageList* Value);
	void __fastcall SetWaves(const Lmdwavelist::TLMDWaveList* Value);
	void __fastcall SetStrings(Lmdstringlist::TLMDStringList* aValue);
	void __fastcall SetItemHeight(int aValue);
	void __fastcall SetImageListItem(const Lmdimagelist::TLMDImageListItem* Value);
	void __fastcall WriteGeneral(void);
	bool __fastcall ImageListItemProp(Lmdimagelist::TLMDImageListItem* aValue);
	int __fastcall GetCount(void);
	bool __fastcall GetEmpty(void);
	void __fastcall LoadFromFile(const System::UnicodeString FileName);
	void __fastcall SaveToFile(const System::UnicodeString FileName);
	void __fastcall ItemDelete(int index);
	
public:
	void __fastcall SetLabels(int Index, bool Update = false);
	void __fastcall SetType(const Lmdcustomcontainer::TLMDListItemClassType Value);
	__property Lmdbitmaplist::TLMDBitmapList* BitmapList = {read=FBitmapList, write=SetBitmapList};
	__property Lmdimagelist::TLMDImageList* ImageList = {read=FImageList, write=SetImageList};
	__property Lmdstringlist::TLMDStringList* StringList = {read=FStringList, write=SetStrings};
	__property Lmdwavelist::TLMDWaveList* WaveList = {read=FWaveList, write=SetWaves};
	__property Lmdgenericlist::TLMDGenericList* GenericList = {read=FGenericList, write=SetList};
	__property Lmdimagelist::TLMDImageListItem* ImageListItem = {read=FImageListItem, write=SetImageListItem};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDStdListEditorDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDStdListEditorDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDStdListEditorDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDStdListEditorDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdstdlisteditordlg */
using namespace Plmdstdlisteditordlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdstdlisteditordlgHPP
