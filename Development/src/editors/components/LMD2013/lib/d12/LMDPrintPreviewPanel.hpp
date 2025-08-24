// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintpreviewpanel.pas' rev: 20.00

#ifndef LmdprintpreviewpanelHPP
#define LmdprintpreviewpanelHPP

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
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmdshspinedit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcontrol.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintpreviewpanel
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDPrintPreviewMode { pmExactScale, pmWholePage, pmTextWidth, pmTwoPages, pmExactMultiPages };
#pragma option pop

class DELPHICLASS TLMDPrintChangeLink;
class DELPHICLASS TLMDPrintPreviewPanel;
class PASCALIMPLEMENTATION TLMDPrintChangeLink : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDPrintPreviewPanel* FSender;
	Classes::TNotifyEvent FOnChange;
	
public:
	__fastcall virtual ~TLMDPrintChangeLink(void);
	DYNAMIC void __fastcall Change(void);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TLMDPrintPreviewPanel* Sender = {read=FSender, write=FSender};
public:
	/* TObject.Create */ inline __fastcall TLMDPrintChangeLink(void) : System::TObject() { }
	
};


#pragma option push -b-
enum TLMDPrintPreviewChange { pcMode, pcScale, pcCurrentPage, pcScroll, pcResize };
#pragma option pop

class PASCALIMPLEMENTATION TLMDPrintPreviewPanel : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	typedef DynamicArray<Types::TRect> _TLMDPrintPreviewPanel__1;
	
	typedef DynamicArray<int> _TLMDPrintPreviewPanel__2;
	
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Classes::TList* FClients;
	Classes::TNotifyEvent FOnChange;
	Stdctrls::TScrollBar* FHScroll;
	Stdctrls::TScrollBar* FVScroll;
	Controls::TCustomControl* FPaintPanel;
	int FScale;
	int FRealScale;
	int FCurrentPage;
	int FTotalPages;
	int FHorzPages;
	int FVertPages;
	int FPagePanels;
	_TLMDPrintPreviewPanel__1 FPageRects;
	_TLMDPrintPreviewPanel__2 FPageRectsNumbers;
	double FPrinterFullWidthMM;
	double FPrinterFullHeightMM;
	Lmdprinter::TLMDPrinterHelper* FPrinterHlp;
	Lmdprinter::TLMDPrinterBase* FPrinter;
	int FMargin;
	Lmdprinter::TLMDPrinterListener* FLst;
	TLMDPrintPreviewMode FMode;
	Graphics::TBitmap* FBmp;
	bool FHandleCreated;
	bool FDestroing;
	int FMouseWheelAcc;
	void __fastcall SetPagesNum(int ANum);
	void __fastcall ClearPageRects(void);
	void __fastcall CheckPrinterAssigned(void);
	void __fastcall SetPrinterHelper(Lmdprinter::TLMDPrinterHelper* AValue);
	void __fastcall SetCurrentPage(int AValue);
	void __fastcall SetMargin(int AValue);
	void __fastcall SetScale(int AValue);
	void __fastcall SetMode(TLMDPrintPreviewMode AValue);
	void __fastcall ScrollChange(System::TObject* ASender);
	void __fastcall PaintContent(void);
	
protected:
	void __fastcall UpdateScaleMode(TLMDPrintPreviewChange AChange);
	void __fastcall DoPanelKeyDown(System::Word Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall Resize(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWindowHandle(const Controls::TCreateParams &Params);
	virtual void __fastcall DestroyWindowHandle(void);
	DYNAMIC bool __fastcall DoMouseWheel(Classes::TShiftState Shift, int WheelDelta, const Types::TPoint &MousePos);
	
public:
	__fastcall virtual TLMDPrintPreviewPanel(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrintPreviewPanel(void);
	void __fastcall ResetVars(void);
	void __fastcall Change(void);
	void __fastcall RegisterChanges(TLMDPrintChangeLink* AValue);
	void __fastcall UnRegisterChanges(TLMDPrintChangeLink* AValue);
	void __fastcall SetMultiPages(int AHorzPages, int AVertPages, bool ADoChangeMode);
	void __fastcall Zoom(bool AZoomIn);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property Lmdprinter::TLMDPrinterHelper* PrinterHelper = {read=FPrinterHlp, write=SetPrinterHelper};
	__property int TotalPages = {read=FTotalPages, nodefault};
	__property int CurrentPage = {read=FCurrentPage, write=SetCurrentPage, nodefault};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property int Scale = {read=FScale, write=SetScale, nodefault};
	__property int RealScale = {read=FRealScale, nodefault};
	__property TLMDPrintPreviewMode Mode = {read=FMode, write=SetMode, nodefault};
	__property int Margin = {read=FMargin, write=SetMargin, default=20};
	__property Align = {default=0};
	__property Color = {default=-16777200};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property OnResize;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPrintPreviewPanel(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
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


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<int, 8> LMDPrintZoomValues;
static const ShortInt LMDPrintPreviewDefaultMargin = 0x14;

}	/* namespace Lmdprintpreviewpanel */
using namespace Lmdprintpreviewpanel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintpreviewpanelHPP
