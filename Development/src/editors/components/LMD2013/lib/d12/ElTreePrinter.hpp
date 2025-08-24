// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreeprinter.pas' rev: 20.00

#ifndef EltreeprinterHPP
#define EltreeprinterHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elprinter.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elstack.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreeprinter
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TPrintTreeItemEvent)(System::TObject* Sender, Eltree::TElTreeItem* Item, bool &Print);

typedef void __fastcall (__closure *TPrintHeaderSectionEvent)(System::TObject* Sender, Elheader::TElHeaderSection* Section, bool &Print);

class DELPHICLASS EElTreePrinterError;
class PASCALIMPLEMENTATION EElTreePrinterError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElTreePrinterError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElTreePrinterError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElTreePrinterError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElTreePrinterError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElTreePrinterError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElTreePrinterError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElTreePrinterError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElTreePrinterError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElTreePrinterError(void) { }
	
};


class DELPHICLASS TElTreePrinter;
class PASCALIMPLEMENTATION TElTreePrinter : public Elprinter::TElControlPrinter
{
	typedef Elprinter::TElControlPrinter inherited;
	
private:
	Elprinter::TPageEvent FOnAfterPage;
	Elprinter::TPageEvent FOnBeforePage;
	
protected:
	bool FShowPageNumbers;
	Elprinter::TPNLayout FPageNumbersLayout;
	Lmdtypes::TLMDString FPageNumbersText;
	Classes::TAlignment FPageNumbersAlignment;
	Lmdtypes::TLMDString FCaption;
	Elprinter::TDrawPageNumberEvent FOnDrawPageNumber;
	Elprinter::TDrawPageCaptionEvent FOnDrawCaption;
	bool FPrinting;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Graphics::TColor FBkColor;
	bool FShowButtons;
	bool FShowCheckboxes;
	bool FShowColumns;
	bool FShowEmptyImages;
	bool FShowEmptyImages2;
	bool FShowHeader;
	bool FshowHeaderExpandMarks;
	bool FShowHeaderImages;
	bool FShowHeaderSortMarks;
	bool FShowHiddenItems;
	bool FShowHiddenSections;
	bool FShowImages;
	bool FShowInvisibleItems;
	bool FShowInvisibleSections;
	bool FShowLines;
	bool FShowRoot;
	bool FShowRootButtons;
	bool FFillBackground;
	Graphics::TFont* FFont;
	bool FHeaderOnEveryPage;
	TPrintTreeItemEvent FOnItemPrinting;
	TPrintHeaderSectionEvent FOnSectionPrinting;
	int FScale;
	Graphics::TColor FStripedEvenColor;
	bool FStripedItems;
	Graphics::TColor FStripedOddColor;
	Graphics::TColor FTextColor;
	Eltree::TCustomElTree* FTree;
	Eltree::TElCellStyle* VirtStyle;
	bool FShowLeafButton;
	bool FVerticalLines;
	bool FHorizontalLines;
	Graphics::TColor FHorzDivLinesColor;
	Graphics::TColor FVertDivLinesColor;
	void __fastcall DoDrawHeader(Graphics::TCanvas* Canvas, const Types::TRect &ARect);
	void __fastcall DoDrawHeaderSection(Graphics::TCanvas* Canvas, Elheader::TElHeaderSection* Section, const Types::TRect &ARect);
	void __fastcall DoDrawItem(Graphics::TCanvas* Canvas, int ItemIndex, Eltree::TElTreeItem* Item, const Types::TRect &ARect);
	void __fastcall DoDrawItemCellContents(Graphics::TCanvas* Canvas, Eltree::TElTreeItem* Item, Elheader::TElHeaderSection* Section, const Types::TRect &ARect, Graphics::TColor TextColor, Graphics::TColor TextBkColor, Graphics::TColor ItemBkColor, Graphics::TFontStyles FontStyle);
	void __fastcall DoDrawItemTree(Graphics::TCanvas* Canvas, Eltree::TElTreeItem* Item, Elheader::TElHeaderSection* Section, Types::TRect &ARect);
	void __fastcall SetBkColor(Graphics::TColor Value);
	void __fastcall SetShowButtons(bool Value);
	void __fastcall SetShowCheckboxes(bool newValue);
	void __fastcall SetShowColumns(bool Value);
	void __fastcall SetShowEmptyImages(bool newValue);
	void __fastcall SetShowEmptyImages2(bool newValue);
	void __fastcall SetShowHeader(bool Value);
	void __fastcall SetshowHeaderExpandMarks(bool Value);
	void __fastcall SetShowHeaderImages(bool Value);
	void __fastcall SetShowHeaderSortMarks(bool Value);
	void __fastcall SetShowHiddenItems(bool Value);
	void __fastcall SetShowHiddenSections(bool Value);
	void __fastcall SetShowImages(bool Value);
	void __fastcall SetShowInvisibleItems(bool Value);
	void __fastcall SetShowInvisibleSections(bool Value);
	void __fastcall SetShowLines(bool Value);
	void __fastcall SetShowRoot(bool Value);
	void __fastcall SetShowRootButtons(bool newValue);
	void __fastcall SetFillBackground(bool Value);
	void __fastcall SetHeaderOnEveryPage(bool Value);
	void __fastcall SetScale(int Value);
	void __fastcall SetTree(Eltree::TCustomElTree* Value);
	virtual void __fastcall TriggerItemPrintingEvent(Eltree::TElTreeItem* Item, bool &Print);
	virtual void __fastcall TriggerSectionPrintingEvent(Elheader::TElHeaderSection* Section, bool &Print);
	void __fastcall DrawButtons(Graphics::TCanvas* ACanvas, Eltree::TElTreeItem* Item, bool IsNode, Types::TRect &R);
	void __fastcall DrawCheckBoxes(Graphics::TCanvas* ACanvas, Eltree::TElTreeItem* Item, Types::TRect &R);
	void __fastcall DrawImages(Graphics::TCanvas* ACanvas, Eltree::TElTreeItem* Item, Types::TRect &R);
	void __fastcall DrawItemLines(Graphics::TCanvas* ACanvas, Eltree::TElTreeItem* Item, Types::TRect &R);
	void __fastcall SetVerticalLines(bool Value);
	void __fastcall SetHorizontalLines(bool Value);
	void __fastcall SetShowLeafButton(bool Value);
	void __fastcall SetHorzDivLinesColor(Graphics::TColor Value);
	void __fastcall SetVertDivLinesColor(Graphics::TColor Value);
	virtual void __fastcall TriggerAfterPage(int PageNumber);
	virtual void __fastcall TriggerBeforePage(int PageNumber);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadPageNumbersLayout(Classes::TReader* Reader);
	virtual void __fastcall DoDrawPageNumber(int PageNumber);
	virtual void __fastcall DoDrawCaption(int PageNumber, Types::TRect &Rec);
	void __fastcall SetFont(const Graphics::TFont* Value);
	
public:
	__fastcall virtual TElTreePrinter(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreePrinter(void);
	void __fastcall Print(void);
	
__published:
	__property Graphics::TColor BkColor = {read=FBkColor, write=SetBkColor, nodefault};
	__property bool ShowButtons = {read=FShowButtons, write=SetShowButtons, default=0};
	__property bool ShowCheckboxes = {read=FShowCheckboxes, write=SetShowCheckboxes, default=0};
	__property bool ShowColumns = {read=FShowColumns, write=SetShowColumns, nodefault};
	__property bool ShowEmptyImages = {read=FShowEmptyImages, write=SetShowEmptyImages, default=0};
	__property bool ShowEmptyImages2 = {read=FShowEmptyImages2, write=SetShowEmptyImages2, default=0};
	__property bool ShowHeader = {read=FShowHeader, write=SetShowHeader, default=1};
	__property bool showHeaderExpandMarks = {read=FshowHeaderExpandMarks, write=SetshowHeaderExpandMarks, default=0};
	__property bool ShowHeaderImages = {read=FShowHeaderImages, write=SetShowHeaderImages, default=1};
	__property bool ShowHeaderSortMarks = {read=FShowHeaderSortMarks, write=SetShowHeaderSortMarks, default=0};
	__property bool ShowHiddenItems = {read=FShowHiddenItems, write=SetShowHiddenItems, default=1};
	__property bool ShowHiddenSections = {read=FShowHiddenSections, write=SetShowHiddenSections, default=1};
	__property bool ShowImages = {read=FShowImages, write=SetShowImages, default=1};
	__property bool ShowInvisibleItems = {read=FShowInvisibleItems, write=SetShowInvisibleItems, default=1};
	__property bool ShowInvisibleSections = {read=FShowInvisibleSections, write=SetShowInvisibleSections, default=0};
	__property bool ShowLines = {read=FShowLines, write=SetShowLines, default=1};
	__property bool ShowRoot = {read=FShowRoot, write=SetShowRoot, default=0};
	__property bool ShowRootButtons = {read=FShowRootButtons, write=SetShowRootButtons, default=0};
	__property bool FillBackground = {read=FFillBackground, write=SetFillBackground, nodefault};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property bool HeaderOnEveryPage = {read=FHeaderOnEveryPage, write=SetHeaderOnEveryPage, default=0};
	__property TPrintTreeItemEvent OnItemPrinting = {read=FOnItemPrinting, write=FOnItemPrinting};
	__property TPrintHeaderSectionEvent OnSectionPrinting = {read=FOnSectionPrinting, write=FOnSectionPrinting};
	__property int Scale = {read=FScale, write=SetScale, default=100};
	__property Graphics::TColor StripedEvenColor = {read=FStripedEvenColor, write=FStripedEvenColor, nodefault};
	__property bool StripedItems = {read=FStripedItems, write=FStripedItems, default=0};
	__property Graphics::TColor StripedOddColor = {read=FStripedOddColor, write=FStripedOddColor, nodefault};
	__property Graphics::TColor TextColor = {read=FTextColor, write=FTextColor, nodefault};
	__property Eltree::TCustomElTree* Tree = {read=FTree, write=SetTree};
	__property bool ShowLeafButton = {read=FShowLeafButton, write=SetShowLeafButton, default=0};
	__property bool VerticalLines = {read=FVerticalLines, write=SetVerticalLines, default=0};
	__property bool HorizontalLines = {read=FHorizontalLines, write=SetHorizontalLines, default=0};
	__property Graphics::TColor HorzDivLinesColor = {read=FHorzDivLinesColor, write=SetHorzDivLinesColor, nodefault};
	__property Graphics::TColor VertDivLinesColor = {read=FVertDivLinesColor, write=SetVertDivLinesColor, nodefault};
	__property Elprinter::TPageEvent OnAfterPage = {read=FOnAfterPage, write=FOnAfterPage};
	__property Elprinter::TPageEvent OnBeforePage = {read=FOnBeforePage, write=FOnBeforePage};
	__property bool ShowPageNumbers = {read=FShowPageNumbers, write=FShowPageNumbers, default=1};
	__property Elprinter::TPNLayout PageNumbersLayout = {read=FPageNumbersLayout, write=FPageNumbersLayout, default=0};
	__property Lmdtypes::TLMDString PageNumbersText = {read=FPageNumbersText, write=FPageNumbersText};
	__property Classes::TAlignment PageNumbersAlignment = {read=FPageNumbersAlignment, write=FPageNumbersAlignment, default=2};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=FCaption};
	__property Elprinter::TDrawPageNumberEvent OnDrawPageNumber = {read=FOnDrawPageNumber, write=FOnDrawPageNumber};
	__property Elprinter::TDrawPageCaptionEvent OnDrawCaption = {read=FOnDrawCaption, write=FOnDrawCaption};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreeprinter */
using namespace Eltreeprinter;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreeprinterHPP
