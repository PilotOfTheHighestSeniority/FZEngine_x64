// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelmenudsgn.pas' rev: 20.00

#ifndef PlmdelmenudsgnHPP
#define PlmdelmenudsgnHPP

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
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elmenus.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Eltreestdeditors.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelmenudsgn
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDesignMenu;
class PASCALIMPLEMENTATION TElDesignMenu : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TGroupBox* GroupBox1;
	Eltree::TElTree* MenuEdit;
	Extctrls::TPanel* Panel2;
	Stdctrls::TButton* NewSubItemBtn;
	Stdctrls::TButton* NewItemBtn;
	Stdctrls::TButton* DeleteItemBtn;
	Stdctrls::TButton* Load;
	Stdctrls::TButton* Save;
	Extctrls::TBevel* Bevel1;
	Dialogs::TOpenDialog* OpenMenuDlg;
	Dialogs::TSaveDialog* SaveMenuDlg;
	Extctrls::TBevel* Bevel2;
	Stdctrls::TButton* MoveUp;
	Stdctrls::TButton* MoveDown;
	Stdctrls::TButton* LevelUp;
	Stdctrls::TButton* LevelDown;
	Eltreestdeditors::TElTreeInplaceEdit* MenuInplaceEditor;
	Extctrls::TBevel* Bevel3;
	Stdctrls::TButton* Font;
	Dialogs::TFontDialog* FontDialog;
	void __fastcall NewItemBtnClick(System::TObject* Sender);
	void __fastcall NewSubItemBtnClick(System::TObject* Sender);
	void __fastcall DeleteItemBtnClick(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall MenuEditItemFocused(System::TObject* Sender);
	void __fastcall SaveClick(System::TObject* Sender);
	void __fastcall MoveUpClick(System::TObject* Sender);
	void __fastcall MoveDownClick(System::TObject* Sender);
	void __fastcall LevelUpClick(System::TObject* Sender);
	void __fastcall LevelDownClick(System::TObject* Sender);
	void __fastcall LoadClick(System::TObject* Sender);
	void __fastcall MenuEditStartDrag(System::TObject* Sender, Controls::TDragObject* &DragObject);
	void __fastcall MenuEditDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall MenuEditDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall MenuInplaceEditorAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall FontClick(System::TObject* Sender);
	void __fastcall MenuEditItemSelectedChange(System::TObject* Sender, Eltree::TElTreeItem* Item);
	
private:
	Menus::TMenu* FMenu;
	Eltree::TElTreeItem* FDragItem;
	Elmenus::TElMenuItem* FElMenuItem;
	void __fastcall SetElMenu(const Menus::TMenu* Value);
	void __fastcall MenuChanged(System::TObject* Sender, Elmenus::TElMenuItem* Source, bool Rebuild);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	Classes::TComponent* AComp;
	Designintf::_di_IDesigner ADesigner;
	__fastcall virtual ~TElDesignMenu(void);
	__property Menus::TMenu* Menu = {read=FMenu, write=SetElMenu};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElDesignMenu(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElDesignMenu(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDesignMenu(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElMenuEditor;
class PASCALIMPLEMENTATION TElMenuEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TElMenuEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElMenuEditor(void) { }
	
};


class DELPHICLASS TElMenuItemsProperty;
class PASCALIMPLEMENTATION TElMenuItemsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElMenuItemsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElMenuItemsProperty(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElDesignMenu* ElDesignMenu;

}	/* namespace Plmdelmenudsgn */
using namespace Plmdelmenudsgn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelmenudsgnHPP
