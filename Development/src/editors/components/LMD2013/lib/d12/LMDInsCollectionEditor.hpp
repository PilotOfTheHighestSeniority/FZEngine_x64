// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinscollectioneditor.pas' rev: 20.00

#ifndef LmdinscollectioneditorHPP
#define LmdinscollectioneditorHPP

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
#include <Extctrls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdinsclass.hpp>	// Pascal unit
#include <Lmdinspropinsp.hpp>	// Pascal unit
#include <Lmdinseditorwnds.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinscollectioneditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDItemReference;
class PASCALIMPLEMENTATION TLMDItemReference : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	int Id;
public:
	/* TObject.Create */ inline __fastcall TLMDItemReference(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDItemReference(void) { }
	
};


class DELPHICLASS TLMDCollectionEditorDialog;
class PASCALIMPLEMENTATION TLMDCollectionEditorDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Comctrls::TToolBar* ToolBar1;
	Comctrls::TToolButton* tbAdd;
	Comctrls::TToolButton* tbDelete;
	Comctrls::TToolButton* ToolButton4;
	Comctrls::TToolButton* tbMoveUp;
	Comctrls::TToolButton* tbMoveDown;
	Stdctrls::TListBox* lbItems;
	Menus::TPopupMenu* PopupMenu1;
	Menus::TMenuItem* A1;
	Menus::TMenuItem* Delete1;
	Menus::TMenuItem* N1;
	Menus::TMenuItem* Moveup1;
	Menus::TMenuItem* Movedown1;
	Menus::TMenuItem* N2;
	Menus::TMenuItem* miToolbar;
	Actnlist::TActionList* ActionList1;
	Actnlist::TAction* acAdd;
	Actnlist::TAction* acDelete;
	Actnlist::TAction* acMoveUp;
	Actnlist::TAction* acMoveDown;
	Extctrls::TTimer* Timer1;
	Controls::TImageList* Images;
	void __fastcall acAddExecute(System::TObject* Sender);
	void __fastcall acDeleteExecute(System::TObject* Sender);
	void __fastcall acMoveUpExecute(System::TObject* Sender);
	void __fastcall miToolbarClick(System::TObject* Sender);
	void __fastcall lbItemsClick(System::TObject* Sender);
	void __fastcall acMoveDownExecute(System::TObject* Sender);
	void __fastcall Timer1Timer(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall acDeleteUpdate(System::TObject* Sender);
	void __fastcall acMoveUpUpdate(System::TObject* Sender);
	void __fastcall acMoveDownUpdate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall FormActivate(System::TObject* Sender);
	
private:
	Lmdinseditorwnds::TLMDEditorWindowCallbacks* FCallbacks;
	Classes::TCollection* FColl;
	Classes::TComponent* FColOwner;
	void __fastcall CallbacksCommand(System::TObject* Sender, Lmdinseditorwnds::TLMDEditorWndCommand ACommand);
	Classes::TCollectionItem* __fastcall GetColItem(int AIndex);
	TLMDItemReference* __fastcall InfoById(int Id);
	Lmdtypes::TLMDString __fastcall GetItemName(int ItemIndex);
	void __fastcall SelectItemById(int Id);
	void __fastcall SetFreeNotification(void);
	void __fastcall DeleteSelected(void);
	void __fastcall UpdateListBox(void);
	void __fastcall UpdateDesignerSelection(void);
	void __fastcall UpdateStayOnTop(void);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__classmethod void __fastcall OpenEditor(Lmdinseditorwnds::TLMDEditorWindowCallbacks* ACallbacks, Classes::TCollection* AValue);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDCollectionEditorDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDCollectionEditorDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDCollectionEditorDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCollectionEditorDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Classes::TList* EditorList;

}	/* namespace Lmdinscollectioneditor */
using namespace Lmdinscollectioneditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinscollectioneditorHPP
