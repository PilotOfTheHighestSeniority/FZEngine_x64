// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdextimagelisteditordlg.pas' rev: 20.00

#ifndef PlmdextimagelisteditordlgHPP
#define PlmdextimagelisteditordlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Extdlgs.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Plmdactionsdata.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdgraphiclist.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Lmdpngimagelist.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdcustominicomponent.hpp>	// Pascal unit
#include <Lmdwndproccomponent.hpp>	// Pascal unit
#include <Lmdformpersistent.hpp>	// Pascal unit
#include <Lmdbasemrulist.hpp>	// Pascal unit
#include <Lmdhookcomponent.hpp>	// Pascal unit
#include <Lmdfmdrop.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdextimagelisteditordlg
{
//-- type declarations -------------------------------------------------------
typedef StaticArray<System::UnicodeString, 2> Plmdextimagelisteditordlg__1;

#pragma option push -b-
enum TLMDExtImageListClassType { icGraphicList, icPNGImageList };
#pragma option pop

class DELPHICLASS TLMDExtImageListEditorDlg;
class PASCALIMPLEMENTATION TLMDExtImageListEditorDlg : public Designwindows::TDesignWindow
{
	typedef Designwindows::TDesignWindow inherited;
	
__published:
	Menus::TMainMenu* MainMenu;
	Actnlist::TActionList* ActionList;
	Actnlist::TAction* actLoad;
	Actnlist::TAction* actSave;
	Actnlist::TAction* actOK;
	Actnlist::TAction* actPaste;
	Menus::TMenuItem* File1;
	Menus::TMenuItem* Edit1;
	Menus::TMenuItem* ools1;
	Comctrls::TToolBar* ToolBar1;
	Comctrls::TToolButton* ToolButton1;
	Comctrls::TToolButton* ToolButton2;
	Comctrls::TToolButton* ToolButton3;
	Comctrls::TToolButton* ToolButton4;
	Comctrls::TToolButton* ToolButton5;
	Comctrls::TToolButton* ToolButton6;
	Comctrls::TToolButton* ToolButton7;
	Comctrls::TToolButton* ToolButton8;
	Comctrls::TToolButton* ToolButton9;
	Comctrls::TToolButton* ToolButton10;
	Comctrls::TToolButton* ToolButton11;
	Comctrls::TToolButton* ToolButton12;
	Comctrls::TToolButton* ToolButton13;
	Comctrls::TToolButton* ToolButton14;
	Comctrls::TToolButton* ToolButton15;
	Comctrls::TToolButton* ToolButton16;
	Comctrls::TToolButton* ToolButton18;
	Extctrls::TPanel* DetailsPanel;
	Extctrls::TSplitter* Splitter1;
	Actnlist::TAction* actCut;
	Actnlist::TAction* actCopy;
	Actnlist::TAction* actDelete;
	Actnlist::TAction* actUp;
	Actnlist::TAction* actDown;
	Actnlist::TAction* actSelectAll;
	Actnlist::TAction* actClearAll;
	Actnlist::TAction* actSaveSelection;
	Comctrls::TStatusBar* StatusBar;
	Extctrls::TPanel* ItemViewPanel;
	Actnlist::TAction* actMultiline;
	Actnlist::TAction* actAddItem;
	Actnlist::TAction* actAddMultipleItems;
	Menus::TMenuItem* Load1;
	Menus::TMenuItem* Save1;
	Menus::TMenuItem* OK1;
	Menus::TMenuItem* Cut1;
	Menus::TMenuItem* Copy1;
	Menus::TMenuItem* Paste1;
	Menus::TMenuItem* Delete1;
	Menus::TMenuItem* N1;
	Menus::TMenuItem* Up1;
	Menus::TMenuItem* Down1;
	Menus::TMenuItem* N2;
	Menus::TMenuItem* Selectall1;
	Menus::TMenuItem* Clearall1;
	Menus::TMenuItem* N3;
	Menus::TMenuItem* Saveas1;
	Menus::TMenuItem* Addmultipleitems1;
	Dialogs::TOpenDialog* OpenDialog;
	Dialogs::TSaveDialog* SaveDialog;
	Extdlgs::TOpenPictureDialog* OpenPictureDialog;
	Extdlgs::TSavePictureDialog* SavePictureDialog;
	Forms::TScrollBox* ScrollBox;
	Extctrls::TImage* ImageView;
	Comctrls::TTreeView* ItemTreeView;
	Comctrls::TToolButton* ToolButton17;
	Comctrls::TToolButton* ToolButton19;
	Comctrls::TToolButton* ToolButton20;
	Actnlist::TAction* actZoomIN;
	Actnlist::TAction* actZoomOut;
	Actnlist::TAction* actActualSize;
	Comctrls::TToolButton* ToolButton21;
	Menus::TMenuItem* View1;
	Menus::TMenuItem* Zoomin1;
	Menus::TMenuItem* Zoomout1;
	Menus::TMenuItem* N4;
	Menus::TMenuItem* Actualsize1;
	Menus::TPopupMenu* PopupMenu;
	Menus::TMenuItem* Additem1;
	Menus::TMenuItem* Delete2;
	Menus::TMenuItem* Clearall2;
	Menus::TMenuItem* N5;
	Menus::TMenuItem* Up2;
	Menus::TMenuItem* Down2;
	Menus::TMenuItem* N6;
	Lmdinictrl::TLMDIniCtrl* Ini;
	Lmdfmdrop::TLMDFMDrop* FMDrop;
	Lmdbasemrulist::TLMDBaseMRUList* MRUList;
	Lmdformpersistent::TLMDFormPersistent* FormPersistent;
	Lmdfmdrop::TLMDFMDrop* FMDrop1;
	Menus::TMenuItem* Additem2;
	Menus::TMenuItem* N7;
	Controls::TImageList* Images;
	Menus::TMenuItem* Cut2;
	Menus::TMenuItem* Copy2;
	Menus::TMenuItem* Paste2;
	Menus::TMenuItem* N8;
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall actAddItemExecute(System::TObject* Sender);
	void __fastcall ItemTreeViewClick(System::TObject* Sender);
	void __fastcall actMultilineExecute(System::TObject* Sender);
	void __fastcall ItemViewPanelResize(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall actUpExecute(System::TObject* Sender);
	void __fastcall actDownExecute(System::TObject* Sender);
	void __fastcall actAddMultipleItemsExecute(System::TObject* Sender);
	void __fastcall actSaveExecute(System::TObject* Sender);
	void __fastcall actLoadExecute(System::TObject* Sender);
	void __fastcall actClearAllExecute(System::TObject* Sender);
	void __fastcall actUpDownUpdate(System::TObject* Sender);
	void __fastcall actDeleteUpdate(System::TObject* Sender);
	void __fastcall actDeleteExecute(System::TObject* Sender);
	void __fastcall actPasteUpdate(System::TObject* Sender);
	void __fastcall actCutCopyExecute(System::TObject* Sender);
	void __fastcall actPasteExecute(System::TObject* Sender);
	void __fastcall actCutCopyUpdate(System::TObject* Sender);
	void __fastcall actSaveSelectionExecute(System::TObject* Sender);
	void __fastcall actSaveSelectionUpdate(System::TObject* Sender);
	void __fastcall actOKExecute(System::TObject* Sender);
	void __fastcall actZoomINExecute(System::TObject* Sender);
	void __fastcall actZoomOutExecute(System::TObject* Sender);
	void __fastcall actZoomInOutUpdate(System::TObject* Sender);
	void __fastcall actActualSizeExecute(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall ItemTreeViewKeyUp(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall ItemTreeViewKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall actMultilineUpdate(System::TObject* Sender);
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall MRUListClick(System::TObject* Sender, const System::UnicodeString aValue, bool &Remove);
	void __fastcall FMDropFMDragDrop(System::TObject* Sender, int fcount, int x, int y, Classes::TStrings* FileList);
	void __fastcall ItemTreeViewCustomDrawItem(Comctrls::TCustomTreeView* Sender, Comctrls::TTreeNode* Node, Comctrls::TCustomDrawState State, bool &DefaultDraw);
	void __fastcall actSelectAllExecute(System::TObject* Sender);
	
private:
	int FZoom;
	bool FModified;
	Graphics::TBitmap* FBmp;
	Imglist::TCustomImageList* FImageList;
	Comctrls::TTreeNode* FRoot;
	TLMDExtImageListClassType FListType;
	void __fastcall AddItemFromFile(System::UnicodeString FileName);
	void __fastcall AddItems(Classes::TStrings* Files);
	void __fastcall AddItem(Lmdgraphiclist::TLMDGraphicListItem* AItem)/* overload */;
	void __fastcall AddItem(Lmdpngimage::TLMDPNGObject* AItem)/* overload */;
	void __fastcall BuildItemTreeView(void);
	void __fastcall LoadFromFile(const System::UnicodeString FileName);
	void __fastcall UpdateView(void);
	void __fastcall UpdateStatusBar(void);
	void __fastcall UpdateImageView(void);
	void __fastcall UpdateOI(void);
	void __fastcall SaveListPath(System::UnicodeString AValue);
	System::UnicodeString __fastcall RestoreListPath();
	int __fastcall SelectionCount(void);
	void __fastcall SetModified(const bool Value);
	void __fastcall SetType(TLMDExtImageListClassType AValue);
	void __fastcall Scale(int ASrcW, int ASrcH, int ACntW, int ACntH, int DestL, int DestT, int dx, int dy, Types::TRect &DRect);
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	Lmdgraphiclist::TLMDGraphicList* __fastcall GetGraphicList(void);
	Lmdpngimagelist::TLMDPNGImageList* __fastcall GetPNGImageList(void);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	Classes::TComponent* Comp;
	Designintf::_di_IDesigner Designer;
	virtual void __fastcall ItemsModified(const Designintf::_di_IDesigner ADesigner);
	__property Lmdgraphiclist::TLMDGraphicList* GraphicList = {read=GetGraphicList};
	__property Lmdpngimagelist::TLMDPNGImageList* PNGImageList = {read=GetPNGImageList};
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList};
	__property bool Modified = {read=FModified, write=SetModified, nodefault};
public:
	/* TDesignWindow.Create */ inline __fastcall virtual TLMDExtImageListEditorDlg(Classes::TComponent* AOwner) : Designwindows::TDesignWindow(AOwner) { }
	/* TDesignWindow.Destroy */ inline __fastcall virtual ~TLMDExtImageListEditorDlg(void) { }
	
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDExtImageListEditorDlg(Classes::TComponent* AOwner, int Dummy) : Designwindows::TDesignWindow(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDExtImageListEditorDlg(HWND ParentWindow) : Designwindows::TDesignWindow(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Plmdextimagelisteditordlg__1 Status;
extern PACKAGE TLMDExtImageListEditorDlg* LMDGraphicListEditorDlg;
extern PACKAGE TLMDExtImageListEditorDlg* LMDPNGImageListEditorDlg;

}	/* namespace Plmdextimagelisteditordlg */
using namespace Plmdextimagelisteditordlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdextimagelisteditordlgHPP
