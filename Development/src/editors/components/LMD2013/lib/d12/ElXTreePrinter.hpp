// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elxtreeprinter.pas' rev: 20.00

#ifndef ElxtreeprinterHPP
#define ElxtreeprinterHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elxtree.hpp>	// Pascal unit
#include <Elxtreecell.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elprinter.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elxheader.hpp>	// Pascal unit
#include <Elstack.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elxtreeprinter
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TElXPrintTreeItemEvent)(System::TObject* Sender, Elxtree::TElXTreeItem* Item, bool &Print);

typedef void __fastcall (__closure *TElXPrintHeaderSectionEvent)(System::TObject* Sender, Elxheader::TElXHeaderSection* Section, bool &Print);

class DELPHICLASS EElXTreePrinterError;
class PASCALIMPLEMENTATION EElXTreePrinterError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElXTreePrinterError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElXTreePrinterError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElXTreePrinterError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElXTreePrinterError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElXTreePrinterError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElXTreePrinterError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElXTreePrinterError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElXTreePrinterError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElXTreePrinterError(void) { }
	
};


#pragma option push -b-
enum TElXHeaderPrintOption { hpoPrintOnEveryPage, hpoShowSortMarks, hpoShowImages, hpoWrapCaptions, hpoFlat };
#pragma option pop

typedef Set<TElXHeaderPrintOption, hpoPrintOnEveryPage, hpoFlat>  TElXHeaderPrintOptions;

#pragma option push -b-
enum TElXTreePrintOption { tpoShowButtons, tpoShowEmptyImages, tpoShowEmptyImages2, tpoShowCheckboxes, tpoShowColumns, tpoShowHeader, tpoShowHiddenItems, tpoShowHiddenSections, tpoShowImages, tpoShowInvisibleItems, tpoShowInvisibleSections, tpoShowLines, tpoShowRoot, tpoShowRootButtons, tpoShowLeafButton, tpoShowVerticalLines, tpoShowHorizontalLines, tpoUseItemStyles, tpoUseCellStyles };
#pragma option pop

typedef Set<TElXTreePrintOption, tpoShowButtons, tpoUseCellStyles>  TElXTreePrintOptions;

class DELPHICLASS TElXTreePrinter;
class DELPHICLASS TElXHeaderPrintSettings;
class DELPHICLASS TElXTreePrintSettings;
class PASCALIMPLEMENTATION TElXTreePrinter : public Elprinter::TElControlPrinter
{
	typedef Elprinter::TElControlPrinter inherited;
	
private:
	Elprinter::TPageEvent FOnAfterPage;
	Elprinter::TPageEvent FOnBeforePage;
	void __fastcall SetTree(Elxtree::TCustomElXTree* Value);
	void __fastcall SetTreeProps(Elxtree::TCustomElXTree* ATree);
	void __fastcall SetHeaderPS(const TElXHeaderPrintSettings* Value);
	void __fastcall SetTreePS(const TElXTreePrintSettings* Value);
	void __fastcall SetPrintAsIs(const bool Value);
	
protected:
	bool FShowPageNumbers;
	Elprinter::TPNLayout FPageNumbersLayout;
	Lmdtypes::TLMDString FPageNumbersText;
	Classes::TAlignment FPageNumbersAlignment;
	Lmdtypes::TLMDString FCaption;
	Elprinter::TDrawPageNumberEvent FOnDrawPageNumber;
	Elprinter::TDrawPageCaptionEvent FOnDrawCaption;
	bool FPrinting;
	bool FPrintAsIs;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	TElXPrintTreeItemEvent FOnItemPrinting;
	TElXPrintHeaderSectionEvent FOnSectionPrinting;
	Elxtree::TCustomElXTree* FTree;
	TElXHeaderPrintSettings* FHeaderPS;
	TElXTreePrintSettings* FTreePS;
	void __fastcall DoDrawHeader(Graphics::TCanvas* Canvas, const Types::TRect &ARect, Elxtree::TCustomElXTree* ATree);
	virtual void __fastcall TriggerItemPrintingEvent(Elxtree::TElXTreeItem* Item, bool &Print);
	virtual void __fastcall TriggerSectionPrintingEvent(Elxheader::TElXHeaderSection* Section, bool &Print);
	virtual void __fastcall TriggerAfterPage(int PageNumber);
	virtual void __fastcall TriggerBeforePage(int PageNumber);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadPageNumbersLayout(Classes::TReader* Reader);
	virtual void __fastcall DoDrawPageNumber(int PageNumber);
	virtual void __fastcall DoDrawCaption(int PageNumber, Types::TRect &Rec);
	
public:
	__fastcall virtual TElXTreePrinter(Classes::TComponent* AOwner);
	__fastcall virtual ~TElXTreePrinter(void);
	void __fastcall Print(void);
	
__published:
	__property bool PrintAsIs = {read=FPrintAsIs, write=SetPrintAsIs, nodefault};
	__property TElXHeaderPrintSettings* HeaderPrintSettings = {read=FHeaderPS, write=SetHeaderPS};
	__property TElXTreePrintSettings* TreePrintSettings = {read=FTreePS, write=SetTreePS};
	__property Elxtree::TCustomElXTree* Tree = {read=FTree, write=SetTree};
	__property bool ShowPageNumbers = {read=FShowPageNumbers, write=FShowPageNumbers, default=1};
	__property Elprinter::TPNLayout PageNumbersLayout = {read=FPageNumbersLayout, write=FPageNumbersLayout, default=0};
	__property Lmdtypes::TLMDString PageNumbersText = {read=FPageNumbersText, write=FPageNumbersText};
	__property Classes::TAlignment PageNumbersAlignment = {read=FPageNumbersAlignment, write=FPageNumbersAlignment, default=2};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=FCaption};
	__property Elprinter::TPageEvent OnAfterPage = {read=FOnAfterPage, write=FOnAfterPage};
	__property Elprinter::TPageEvent OnBeforePage = {read=FOnBeforePage, write=FOnBeforePage};
	__property TElXPrintTreeItemEvent OnItemPrinting = {read=FOnItemPrinting, write=FOnItemPrinting};
	__property TElXPrintHeaderSectionEvent OnSectionPrinting = {read=FOnSectionPrinting, write=FOnSectionPrinting};
	__property Elprinter::TDrawPageNumberEvent OnDrawPageNumber = {read=FOnDrawPageNumber, write=FOnDrawPageNumber};
	__property Elprinter::TDrawPageCaptionEvent OnDrawCaption = {read=FOnDrawCaption, write=FOnDrawCaption};
};


class PASCALIMPLEMENTATION TElXTreePrintSettings : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	TElXTreePrinter* FPrinter;
	Graphics::TFont* FFont;
	int FScale;
	Graphics::TColor FStripedEvenColor;
	bool FStripedItems;
	Graphics::TColor FStripedOddColor;
	Graphics::TColor FHorzDivLinesColor;
	Graphics::TColor FVertDivLinesColor;
	Elxtreecell::TElXCellStyle* FStyle;
	TElXTreePrintOptions FPrintOptions;
	void __fastcall Init(TElXTreePrinter* APrinter);
	void __fastcall SetPrintOptions(const TElXTreePrintOptions Value);
	void __fastcall SetScale(int Value);
	void __fastcall SetStyle(const Elxtreecell::TElXCellStyle* Value);
	void __fastcall SetVertDivLinesColor(const Graphics::TColor Value);
	void __fastcall SetHorzDivLinesColor(const Graphics::TColor Value);
	void __fastcall SetTextColor(const Graphics::TColor Value);
	void __fastcall SetStripedEvenColor(const Graphics::TColor Value);
	void __fastcall SetStripedItems(const bool Value);
	void __fastcall SetStripedOddColor(const Graphics::TColor Value);
	Graphics::TColor __fastcall GetTextColor(void);
	void __fastcall SetFont(const Graphics::TFont* Value);
	
public:
	__fastcall TElXTreePrintSettings(void);
	__fastcall virtual ~TElXTreePrintSettings(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property Elxtreecell::TElXCellStyle* Style = {read=FStyle, write=SetStyle};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property int Scale = {read=FScale, write=SetScale, default=100};
	__property Graphics::TColor StripedEvenColor = {read=FStripedEvenColor, write=SetStripedEvenColor, nodefault};
	__property bool StripedItems = {read=FStripedItems, write=SetStripedItems, default=0};
	__property Graphics::TColor StripedOddColor = {read=FStripedOddColor, write=SetStripedOddColor, nodefault};
	__property Graphics::TColor TextColor = {read=GetTextColor, write=SetTextColor, nodefault};
	__property Graphics::TColor HorzDivLinesColor = {read=FHorzDivLinesColor, write=SetHorzDivLinesColor, nodefault};
	__property Graphics::TColor VertDivLinesColor = {read=FVertDivLinesColor, write=SetVertDivLinesColor, nodefault};
	__property TElXTreePrintOptions TreePrintOptions = {read=FPrintOptions, write=SetPrintOptions, nodefault};
};


class PASCALIMPLEMENTATION TElXHeaderPrintSettings : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	TElXTreePrinter* FPrinter;
	Graphics::TColor FColor;
	Graphics::TFont* FFont;
	int FHeight;
	TElXHeaderPrintOptions FPrintOptions;
	void __fastcall SetFont(const Graphics::TFont* Value);
	void __fastcall SetColor(const Graphics::TColor Value);
	void __fastcall SetHeight(const int Value);
	void __fastcall SetPrintOptions(const TElXHeaderPrintOptions Value);
	void __fastcall Init(TElXTreePrinter* APrinter);
	
public:
	__fastcall TElXHeaderPrintSettings(void);
	__fastcall virtual ~TElXHeaderPrintSettings(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Graphics::TColor Color = {read=FColor, write=SetColor, default=16777215};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property int Height = {read=FHeight, write=SetHeight, nodefault};
	__property TElXHeaderPrintOptions HeaderPrintOptions = {read=FPrintOptions, write=SetPrintOptions, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elxtreeprinter */
using namespace Elxtreeprinter;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElxtreeprinterHPP
