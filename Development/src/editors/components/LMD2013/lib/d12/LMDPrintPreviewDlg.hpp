// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintpreviewdlg.pas' rev: 20.00

#ifndef LmdprintpreviewdlgHPP
#define LmdprintpreviewdlgHPP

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
#include <Lmdprinttoolbar.hpp>	// Pascal unit
#include <Lmdcontrol.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdcustomcontrol.hpp>	// Pascal unit
#include <Lmdcustompanel.hpp>	// Pascal unit
#include <Lmdcustombevelpanel.hpp>	// Pascal unit
#include <Lmdcustomstatusbar.hpp>	// Pascal unit
#include <Lmdprintstatusbar.hpp>	// Pascal unit
#include <Lmdprintpreviewpanel.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmdcustomprinttask.hpp>	// Pascal unit
#include <Lmdprintconst.hpp>	// Pascal unit
#include <Lmdprintpagedialog.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintpreviewdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPrintPreviewForm;
class PASCALIMPLEMENTATION TLMDPrintPreviewForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Lmdprintstatusbar::TLMDPrintStatusBar* LMDPrintStatusBar1;
	Lmdprintpreviewpanel::TLMDPrintPreviewPanel* pp;
	Lmdprinttoolbar::TLMDPrintToolBar* LMDPrintToolBar1;
	void __fastcall FormKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDPrintPreviewForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDPrintPreviewForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDPrintPreviewForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPrintPreviewForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TLMDPrintPreviewDialog;
class PASCALIMPLEMENTATION TLMDPrintPreviewDialog : public Lmdprintpagedialog::TLMDPrintBaseDialog
{
	typedef Lmdprintpagedialog::TLMDPrintBaseDialog inherited;
	
private:
	Forms::TForm* FPreviewDlg;
	Lmdprinter::TLMDPrinter* __fastcall GetLMDPrinter(void);
	void __fastcall SetLMDPrinter(Lmdprinter::TLMDPrinter* APrinter);
	
protected:
	virtual bool __fastcall DoExecute(HWND ParentWnd);
	DYNAMIC void __fastcall DoClose(void);
	DYNAMIC void __fastcall DoShow(void);
	
public:
	__fastcall virtual TLMDPrintPreviewDialog(Classes::TComponent* AOwner);
	void __fastcall ShowModal(void);
	Forms::TForm* __fastcall GetDialogForm(void);
	
__published:
	__property Lmdprinter::TLMDPrinter* Printer = {read=GetLMDPrinter, write=SetLMDPrinter};
public:
	/* TLMDPrintBaseDialog.Destroy */ inline __fastcall virtual ~TLMDPrintPreviewDialog(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDPrintExecPreviewDlg(Lmdprinter::TLMDPrinterHelper* APrintHelper);

}	/* namespace Lmdprintpreviewdlg */
using namespace Lmdprintpreviewdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintpreviewdlgHPP
