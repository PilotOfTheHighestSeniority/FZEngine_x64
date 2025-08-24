// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelstrpooledit.pas' rev: 20.00

#ifndef PlmdelstrpooleditHPP
#define PlmdelstrpooleditHPP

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
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Plmdcst.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elactrls.hpp>	// Pascal unit
#include <Elsplit.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elstrarray.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Elstrpool.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Elfrmpers.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelstrpooledit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TStrPoolEditForm;
class PASCALIMPLEMENTATION TStrPoolEditForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* ElPanel1;
	Elpanel::TElPanel* ElPanel2;
	Elpanel::TElPanel* ElPanel3;
	Elsplit::TElSplitter* ElSplitter1;
	Elpanel::TElPanel* ElPanel4;
	Eltree::TElTree* List;
	Elpopbtn::TElPopupButton* OkBtn;
	Elpopbtn::TElPopupButton* CancelBtn;
	Elpopbtn::TElPopupButton* AddBtn;
	Elpopbtn::TElPopupButton* InsertBtn;
	Elpopbtn::TElPopupButton* DeleteBtn;
	Menus::TPopupMenu* PopupMenu;
	Menus::TMenuItem* AddItem;
	Menus::TMenuItem* InsertItem;
	Menus::TMenuItem* DeleteItem;
	Menus::TMainMenu* MainMenu;
	Menus::TMenuItem* Pool1;
	Menus::TMenuItem* Clear1;
	Menus::TMenuItem* Open1;
	Menus::TMenuItem* Save1;
	Menus::TMenuItem* Text1;
	Menus::TMenuItem* Open2;
	Menus::TMenuItem* Save2;
	Elfrmpers::TElFormPersist* ElFormPersist1;
	Elini::TElIniFile* ElIniFile1;
	Elpopbtn::TElPopupButton* UpBtn;
	Elpopbtn::TElPopupButton* DownBtn;
	Elpopbtn::TElPopupButton* CopyBtn;
	Eledits::TElEdit* Memo;
	void __fastcall ListItemFocused(System::TObject* Sender);
	void __fastcall AddBtnClick(System::TObject* Sender);
	void __fastcall InsertBtnClick(System::TObject* Sender);
	void __fastcall DeleteBtnClick(System::TObject* Sender);
	void __fastcall ListItemDeletion(System::TObject* Sender, Eltree::TElTreeItem* Item);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall ListVirtualTextNeeded(System::TObject* Sender, Eltree::TElTreeItem* Item, int SectionIndex, Lmdtypes::TLMDString &Text);
	void __fastcall ListVirtualHintNeeded(System::TObject* Sender, Eltree::TElTreeItem* Item, Lmdtypes::TLMDString &Hint);
	void __fastcall UpBtnClick(System::TObject* Sender);
	void __fastcall DownBtnClick(System::TObject* Sender);
	void __fastcall CopyBtnClick(System::TObject* Sender);
	void __fastcall OkBtnClick(System::TObject* Sender);
	
private:
	int CurIndex;
	Lmdunicodestrings::TLMDWideStringArray* StrArray;
	
public:
	void __fastcall GetData(Lmdunicodestrings::TLMDWideStringArray* anArray);
	void __fastcall SetData(Lmdunicodestrings::TLMDWideStringArray* anArray);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TStrPoolEditForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TStrPoolEditForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TStrPoolEditForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TStrPoolEditForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdelstrpooledit */
using namespace Plmdelstrpooledit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelstrpooleditHPP
