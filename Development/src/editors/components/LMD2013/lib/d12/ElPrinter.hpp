// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elprinter.pas' rev: 20.00

#ifndef ElprinterHPP
#define ElprinterHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elprinter
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EPrinterError;
class PASCALIMPLEMENTATION EPrinterError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EPrinterError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EPrinterError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EPrinterError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EPrinterError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EPrinterError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EPrinterError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EPrinterError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EPrinterError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EPrinterError(void) { }
	
};


#pragma option push -b-
enum TPNLayout { plTop, plBottom };
#pragma option pop

typedef void __fastcall (__closure *TDrawPageNumberEvent)(System::TObject* Sender, Lmdtypes::TLMDString &Text, int PageNumber);

typedef void __fastcall (__closure *TDrawPageCaptionEvent)(System::TObject* Sender, Lmdtypes::TLMDString &Text, int PageNumber, Types::TRect &Rec);

typedef void __fastcall (__closure *TPageEvent)(System::TObject* Sender, int PageNumber);

class DELPHICLASS TElPrinter;
class PASCALIMPLEMENTATION TElPrinter : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FActive;
	Lmdobjectlist::TLMDObjectList* FCanvas;
	HDC FDC;
	TPageEvent FOnAfterPage;
	TPageEvent FOnBeforePage;
	int FPageIndex;
	Lmdobjectlist::TLMDObjectList* FPages;
	int FPageWidth;
	int FPageHeight;
	int FPrintOffsetX;
	int FPrintOffsetY;
	int FRightMargin;
	int FBottomMargin;
	int FLeftMargin;
	int FTopMargin;
	System::UnicodeString FTitle;
	Graphics::TCanvas* __fastcall GetCanvas(int Index);
	Graphics::TMetafile* __fastcall GetPage(int Index);
	int __fastcall GetPageCount(void);
	int __fastcall GetPageHeight(void);
	int __fastcall GetPageWidth(void);
	int __fastcall GetPrintOffsetX(void);
	int __fastcall GetPrintOffsetY(void);
	void __fastcall SetBottomMargin(int Value);
	void __fastcall SetCanvas(int Index, Graphics::TCanvas* Value);
	void __fastcall SetLeftMargin(int Value);
	void __fastcall SetPage(int Index, Graphics::TMetafile* Value);
	void __fastcall SetPageIndex(int Value);
	void __fastcall SetRightMargin(int Value);
	void __fastcall SetTopMargin(int Value);
	
protected:
	virtual void __fastcall TriggerAfterPage(int PageNumber);
	virtual void __fastcall TriggerBeforePage(int PageNumber);
	
public:
	__fastcall virtual TElPrinter(Classes::TComponent* AOwner);
	__fastcall virtual ~TElPrinter(void);
	void __fastcall Abort(void);
	int __fastcall AddPage(void);
	void __fastcall BeginDoc(void);
	void __fastcall Clear(void);
	void __fastcall DeletePage(int Index);
	void __fastcall EndDoc(void);
	void __fastcall InsertPage(int Index);
	virtual void __fastcall Loaded(void);
	void __fastcall NewPage(void);
	int __fastcall Preview(void);
	void __fastcall PrintPages(int StartIndex, int EndIndex);
	void __fastcall SavePage(System::UnicodeString FileName, int Index);
	int __fastcall HorzMMToPixel(int MM100s);
	int __fastcall VertMMToPixel(int MM100s);
	__property bool Active = {read=FActive, nodefault};
	__property Graphics::TCanvas* Canvas[int Index] = {read=GetCanvas, write=SetCanvas};
	__property Graphics::TMetafile* Page[int Index] = {read=GetPage, write=SetPage};
	__property int PageCount = {read=GetPageCount, nodefault};
	__property int PageHeight = {read=FPageHeight, nodefault};
	__property int PageIndex = {read=FPageIndex, write=SetPageIndex, default=-1};
	__property int PageWidth = {read=FPageWidth, nodefault};
	__property int PrintOffsetX = {read=FPrintOffsetX, nodefault};
	__property int PrintOffsetY = {read=FPrintOffsetY, nodefault};
	__property HDC PrinterDC = {read=FDC, nodefault};
	
__published:
	__property int BottomMargin = {read=FBottomMargin, write=SetBottomMargin, default=2000};
	__property int LeftMargin = {read=FLeftMargin, write=SetLeftMargin, default=2000};
	__property int RightMargin = {read=FRightMargin, write=SetRightMargin, default=2000};
	__property int TopMargin = {read=FTopMargin, write=SetTopMargin, default=2000};
	__property System::UnicodeString Title = {read=FTitle, write=FTitle};
	__property TPageEvent OnAfterPage = {read=FOnAfterPage, write=FOnAfterPage};
	__property TPageEvent OnBeforePage = {read=FOnBeforePage, write=FOnBeforePage};
};


class DELPHICLASS TElControlPrinter;
class PASCALIMPLEMENTATION TElControlPrinter : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	TElPrinter* FPrinter;
	void __fastcall SetElPrinter(TElPrinter* Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
__published:
	__property TElPrinter* Printer = {read=FPrinter, write=SetElPrinter};
public:
	/* TComponent.Create */ inline __fastcall virtual TElControlPrinter(Classes::TComponent* AOwner) : Elcomponent::TElComponent(AOwner) { }
	/* TComponent.Destroy */ inline __fastcall virtual ~TElControlPrinter(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elprinter */
using namespace Elprinter;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElprinterHPP
