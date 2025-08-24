// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinsmenueditor.pas' rev: 20.00

#ifndef LmdinsmenueditorHPP
#define LmdinsmenueditorHPP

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
#include <Extctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdinspropinsp.hpp>	// Pascal unit
#include <Lmdinseditorwnds.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinsmenueditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDMenuEditorDialog;
class PASCALIMPLEMENTATION TLMDMenuEditorDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TGroupBox* GroupBox1;
	Extctrls::TPanel* Panel2;
	Stdctrls::TButton* NewSubItemBtn;
	Stdctrls::TButton* NewItemBtn;
	Stdctrls::TButton* DeleteItemBtn;
	Dialogs::TOpenDialog* OpenMenuDlg;
	Dialogs::TSaveDialog* SaveMenuDlg;
	Extctrls::TBevel* Bevel2;
	Stdctrls::TButton* MoveUp;
	Stdctrls::TButton* MoveDown;
	Stdctrls::TButton* LevelUp;
	Stdctrls::TButton* LevelDown;
	Comctrls::TTreeView* MenuEdit;
	Extctrls::TTimer* Timer1;
	void __fastcall NewItemBtnClick(System::TObject* Sender);
	void __fastcall NewSubItemBtnClick(System::TObject* Sender);
	void __fastcall DeleteItemBtnClick(System::TObject* Sender);
	void __fastcall MoveUpClick(System::TObject* Sender);
	void __fastcall MoveDownClick(System::TObject* Sender);
	void __fastcall LevelUpClick(System::TObject* Sender);
	void __fastcall LevelDownClick(System::TObject* Sender);
	void __fastcall MenuEditStartDrag(System::TObject* Sender, Controls::TDragObject* &DragObject);
	void __fastcall MenuEditDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall MenuEditDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall Timer1Timer(System::TObject* Sender);
	void __fastcall MenuEditEdited(System::TObject* Sender, Comctrls::TTreeNode* Node, System::UnicodeString &S);
	void __fastcall MenuEditChange(System::TObject* Sender, Comctrls::TTreeNode* Node);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall FormDestroy(System::TObject* Sender);
	
private:
	Menus::TMenu* FMenu;
	Menus::TMenuItem* FRootMenuItem;
	Comctrls::TTreeNode* FDragItem;
	Menus::TMenuItem* FMenuItem;
	Lmdinseditorwnds::TLMDEditorWindowCallbacks* FCallbacks;
	void __fastcall CallbacksCommand(System::TObject* Sender, Lmdinseditorwnds::TLMDEditorWndCommand ACommand);
	HIDESBASE void __fastcall SetMenu(const Menus::TMenu* Value);
	void __fastcall MenuChanged(System::TObject* Sender, Menus::TMenuItem* Source, bool Rebuild);
	void __fastcall UpdateSelection(void);
	void __fastcall UpdateStayOnTop(void);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__property Menus::TMenu* Menu = {read=FMenu, write=SetMenu};
	__classmethod void __fastcall OpenEditor(Lmdinseditorwnds::TLMDEditorWindowCallbacks* ACallbacks, Menus::TMenuItem* AValue);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDMenuEditorDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDMenuEditorDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDMenuEditorDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDMenuEditorDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TLMDDragObject;
class PASCALIMPLEMENTATION TLMDDragObject : public Controls::TDragControlObject
{
	typedef Controls::TDragControlObject inherited;
	
protected:
	virtual Controls::TCursor __fastcall GetDragCursor(bool Accepted, int X, int Y);
public:
	/* TBaseDragControlObject.Create */ inline __fastcall virtual TLMDDragObject(Controls::TControl* AControl) : Controls::TDragControlObject(AControl) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDDragObject(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Forms::TForm* __fastcall GetOwnerForm(Classes::TComponent* Component);
extern PACKAGE Lmdtypes::TLMDString __fastcall StripHotKey(const Lmdtypes::TLMDString Text);
extern PACKAGE void __fastcall InsertItems(Menus::TMenu* &AMenu, Menus::TMenuItem* MainItem, int Index, Menus::TMenuItem* *Items, const int Items_Size);
extern PACKAGE void __fastcall InsertMenuItems(Menus::TMenu* &AMenu, int Index, Menus::TMenuItem* *Items, const int Items_Size);
extern PACKAGE Comctrls::TTreeNode* __fastcall FindTreeNodeByMenuItem(Comctrls::TTreeNode* StartNode, Menus::TMenuItem* item)/* overload */;
extern PACKAGE Comctrls::TTreeNode* __fastcall FindTreeNodeByMenuItem(Comctrls::TTreeView* TreeView, Menus::TMenuItem* item)/* overload */;
extern PACKAGE void __fastcall MoveTreeNodeTo(Comctrls::TTreeNode* Node, Comctrls::TTreeNode* DestinationNode, int index);
extern PACKAGE bool __fastcall TreeNodeIsUnder(Comctrls::TTreeNode* UnderNode, Comctrls::TTreeNode* AboveNode);
extern PACKAGE void __fastcall UpdateTreeNodesFromMenu(Menus::TMenu* Menu, Comctrls::TTreeView* TreeView)/* overload */;
extern PACKAGE void __fastcall UpdateTreeNodesFromMenu(Menus::TMenuItem* MenuItem, Comctrls::TTreeView* TreeView, Comctrls::TTreeNode* ParentNode)/* overload */;

}	/* namespace Lmdinsmenueditor */
using namespace Lmdinsmenueditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinsmenueditorHPP
