// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelimglistedit.pas' rev: 20.00

#ifndef PlmdelimglisteditHPP
#define PlmdelimglisteditHPP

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
#include <Imglist.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Extdlgs.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elscrollbox.hpp>	// Pascal unit
#include <Elflatctl.hpp>	// Pascal unit
#include <Elimglst.hpp>	// Pascal unit
#include <Elstatbar.hpp>	// Pascal unit
#include <Elsplit.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelimglistedit
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TForEachSelectedHandler)(Comctrls::TListItem* Item, int ItemIndex, void * UserData);

class DELPHICLASS TListView;
class PASCALIMPLEMENTATION TListView : public Comctrls::TListView
{
	typedef Comctrls::TListView inherited;
	
public:
	/* TCustomListView.Create */ inline __fastcall virtual TListView(Classes::TComponent* AOwner) : Comctrls::TListView(AOwner) { }
	/* TCustomListView.Destroy */ inline __fastcall virtual ~TListView(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TListView(HWND ParentWindow) : Comctrls::TListView(ParentWindow) { }
	
};


class DELPHICLASS TElImageListEditForm;
class PASCALIMPLEMENTATION TElImageListEditForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* Panel1;
	Elpopbtn::TElPopupButton* OkButton;
	Elpopbtn::TElPopupButton* CancelButton;
	Elpanel::TElPanel* ElPanel1;
	Elimglst::TElImageList* WorkImageList;
	Menus::TPopupMenu* popupLoad;
	Menus::TMenuItem* itemImageList;
	Menus::TMenuItem* itemBitmaps;
	Menus::TMenuItem* itemBmpToIL;
	Menus::TPopupMenu* popupSave;
	Menus::TMenuItem* itemSaveToIL;
	Menus::TMenuItem* itemILToBitmap;
	Menus::TMenuItem* itemILSelToBitmap;
	Elpopbtn::TElPopupButton* ApplyButton;
	Dialogs::TSaveDialog* SD;
	Dialogs::TOpenDialog* OD;
	Menus::TPopupMenu* popupSel;
	Menus::TMenuItem* popupSel_Delete;
	Menus::TMenuItem* popupSel_L1;
	Menus::TMenuItem* popupSel_Copy;
	Menus::TMenuItem* popupSel_Paste;
	Elpanel::TElPanel* ElPanel2;
	Elpopbtn::TElPopupButton* btnLoad;
	Elpopbtn::TElPopupButton* btnSave;
	Elpopbtn::TElPopupButton* btnClear;
	Elpopbtn::TElPopupButton* btnMono;
	Elpopbtn::TElPopupButton* btnCopy;
	Elpopbtn::TElPopupButton* btnPaste;
	Elstatbar::TElStatusBar* ElStatusBar1;
	Elpanel::TElPanel* ElPanel3;
	TListView* WorkListView;
	Elsplit::TElSplitter* ElSplitter1;
	Elpopbtn::TElPopupButton* btnDelete;
	Elpopbtn::TElPopupButton* btnMove;
	Menus::TMenuItem* popupSel_Move;
	Menus::TMenuItem* popupSel_Mono;
	Extctrls::TPanel* pTop;
	Extctrls::TPanel* pColor;
	Elclrcmb::TElColorCombo* ccTrans;
	Stdctrls::TLabel* lbTrans;
	Menus::TMenuItem* popupSel_TransCol;
	Elpopbtn::TElPopupButton* btnTrans;
	Elpopbtn::TElPopupButton* btnSelectAll;
	Elpanel::TElPanel* ElPanel4;
	Elscrollbox::TElScrollBox* ScrollBox;
	Extctrls::TImage* Image;
	Elscrollbox::TElScrollBox* IconScrollBox;
	Extctrls::TImage* IconImage;
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall itemImageListClick(System::TObject* Sender);
	void __fastcall itemBmpToILClick(System::TObject* Sender);
	void __fastcall itemBitmapsClick(System::TObject* Sender);
	void __fastcall itemSaveToILClick(System::TObject* Sender);
	void __fastcall itemILToBitmapClick(System::TObject* Sender);
	void __fastcall itemILSelToBitmapClick(System::TObject* Sender);
	void __fastcall WorkListViewKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall WorkListViewSelectItem(System::TObject* Sender, Comctrls::TListItem* Item, bool Selected);
	void __fastcall WorkListViewStartDrag(System::TObject* Sender, Controls::TDragObject* &DragObject);
	void __fastcall WorkListViewDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall WorkListViewDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall btnClearClick(System::TObject* Sender);
	void __fastcall btnMonoClick(System::TObject* Sender);
	void __fastcall popupSelPopup(System::TObject* Sender);
	void __fastcall ApplyButtonClick(System::TObject* Sender);
	void __fastcall OkButtonClick(System::TObject* Sender);
	void __fastcall btnCopyClick(System::TObject* Sender);
	void __fastcall btnPasteClick(System::TObject* Sender);
	void __fastcall WorkImageListChange(System::TObject* Sender);
	void __fastcall popupSavePopup(System::TObject* Sender);
	void __fastcall ElSplitter1PositionChanged(System::TObject* Sender);
	void __fastcall btnDeleteClick(System::TObject* Sender);
	void __fastcall btnMoveClick(System::TObject* Sender);
	void __fastcall FormResize(System::TObject* Sender);
	void __fastcall WorkListViewDeletion(System::TObject* Sender, Comctrls::TListItem* Item);
	void __fastcall ImageMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall popupSel_TransColClick(System::TObject* Sender);
	void __fastcall ImageDblClick(System::TObject* Sender);
	void __fastcall btnTransClick(System::TObject* Sender);
	void __fastcall btnSelectAllClick(System::TObject* Sender);
	void __fastcall WorkListViewMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall ScrollBoxMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	
private:
	Extdlgs::TOpenPictureDialog* fOD;
	Elimglst::TElImageList* fEditImageList;
	bool fModified;
	int fMoveIndex;
	
protected:
	void __fastcall SetImageSize(int Width, int Height);
	void __fastcall SetImageList(Elimglst::TElImageList* IL);
	HIDESBASE MESSAGE void __fastcall WMActivate(Messages::TWMActivate &Msg);
	void __fastcall CheckEnabledPaste(void);
	void __fastcall UpdateSelected(void);
	MESSAGE void __fastcall WMChangeTrans(Messages::TMessage &Msg);
	void __fastcall ForEachSelected(TForEachSelectedHandler Handler, void * UserData);
	void __fastcall DeleteHandler(Comctrls::TListItem* Item, int ItemIndex, void * UserData);
	void __fastcall SaveImageHandler(Comctrls::TListItem* Item, int ItemIndex, void * UserData);
	void __fastcall MoveImagesToPos(System::TObject* Sender, int NewPos, int OldPos);
	void __fastcall MonoImageHandler(Comctrls::TListItem* Item, int ItemIndex, void * UserData);
	void __fastcall TransHandler(Comctrls::TListItem* Item, int ItemIndex, void * UserData);
	
public:
	void __fastcall SetEditImageList(Elimglst::TElImageList* IL);
	__property bool Modified = {read=fModified, nodefault};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElImageListEditForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElImageListEditForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElImageListEditForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElImageListEditForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElImageListEditor;
class PASCALIMPLEMENTATION TElImageListEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TElImageListEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElImageListEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word WM_CHANGETRANSPARENT = 0x500;
extern PACKAGE TElImageListEditForm* ElImageListEditForm;

}	/* namespace Plmdelimglistedit */
using namespace Plmdelimglistedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelimglisteditHPP
