// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdactnlisteditor.pas' rev: 20.00

#ifndef PlmdactnlisteditorHPP
#define PlmdactnlisteditorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Lmdactnlist.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdstdactns.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Stdactns.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdactnlisteditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TfrmActionListEditor;
class PASCALIMPLEMENTATION TfrmActionListEditor : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Comctrls::TToolBar* ToolBar1;
	Comctrls::TToolButton* ToolButton1;
	Comctrls::TToolButton* ToolButton2;
	Actnlist::TActionList* ActionList1;
	Menus::TPopupMenu* mnuStd;
	Actnlist::TAction* actNewAction;
	Actnlist::TAction* actNewStandardAction;
	Menus::TMenuItem* NewAction1;
	Menus::TMenuItem* Newstandardaction1;
	Comctrls::TToolButton* ToolButton3;
	Comctrls::TToolButton* ToolButton4;
	Comctrls::TToolButton* ToolButton5;
	Stdctrls::TListBox* lstCategory;
	Extctrls::TSplitter* Splitter1;
	Stdctrls::TListBox* lstAction;
	Controls::TImageList* ImageList1;
	Menus::TPopupMenu* mnuActions;
	Actnlist::TAction* actMoveUp;
	Actnlist::TAction* actMoveDown;
	Actnlist::TAction* actDelete;
	Menus::TPopupMenu* mnuToolbar;
	Actnlist::TAction* actTextLabel;
	Menus::TMenuItem* extLabels1;
	Extctrls::TTimer* tmrUpdate;
	Menus::TMenuItem* NewAction2;
	Menus::TMenuItem* Newstandardaction2;
	Menus::TMenuItem* N1;
	Menus::TMenuItem* MoveUp1;
	Menus::TMenuItem* MoveDown1;
	Menus::TMenuItem* N2;
	Actnlist::TAction* actSwitchToolbar;
	Menus::TMenuItem* N3;
	Menus::TMenuItem* actSwitchToolbar1;
	Stdactns::TEditCut* actEditCut;
	Stdactns::TEditCopy* actEditCopy;
	Stdactns::TEditPaste* actEditPaste;
	Menus::TMenuItem* Copy1;
	Menus::TMenuItem* Cut1;
	Menus::TMenuItem* Paste1;
	Menus::TMenuItem* Delete1;
	void __fastcall actNewStandardActionExecute(System::TObject* Sender);
	void __fastcall actNewActionExecute(System::TObject* Sender);
	void __fastcall lstCategoryMouseUp(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall lstCategoryKeyUp(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall lstActionMouseUp(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall lstActionKeyUp(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall actTextLabelExecute(System::TObject* Sender);
	void __fastcall actMoveUpExecute(System::TObject* Sender);
	void __fastcall actMoveDownExecute(System::TObject* Sender);
	void __fastcall actDeleteExecute(System::TObject* Sender);
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall lstCategoryClick(System::TObject* Sender);
	void __fastcall lstActionClick(System::TObject* Sender);
	void __fastcall tmrUpdateTimer(System::TObject* Sender);
	void __fastcall actSwitchToolbarExecute(System::TObject* Sender);
	void __fastcall actEditCutExecute(System::TObject* Sender);
	void __fastcall actEditCopyExecute(System::TObject* Sender);
	void __fastcall actEditPasteExecute(System::TObject* Sender);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
private:
	void __fastcall ActionEnumarator(const System::UnicodeString Category, Classes::TBasicActionClass ActionClass, void * Info);
	void __fastcall NotifyCategoryChange(void);
	void __fastcall SelectAction(void);
	void __fastcall AddNewAction(Classes::TBasicActionClass AClass, const System::UnicodeString ACategory);
	System::UnicodeString __fastcall UniqueActionName(System::UnicodeString LName);
	void __fastcall UpdateActionsState(void);
	
public:
	Lmdactnlist::TLMDActionList* FActionList;
	Designintf::_di_IDesigner FDesigner;
	void __fastcall UpdateList(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TfrmActionListEditor(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TfrmActionListEditor(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TfrmActionListEditor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TfrmActionListEditor(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TfrmActionListEditor* frmActionListEditor;

}	/* namespace Plmdactnlisteditor */
using namespace Plmdactnlisteditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdactnlisteditorHPP
