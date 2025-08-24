// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elprinterpreview.pas' rev: 20.00

#ifndef ElprinterpreviewHPP
#define ElprinterpreviewHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Eltoolbar.hpp>	// Pascal unit
#include <Elstatbar.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Elprinter.hpp>	// Pascal unit
#include <Elspin.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elscrollbox.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elprinterpreview
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (*TElBeforeSavePageEvent)(System::TObject* Sender, System::UnicodeString AFileName, bool &CanSave);

class DELPHICLASS TElPrinterPreviewDlg;
class PASCALIMPLEMENTATION TElPrinterPreviewDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Eltoolbar::TElToolBar* Toolbar;
	Forms::TScrollBox* ScrollBox;
	Elstatbar::TElStatusBar* StatusBar;
	Eltoolbar::TElToolButton* PrintBtn;
	Eltoolbar::TElToolButton* ElToolButton2;
	Eltoolbar::TElToolButton* OnePageBtn;
	Eltoolbar::TElToolButton* MultipageBtn;
	Eltoolbar::TElToolButton* ElToolButton1;
	Eltoolbar::TElToolButton* SaveBtn;
	Eltoolbar::TElToolButton* ElToolButton3;
	Dialogs::TPrintDialog* PrintDialog;
	Eltoolbar::TElToolButton* PrintSetupBtn;
	Eltoolbar::TElToolButton* PrevPageBtn;
	Eltoolbar::TElToolButton* ElToolButton5;
	Eltoolbar::TElToolButton* NextPageBtn;
	Elspin::TElSpinEdit* PageSpin;
	Dialogs::TPrinterSetupDialog* PrinterSetupDialog;
	Dialogs::TSaveDialog* SaveDialog;
	Elpopbtn::TElGraphicButton* CloseBtn;
	Elpanel::TElPanel* PagesPanel;
	Elpanel::TElPanel* MainPagePanel;
	Elhook::TElHook* ElHook1;
	Elcombos::TElComboBox* ScaleCombo;
	Elhook::TElHook* ElHook2;
	void __fastcall PrintBtnClick(System::TObject* Sender);
	void __fastcall ScrollBoxResize(System::TObject* Sender);
	void __fastcall MainPagePanelPaint(System::TObject* Sender);
	void __fastcall PageSpinChange(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall ScaleComboExit(System::TObject* Sender);
	void __fastcall NextPageBtnClick(System::TObject* Sender);
	void __fastcall PrintSetupBtnClick(System::TObject* Sender);
	void __fastcall CloseBtnClick(System::TObject* Sender);
	void __fastcall SaveBtnClick(System::TObject* Sender);
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall PrevPageBtnClick(System::TObject* Sender);
	void __fastcall ScComboKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall ElHook1AfterProcess(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall FormResize(System::TObject* Sender);
	void __fastcall ScaleComboChange(System::TObject* Sender);
	void __fastcall MultipageBtnClick(System::TObject* Sender);
	void __fastcall OnePageBtnClick(System::TObject* Sender);
	void __fastcall ScrollBoxKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall ElHook2AfterProcess(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	
private:
	int FScale;
	int FCurrentPage;
	int FTotalPages;
	Lmdobjectlist::TLMDObjectList* Panels;
	int PagePanels;
	int HorzPages;
	int VertPages;
	Elprinter::TElPrinter* FPrinter;
	int FScaleIdx;
	int FRealIdx;
	TElBeforeSavePageEvent FOnBeforeSavePage;
	void __fastcall SetCurrentPage(int Value);
	void __fastcall SetTotalPages(int Value);
	void __fastcall SetScale(int Value);
	
protected:
	void __fastcall UpdatePageNumbers(void);
	void __fastcall UpdatePanels(void);
	void __fastcall UpdateMultiPage(void);
	
public:
	void __fastcall SetData(Elprinter::TElPrinter* Printer);
	__property TElBeforeSavePageEvent OnBeforeSavePage = {read=FOnBeforeSavePage, write=FOnBeforeSavePage};
	__property int CurrentPage = {read=FCurrentPage, write=SetCurrentPage, nodefault};
	__property int TotalPages = {read=FTotalPages, write=SetTotalPages, nodefault};
	__property int Scale = {read=FScale, write=SetScale, nodefault};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElPrinterPreviewDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElPrinterPreviewDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElPrinterPreviewDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElPrinterPreviewDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElPrinterPreviewDlg* ElPrinterPreviewDlg;

}	/* namespace Elprinterpreview */
using namespace Elprinterpreview;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElprinterpreviewHPP
