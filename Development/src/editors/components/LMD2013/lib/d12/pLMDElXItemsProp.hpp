// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxitemsprop.pas' rev: 20.00

#ifndef PlmdelxitemspropHPP
#define PlmdelxitemspropHPP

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
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Plmdelxitemcol.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elxtree.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxitemsprop
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TXItemsPropDlg;
class PASCALIMPLEMENTATION TXItemsPropDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TGroupBox* ItemsGB;
	Dialogs::TOpenDialog* OpenDlg;
	Dialogs::TSaveDialog* SaveDlg;
	Extctrls::TPanel* Panel1;
	Extctrls::TPanel* Panel2;
	Elxtree::TElXTree* XTree;
	Elpopbtn::TElPopupButton* NewItemBtn;
	Elpopbtn::TElPopupButton* SubitemBtn;
	Elpopbtn::TElPopupButton* DeleteBtn;
	Elpopbtn::TElPopupButton* SaveBtn;
	Elpopbtn::TElPopupButton* LoadBtn;
	Elpopbtn::TElPopupButton* EditBtn;
	Elpopbtn::TElPopupButton* MoveRightBtn;
	Elpopbtn::TElPopupButton* MoveLeftBtn;
	Elpopbtn::TElPopupButton* MoveDownBtn;
	Elpopbtn::TElPopupButton* MoveUpBtn;
	Elpopbtn::TElPopupButton* DuplicateBtn;
	Elpopbtn::TElPopupButton* OKBtn;
	Elpopbtn::TElPopupButton* CancelBtn;
	Elpopbtn::TElPopupButton* ApplyBtn;
	void __fastcall DeleteBtnClick(System::TObject* Sender);
	void __fastcall SubitemBtnClick(System::TObject* Sender);
	void __fastcall XTreeItemFocused(System::TObject* Sender);
	void __fastcall NewItemBtnClick(System::TObject* Sender);
	void __fastcall EditBtnClick(System::TObject* Sender);
	void __fastcall OKBtnClick(System::TObject* Sender);
	void __fastcall SaveBtnClick(System::TObject* Sender);
	void __fastcall LoadBtnClick(System::TObject* Sender);
	void __fastcall XTreeStartDrag(System::TObject* Sender, Controls::TDragObject* &DragObject);
	void __fastcall XTreeDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall XTreeDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall XTreeKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall MoveRightBtnClick(System::TObject* Sender);
	void __fastcall MoveLeftBtnClick(System::TObject* Sender);
	void __fastcall MoveUpBtnClick(System::TObject* Sender);
	void __fastcall MoveDownBtnClick(System::TObject* Sender);
	void __fastcall XTreeDblClick(System::TObject* Sender);
	void __fastcall DuplicateBtnClick(System::TObject* Sender);
	
private:
	Elxtree::TElXTreeItem* FDragXItem;
	
public:
	Classes::TComponent* AComp;
	Elxtree::TElXTreeItems* DXTreeItems;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TXItemsPropDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TXItemsPropDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TXItemsPropDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TXItemsPropDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElXTreeItemsProperty;
class PASCALIMPLEMENTATION TElXTreeItemsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElXTreeItemsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElXTreeItemsProperty(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TXItemsPropDlg* XItemsPropDlg;

}	/* namespace Plmdelxitemsprop */
using namespace Plmdelxitemsprop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxitemspropHPP
