// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintpagedialog.pas' rev: 20.00

#ifndef LmdprintpagedialogHPP
#define LmdprintpagedialogHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Commdlg.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintpagedialog
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDPageSetupDialogPosition { rdpOwner, rdpMainForm, rdpScreen };
#pragma option pop

#pragma option push -b-
enum TLMDPageSetupDialogOption { psoDisableMargins, psoDisableOrientation, psoDisablePagePainting, psoDisablePaper, psoDisablePrinter, psoDisableHeaderFooter, psoShowHelp, psoWarning, psoNoNetworkButton };
#pragma option pop

typedef Set<TLMDPageSetupDialogOption, psoDisableMargins, psoNoNetworkButton>  TLMDPageSetupDialogOptions;

typedef void __fastcall (__closure *TLMDPaintPageEvent)(System::TObject* Sender, Graphics::TCanvas* Canvas, const Types::TRect &PageRect, bool &DoneDrawing);

#pragma option push -b-
enum TLMDPageType { ptEnvelope, ptPaper };
#pragma option pop

typedef void __fastcall (__closure *TLMDPageSetupBeforePaintEvent)(System::TObject* Sender, const short PaperSize, const Printers::TPrinterOrientation Orientation, const TLMDPageType PageType, bool &DoneDrawing);

class DELPHICLASS TLMDPrintBaseDialog;
class PASCALIMPLEMENTATION TLMDPrintBaseDialog : public Dialogs::TCommonDialog
{
	typedef Dialogs::TCommonDialog inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
protected:
	Lmdprinter::TLMDPrinterBase* FPrinter;
	virtual void __fastcall SetPrinter(const Lmdprinter::TLMDPrinterBase* Value);
	virtual bool __fastcall DoExecute(HWND ParentWnd) = 0 ;
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall CheckPrinterSet(void);
	__property Lmdprinter::TLMDPrinterBase* Printer = {read=FPrinter, write=SetPrinter};
	
public:
	__fastcall virtual TLMDPrintBaseDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrintBaseDialog(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	virtual bool __fastcall Execute(HWND ParentWnd)/* overload */;
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	
/* Hoisted overloads: */
	
public:
	inline bool __fastcall  Execute(void){ return Dialogs::TCommonDialog::Execute(); }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TLMDPrintPageSetupDialog;
class PASCALIMPLEMENTATION TLMDPrintPageSetupDialog : public TLMDPrintBaseDialog
{
	typedef TLMDPrintBaseDialog inherited;
	
private:
	Lmdprinter::TLMDDoubleRect FMargin;
	TLMDPageSetupDialogOptions FOptions;
	TLMDPageSetupBeforePaintEvent FBeforePaint;
	TLMDPaintPageEvent FOnDrawRetAddress;
	TLMDPaintPageEvent FOnDrawMinMargin;
	TLMDPaintPageEvent FOnDrawEnvStamp;
	TLMDPaintPageEvent FOnDrawFullPage;
	TLMDPaintPageEvent FOnDrawGreekText;
	TLMDPaintPageEvent FOnDrawMargin;
	Lmdprinter::TLMDPrinter* FTmpPrinter;
	TLMDPageSetupDialogPosition FDlgPosition;
	void __fastcall SetMargin(const Lmdprinter::TLMDDoubleRect &AValue);
	Lmdprinter::TLMDDoubleRect __fastcall IntToUnitsRect(const Types::TRect &ARect);
	Types::TRect __fastcall UnitsToIntRect(const Lmdprinter::TLMDDoubleRect &ARect);
	double __fastcall IntToUnits(int AInt);
	int __fastcall UnitsToInt(double AUnits);
	HWND __fastcall GetDlgParentHandle(void);
	void __fastcall SetHeader(const Classes::TStrings* Value);
	Classes::TStrings* __fastcall GetHeader(void);
	Classes::TStrings* __fastcall GetFooter(void);
	void __fastcall SetFooter(const Classes::TStrings* Value);
	
protected:
	virtual bool __fastcall DoExecute(HWND ParentWnd);
	virtual void __fastcall SetPrinter(const Lmdprinter::TLMDPrinterBase* Value);
	
public:
	__fastcall virtual TLMDPrintPageSetupDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrintPageSetupDialog(void);
	__property Lmdprinter::TLMDDoubleRect Margins = {read=FMargin, write=SetMargin};
	
__published:
	__property Printer;
	__property Classes::TStrings* HeaderTemplate = {read=GetHeader, write=SetHeader};
	__property Classes::TStrings* FooterTemplate = {read=GetFooter, write=SetFooter};
	__property TLMDPageSetupDialogOptions Options = {read=FOptions, write=FOptions, default=0};
	__property TLMDPageSetupDialogPosition DlgPosition = {read=FDlgPosition, write=FDlgPosition, default=0};
	__property TLMDPageSetupBeforePaintEvent OnBeforePaint = {read=FBeforePaint, write=FBeforePaint};
	__property TLMDPaintPageEvent OnDrawFullPage = {read=FOnDrawFullPage, write=FOnDrawFullPage};
	__property TLMDPaintPageEvent OnDrawMinMargin = {read=FOnDrawMinMargin, write=FOnDrawMinMargin};
	__property TLMDPaintPageEvent OnDrawMargin = {read=FOnDrawMargin, write=FOnDrawMargin};
	__property TLMDPaintPageEvent OnDrawGreekText = {read=FOnDrawGreekText, write=FOnDrawGreekText};
	__property TLMDPaintPageEvent OnDrawEnvStamp = {read=FOnDrawEnvStamp, write=FOnDrawEnvStamp};
	__property TLMDPaintPageEvent OnDrawRetAddress = {read=FOnDrawRetAddress, write=FOnDrawRetAddress};
};


class DELPHICLASS TLMDPrintDialog;
class PASCALIMPLEMENTATION TLMDPrintDialog : public TLMDPrintBaseDialog
{
	typedef TLMDPrintBaseDialog inherited;
	
private:
	int FFromPage;
	int FToPage;
	bool FCollate;
	Dialogs::TPrintDialogOptions FOptions;
	bool FPrintToFile;
	Dialogs::TPrintRange FPrintRange;
	int FMinPage;
	int FMaxPage;
	int FCopies;
	void __fastcall SetNumCopies(int Value);
	
protected:
	virtual bool __fastcall DoExecute(HWND ParentWnd);
	
__published:
	__property Printer;
	__property bool Collate = {read=FCollate, write=FCollate, default=0};
	__property int Copies = {read=FCopies, write=SetNumCopies, default=0};
	__property int FromPage = {read=FFromPage, write=FFromPage, default=0};
	__property int MinPage = {read=FMinPage, write=FMinPage, default=0};
	__property int MaxPage = {read=FMaxPage, write=FMaxPage, default=0};
	__property Dialogs::TPrintDialogOptions Options = {read=FOptions, write=FOptions, default=0};
	__property bool PrintToFile = {read=FPrintToFile, write=FPrintToFile, default=0};
	__property Dialogs::TPrintRange PrintRange = {read=FPrintRange, write=FPrintRange, default=0};
	__property int ToPage = {read=FToPage, write=FToPage, default=0};
public:
	/* TLMDPrintBaseDialog.Create */ inline __fastcall virtual TLMDPrintDialog(Classes::TComponent* AOwner) : TLMDPrintBaseDialog(AOwner) { }
	/* TLMDPrintBaseDialog.Destroy */ inline __fastcall virtual ~TLMDPrintDialog(void) { }
	
};


class DELPHICLASS TLMDPrinterSetupDialog;
class PASCALIMPLEMENTATION TLMDPrinterSetupDialog : public TLMDPrintBaseDialog
{
	typedef TLMDPrintBaseDialog inherited;
	
protected:
	virtual bool __fastcall DoExecute(HWND ParentWnd);
	
__published:
	__property Printer;
public:
	/* TLMDPrintBaseDialog.Create */ inline __fastcall virtual TLMDPrinterSetupDialog(Classes::TComponent* AOwner) : TLMDPrintBaseDialog(AOwner) { }
	/* TLMDPrintBaseDialog.Destroy */ inline __fastcall virtual ~TLMDPrinterSetupDialog(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
#define LMDPageSetupDefaultOptions EMPTYSET

}	/* namespace Lmdprintpagedialog */
using namespace Lmdprintpagedialog;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintpagedialogHPP
