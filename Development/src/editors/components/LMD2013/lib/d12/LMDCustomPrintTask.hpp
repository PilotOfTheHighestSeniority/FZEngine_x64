// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustomprinttask.pas' rev: 20.00

#ifndef LmdcustomprinttaskHPP
#define LmdcustomprinttaskHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit
#include <Lmdprintconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustomprinttask
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomPrintTask;
class PASCALIMPLEMENTATION TLMDCustomPrintTask : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	bool FPagesPrepared;
	Lmdprinter::TLMDPrinter* FPrinter;
	Lmdprinter::TLMDPrintRendererBase* FRendererProxy;
	void __fastcall SetPrinter(const Lmdprinter::TLMDPrinter* Value);
	Lmdtypes::TLMDMeasureUnits __fastcall GetUnits(void);
	void __fastcall SetUnits(const Lmdtypes::TLMDMeasureUnits Value);
	Lmdtypes::TLMDMeasureUnits __fastcall GetRealUnits(void);
	
protected:
	Lmdprinter::TLMDPrinter* FUtilPrinter;
	void __fastcall CheckPrinterAssigned(void);
	void __fastcall CheckPagesPrepared(void);
	void __fastcall CheckPagesNotPrepared(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall PreparePagesInternal(int APageWidth, int APageHeight, Graphics::TCanvas* ACanvas) = 0 ;
	virtual int __fastcall GetPagesCountInternal(Lmdprinter::TLMDPrintOperationRange ARange) = 0 ;
	virtual void __fastcall DrawPageInternal(Lmdprinter::TLMDPrintOperationRange ARange, int ANum, const Types::TPoint &APoint, Graphics::TCanvas* ACanvas) = 0 ;
	virtual void __fastcall FinalizePagesInternal(void) = 0 ;
	virtual void __fastcall OnUnitsChanged(Lmdtypes::TLMDMeasureUnits AOldUnits, Lmdtypes::TLMDMeasureUnits ANewUnits);
	__property Lmdtypes::TLMDMeasureUnits Units = {read=GetUnits, write=SetUnits, default=2};
	__property Lmdtypes::TLMDMeasureUnits RealUnits = {read=GetRealUnits, nodefault};
	
public:
	__fastcall virtual TLMDCustomPrintTask(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomPrintTask(void);
	virtual void __fastcall PreparePages(void);
	virtual int __fastcall GetPagesCount(void);
	virtual void __fastcall FinalizePages(void);
	void __fastcall Print(void)/* overload */;
	void __fastcall Print(int AStart, int ACount)/* overload */;
	void __fastcall ExecPrintPreviewDlg(void);
	void __fastcall ExecPrintDlg(void);
	void __fastcall ExecPrintSetupDlg(void);
	void __fastcall ExecPageSetupDlg(void);
	
__published:
	__property Lmdprinter::TLMDPrinter* Printer = {read=FPrinter, write=SetPrinter};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcustomprinttask */
using namespace Lmdcustomprinttask;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustomprinttaskHPP
