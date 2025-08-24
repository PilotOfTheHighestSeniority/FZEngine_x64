// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprinter.pas' rev: 20.00

#ifndef LmdprinterHPP
#define LmdprinterHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Winspool.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Contnrs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprinter
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDPrintPackError;
class PASCALIMPLEMENTATION ELMDPrintPackError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPrintPackError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPrintPackError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPrintPackError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPrintPackError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPrintPackError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPrintPackError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPrintPackError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPrintPackError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPrintPackError(void) { }
	
};


struct TLMDDoubleRect
{
	
public:
	double Left;
	double Top;
	double Right;
	double Bottom;
};


class DELPHICLASS TLMDPageMargins;
class DELPHICLASS TLMDPrinterBase;
class PASCALIMPLEMENTATION TLMDPageMargins : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	double FLeft;
	double FTop;
	double FBottom;
	double FRight;
	TLMDPrinterBase* FPrinter;
	TLMDDoubleRect __fastcall GetAsRect();
	void __fastcall SetAsRect(const TLMDDoubleRect &AValue);
	void __fastcall CheckMarginsRect(const TLMDDoubleRect &AValue);
	void __fastcall Reset(void);
	bool __fastcall IsMarginBottomStored(void);
	bool __fastcall IsMarginLeftStored(void);
	bool __fastcall IsMarginRightStored(void);
	bool __fastcall IsMarginTopStored(void);
	void __fastcall SetBottom(const double Value);
	void __fastcall SetLeft(const double Value);
	void __fastcall SetRight(const double Value);
	void __fastcall SetTop(const double Value);
	void __fastcall ReadMarginsZero(Classes::TReader* Reader);
	void __fastcall WriteMarginsZero(Classes::TWriter* Writer);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall TLMDPageMargins(TLMDPrinterBase* APrinter);
	virtual void __fastcall Assign(Classes::TPersistent* AValue);
	__property TLMDDoubleRect MarginRect = {read=GetAsRect, write=SetAsRect};
	
__published:
	__property double Left = {read=FLeft, write=SetLeft, stored=IsMarginLeftStored};
	__property double Right = {read=FRight, write=SetRight, stored=IsMarginRightStored};
	__property double Top = {read=FTop, write=SetTop, stored=IsMarginTopStored};
	__property double Bottom = {read=FBottom, write=SetBottom, stored=IsMarginBottomStored};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDPageMargins(void) { }
	
};


class DELPHICLASS TLMDPageTemplateBlock;
class PASCALIMPLEMENTATION TLMDPageTemplateBlock : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	TLMDPrinterBase* FPrinter;
	Classes::TStrings* FVars;
	Forms::TForm* FFakeForm;
	Comctrls::TRichEdit* FSaveRichEdit;
	Comctrls::TRichEdit* FRichEdit;
	bool FVisible;
	Classes::TStrings* FTemplProxy;
	void __fastcall Reset(void);
	void __fastcall SetTemplate(const Classes::TStrings* ATemplate);
	Classes::TStrings* __fastcall GetTemplate(void);
	int __fastcall PixToTwips(int APix, bool AHoriz);
	void __fastcall ExpandTemplates(void);
	int __fastcall CalkHeight(Graphics::TCanvas* ACanvas, const Types::TRect &AMaxRect);
	void __fastcall DrawTo(Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	void __fastcall SetVisible(const bool Value);
	void __fastcall SetVars(const Classes::TStrings* Value);
	__property Classes::TStrings* Variables = {read=FVars, write=SetVars};
	
public:
	__fastcall TLMDPageTemplateBlock(TLMDPrinterBase* APrinter);
	__fastcall virtual ~TLMDPageTemplateBlock(void);
	virtual void __fastcall Assign(Classes::TPersistent* AValue);
	void __fastcall AssignLines(Classes::TStrings* AValue);
	void __fastcall AssignLinesTo(Classes::TStrings* AValue);
	__property TLMDPrinterBase* Printer = {read=FPrinter};
	
__published:
	__property bool Visible = {read=FVisible, write=SetVisible, default=1};
	__property Classes::TStrings* Template = {read=GetTemplate, write=SetTemplate};
};


#pragma option push -b-
enum TLMDPrintOperationRange { orSelection, orAll };
#pragma option pop

class DELPHICLASS TLMDPrintRendererBase;
class PASCALIMPLEMENTATION TLMDPrintRendererBase : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	virtual void __fastcall PreparePages(int APageWidth, int APageHeight, Graphics::TCanvas* ACanvas) = 0 ;
	virtual void __fastcall FinalizePages(void) = 0 ;
	virtual int __fastcall GetPagesCount(TLMDPrintOperationRange ARange) = 0 ;
	virtual void __fastcall DrawPage(TLMDPrintOperationRange ARange, int ANum, const Types::TPoint &APoint, Graphics::TCanvas* ACanvas) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDPrintRendererBase(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPrintRendererBase(void) { }
	
};


struct TLMDPrinterInfo
{
	
public:
	Printers::TPrinterOrientation Orientation;
	double PageWidthFullUnits;
	double PageHeightFullUnits;
	TLMDDoubleRect MinMarginsUnits;
	int PageWidthFullPixels;
	int PageHeightFullPixels;
	Types::TRect MinMarginsPixels;
	double PixPerUnitX;
	double PixPerUnitY;
	Lmdtypes::TLMDUnits SystemUnits;
};


#pragma option push -b-
enum TLMDPrinterChangeKind { pcUnits, pcPrintableArea, pcPrinterSettings };
#pragma option pop

typedef Set<TLMDPrinterChangeKind, pcUnits, pcPrinterSettings>  TLMDPrinterChangeKinds;

class DELPHICLASS TLMDPrinterListener;
class PASCALIMPLEMENTATION TLMDPrinterListener : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	virtual void __fastcall Refresh(TLMDPrinterChangeKinds AChanges) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDPrinterListener(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPrinterListener(void) { }
	
};


class DELPHICLASS TLMDPrinterHelper;
class PASCALIMPLEMENTATION TLMDPrinterHelper : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	virtual void __fastcall SetPageMargins(const TLMDDoubleRect &AValue) = 0 ;
	virtual TLMDDoubleRect __fastcall GetPageMargins(void) = 0 ;
	
public:
	virtual void __fastcall AddListener(TLMDPrinterListener* ALst) = 0 ;
	virtual void __fastcall RemoveListener(TLMDPrinterListener* ALst) = 0 ;
	virtual void __fastcall ExecPrintSetupDlg(void) = 0 ;
	virtual void __fastcall ExecPageSetupDlg(void) = 0 ;
	virtual void __fastcall ExecPrintDlg(void) = 0 ;
	virtual TLMDPrinterBase* __fastcall GetPrinter(void) = 0 ;
	__property TLMDDoubleRect Margins = {read=GetPageMargins, write=SetPageMargins};
	virtual void __fastcall PrintPages(TLMDPrintOperationRange ARange, int AStart, int ACount) = 0 ;
	virtual int __fastcall GetPagesCount(TLMDPrintOperationRange ARange) = 0 ;
	virtual void __fastcall DrawPage(TLMDPrintOperationRange ARange, int APage, Graphics::TCanvas* ACanvas, const Types::TRect &ARect) = 0 ;
	virtual void __fastcall SavePage(TLMDPrintOperationRange ARange, int APage, Lmdtypes::TLMDString AFileName) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDPrinterHelper(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPrinterHelper(void) { }
	
};


class PASCALIMPLEMENTATION TLMDPrinterBase : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
protected:
	Printers::TPrinter* FSysPrinter;
	TLMDPrinterInfo FPrinterInfo;
	Lmdtypes::TLMDUnits FRealUnits;
	Lmdtypes::TLMDUnits FUnits;
	Lmdtypes::TLMDString FTitle;
	double FPrintableWidthUnits;
	double FPrintableHeightUnits;
	int FPrintableWidthPixels;
	int FPrintableHeightPixels;
	Contnrs::TObjectList* FListeners;
	TLMDPrinterChangeKinds FChanges;
	bool __fastcall IsPrinterValid(void);
	void __fastcall CheckPrinterValid(void);
	void __fastcall CheckActive(void);
	void __fastcall CheckNotActive(void);
	void __fastcall CheckUnits(Lmdtypes::TLMDMeasureUnits AUnits);
	void __fastcall CheckUpdating(void);
	void __fastcall CheckNotUpdating(void);
	void __fastcall RaiseNotImplemented(void);
	Lmdtypes::TLMDMeasureUnits __fastcall CalkRealUnits(Lmdtypes::TLMDMeasureUnits AUnits, Lmdtypes::TLMDMeasureUnits ASystemUnits);
	void __fastcall SetUnits(const Lmdtypes::TLMDMeasureUnits AValue);
	void __fastcall SetTitle(const Lmdtypes::TLMDString ATitle);
	Types::TRect __fastcall GetMinMarginsPixels();
	TLMDDoubleRect __fastcall GetMinMarginsUnits();
	Printers::TPrinterOrientation __fastcall GetOrientation(void);
	double __fastcall GetPixPerUnitX(void);
	double __fastcall GetPixPerUnitY(void);
	int __fastcall GetPrintInfoPixels(const int AIndex);
	double __fastcall GetPrintInfoUnits(const int AIndex);
	TLMDDoubleRect __fastcall GetDefaultMarginRect();
	void __fastcall AddSettingsChanges(TLMDPrinterChangeKinds AChanges);
	void __fastcall FireSettingsChanged(void);
	void __fastcall FireBeforePage(void);
	void __fastcall FireAfterPage(void);
	void __fastcall UpdatePrinterInfo(void);
	void __fastcall PrinterSettingsChanged(TLMDPrinterChangeKinds AChanges);
	void __fastcall RecalkPrintable(void);
	virtual void __fastcall ResetOnPrinterChanges(TLMDPrinterChangeKinds AChanges);
	virtual void __fastcall PrintableSettingsChanged(void);
	virtual TLMDDoubleRect __fastcall GetPageMargins();
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall virtual TLMDPrinterBase(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrinterBase(void);
	TLMDPrinterInfo __fastcall GetDefaultPrinterInfo(Lmdtypes::TLMDMeasureUnits AUnits);
	TLMDPrinterInfo __fastcall GetPrinterInfo(Lmdtypes::TLMDMeasureUnits AUnits);
	Printers::TPrinter* __fastcall GetSysPrinter(void);
	__property Lmdtypes::TLMDMeasureUnits RealUnits = {read=FRealUnits, nodefault};
	__property double PageWidthFullUnits = {read=GetPrintInfoUnits, index=0};
	__property double PageHeightFullUnits = {read=GetPrintInfoUnits, index=1};
	__property double PageWidthPrintableUnits = {read=GetPrintInfoUnits, index=2};
	__property double PageHeightPrintableUnits = {read=GetPrintInfoUnits, index=3};
	__property TLMDDoubleRect MinMarginsUnits = {read=GetMinMarginsUnits};
	__property int PageWidthFullPixels = {read=GetPrintInfoPixels, index=0, nodefault};
	__property int PageHeightFullPixels = {read=GetPrintInfoPixels, index=1, nodefault};
	__property int PageWidthPrintablePixels = {read=GetPrintInfoPixels, index=2, nodefault};
	__property int PageHeightPrintablePixels = {read=GetPrintInfoPixels, index=3, nodefault};
	__property Types::TRect MinMarginsPixels = {read=GetMinMarginsPixels};
	__property double PixPerUnitX = {read=GetPixPerUnitX};
	__property double PixPerUnitY = {read=GetPixPerUnitY};
	__property Printers::TPrinterOrientation Orientation = {read=GetOrientation, nodefault};
	Types::TRect __fastcall UnitsToPixelsRect(const TLMDDoubleRect &ARect);
	TLMDDoubleRect __fastcall PixelsToUnitsRect(const Types::TRect &ARect);
	int __fastcall UnitsToPixelsX(double AUnits);
	double __fastcall PixelsToUnitsX(int APixels);
	int __fastcall UnitsToPixelsY(double AUnits);
	double __fastcall PixelsToUnitsY(int APixels);
	double __fastcall UnitsToUnits(Lmdtypes::TLMDMeasureUnits AWhatUnitsFrom, Lmdtypes::TLMDMeasureUnits AWhatUnitsTo, double AUnits);
	TLMDDoubleRect __fastcall UnitsToUnitsRect(Lmdtypes::TLMDMeasureUnits AWhatUnitsFrom, Lmdtypes::TLMDMeasureUnits AWhatUnitsTo, const TLMDDoubleRect &AUnits);
	void __fastcall AddListener(TLMDPrinterListener* ALst);
	void __fastcall RemoveListener(TLMDPrinterListener* ALst);
	void __fastcall SetPrinter(unsigned hDevMode, unsigned hDevNames);
	void __fastcall GetPrinter(unsigned &hDevMode, unsigned &hDevNames);
	
__published:
	__property About;
	__property Lmdtypes::TLMDMeasureUnits Units = {read=FUnits, write=SetUnits, default=2};
	__property Lmdtypes::TLMDString Title = {read=FTitle, write=SetTitle};
	__property OnChange;
};


class DELPHICLASS TLMDPrinter;
class PASCALIMPLEMENTATION TLMDPrinter : public TLMDPrinterBase
{
	typedef TLMDPrinterBase inherited;
	
private:
	TLMDPageMargins* FPageMargins;
	TLMDPageTemplateBlock* FHeader;
	TLMDPageTemplateBlock* FFooter;
	TLMDPrinterHelper* FHelper;
	bool FPagesPrepared;
	bool FDocStarted;
	int FPagesCount;
	int FSelectedPagesCount;
	Types::TRect FContentRect;
	TLMDPrintRendererBase* FRenderer;
	Graphics::TMetafile* FMetafile;
	int FCurrentPage;
	int FHeadH;
	int FFootH;
	Types::TRect FFrameRect;
	Lmdtypes::TLMDUnits FOldUnits;
	Printers::TPrinter* FOldSysPrinter;
	void __fastcall CheckPagesPrepared(void);
	void __fastcall CheckPagesNotPrepared(void);
	void __fastcall CheckDocStarted(void);
	void __fastcall CheckDocFinished(void);
	void __fastcall CheckPagesRange(TLMDPrintOperationRange AOpRange, int AStart, int ACount);
	void __fastcall SetPageMargins(const TLMDPageMargins* AValue);
	void __fastcall SetFooter(const TLMDPageTemplateBlock* AValue);
	void __fastcall SetHeader(const TLMDPageTemplateBlock* AValue);
	void __fastcall FillVars(TLMDPageTemplateBlock* ATemplate);
	void __fastcall PreparePrintVars(void);
	void __fastcall FreePrintVars(void);
	
protected:
	virtual void __fastcall ResetOnPrinterChanges(TLMDPrinterChangeKinds AChanges);
	virtual void __fastcall PrintableSettingsChanged(void);
	virtual TLMDDoubleRect __fastcall GetPageMargins();
	
public:
	__fastcall virtual TLMDPrinter(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrinter(void);
	void __fastcall PreparePages(TLMDPrintRendererBase* ARenderer);
	void __fastcall FinalizePages(void);
	void __fastcall BeginDoc(void);
	void __fastcall EndDoc(void);
	void __fastcall PrintPages(TLMDPrintOperationRange ARange, int AStart, int ACount);
	int __fastcall GetPagesCount(TLMDPrintOperationRange ARange);
	void __fastcall DrawPage(TLMDPrintOperationRange ARange, int APage, Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	void __fastcall SavePage(TLMDPrintOperationRange ARange, int APage, Lmdtypes::TLMDString AFileName);
	void __fastcall ExecPreviewDlg(void);
	bool __fastcall ExecPrintSetupDlg(void);
	bool __fastcall ExecPageSetupDlg(void);
	bool __fastcall ExecPrintDlg(void);
	__property TLMDPrinterHelper* PrinterHelper = {read=FHelper};
	
__published:
	__property TLMDPageMargins* Margins = {read=FPageMargins, write=SetPageMargins};
	__property TLMDPageTemplateBlock* Header = {read=FHeader, write=SetHeader};
	__property TLMDPageTemplateBlock* Footer = {read=FFooter, write=SetFooter};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDPrintIsMetricLocale(void);
extern PACKAGE void __fastcall LMDPrintCheckMarginsRect(const TLMDDoubleRect &AMargins, TLMDPrinterBase* APrinter);
extern PACKAGE TLMDDoubleRect __fastcall LMDDoubleRect(double ALeft, double ARight, double ATop, double ABottom);

}	/* namespace Lmdprinter */
using namespace Lmdprinter;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprinterHPP
