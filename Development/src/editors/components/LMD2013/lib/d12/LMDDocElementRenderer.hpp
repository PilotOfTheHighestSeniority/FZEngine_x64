// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddocelementrenderer.pas' rev: 20.00

#ifndef LmddocelementrendererHPP
#define LmddocelementrendererHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Contnrs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmdprintablepage.hpp>	// Pascal unit
#include <Lmdprintconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddocelementrenderer
{
//-- type declarations -------------------------------------------------------
typedef DynamicArray<Lmdprintablepage::TLMDPageArea*> Lmddocelementrenderer__1;

typedef DynamicArray<DynamicArray<Lmdprintablepage::TLMDPageArea*> > TLMDPageAreasMatrix;

class DELPHICLASS TLMDCustomDocElementRenderer;
class PASCALIMPLEMENTATION TLMDCustomDocElementRenderer : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	TLMDPageAreasMatrix FPageAreas;
	Graphics::TCanvas* FPageCanvas;
	int FStartPageIndex;
	int FPageWidth;
	int FPageHeight;
	Lmdtypes::TLMDMargins* FMargins;
	void __fastcall SetMargins(const Lmdtypes::TLMDMargins* Value);
	
protected:
	Lmddocmodel::TLMDDocElement* FDocElement;
	void __fastcall AssignFontToPrinterFont(Graphics::TFont* ASourceFont, Graphics::TFont* ATargetFont);
	
public:
	virtual void __fastcall FreePageAreas(void);
	__fastcall TLMDCustomDocElementRenderer(void);
	__fastcall virtual ~TLMDCustomDocElementRenderer(void);
	virtual void __fastcall LayOut(void) = 0 ;
	virtual void __fastcall DrawArea(const Types::TPoint &APoint, int AVertIndex, int AHorizIndex) = 0 ;
	__property TLMDPageAreasMatrix PageAreas = {read=FPageAreas};
	
__published:
	__property int StartPageIndex = {read=FStartPageIndex, write=FStartPageIndex, nodefault};
	__property int PageWidth = {read=FPageWidth, write=FPageWidth, nodefault};
	__property int PageHeight = {read=FPageHeight, write=FPageHeight, nodefault};
	__property Graphics::TCanvas* PageCanvas = {read=FPageCanvas, write=FPageCanvas};
	__property Lmddocmodel::TLMDDocElement* DocElement = {read=FDocElement, write=FDocElement};
	__property Lmdtypes::TLMDMargins* ContentMargins = {read=FMargins, write=SetMargins};
};


struct TLMDRtfChunk
{
	
public:
	int Start;
	int Count;
	int Height;
};


typedef DynamicArray<TLMDRtfChunk> TLMDRtfChunksArray;

class DELPHICLASS TLMDCharTraits;
class PASCALIMPLEMENTATION TLMDCharTraits : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::WideChar Ch;
	int PixelWidth;
	TLMDCharTraits* Next;
public:
	/* TObject.Create */ inline __fastcall TLMDCharTraits(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCharTraits(void) { }
	
};


class DELPHICLASS TLMDCharWidthHash;
class PASCALIMPLEMENTATION TLMDCharWidthHash : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	StaticArray<TLMDCharTraits*, 128> FTraits;
	int __fastcall GetCharWidth(System::WideChar AChar);
	void __fastcall SetCharWidth(System::WideChar AChar, const int Value);
	
public:
	__property int CharWidth[System::WideChar AChar] = {read=GetCharWidth, write=SetCharWidth};
	__fastcall TLMDCharWidthHash(void);
	__fastcall virtual ~TLMDCharWidthHash(void);
};


class DELPHICLASS TLMDBaseTextRenderer;
class PASCALIMPLEMENTATION TLMDBaseTextRenderer : public TLMDCustomDocElementRenderer
{
	typedef TLMDCustomDocElementRenderer inherited;
	
private:
	int FTabSize;
	
protected:
	Lmddocmodel::TLMDTextBlock* __fastcall GetBlock(void);
	Lmddocmodel::TLMDTextAlignment __fastcall GetAlign(void);
	int __fastcall PixelsToTwipsX(int APixels);
	int __fastcall PixelsToTwipsY(int APixels);
	int __fastcall TwipsToPixelsX(int ATwips);
	int __fastcall TwipsToPixelsY(int ATwips);
	Classes::TStrings* __fastcall FormatStringsToArea(const Lmdtypes::TLMDString AStr, Graphics::TCanvas* ACanvas, int AWidth, int AHeight, double ASpacing, bool AEnforceExistingLineBreaks, bool ABreakAtAnyChar, /* out */ int &ALastPos);
	Contnrs::TObjectList* __fastcall GetListOfFormattedStringBlocks(Graphics::TCanvas* ACanvas, int AWidth, int AHeight, int AFirstHeight, double ASpacing, bool AEnforceExistingLineBreaks, bool ABreakAtAnyChar);
	void __fastcall DrawFormattedStrings(Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	TLMDRtfChunksArray __fastcall GetListOfFormattedRTFChunksPositions(Graphics::TCanvas* ACanvas, int AWidth, int AHeight, int AFirstHeight);
	void __fastcall DrawRTF(Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	
public:
	__fastcall TLMDBaseTextRenderer(void);
	void __fastcall DrawTextBlock(const Types::TPoint &APoint, Graphics::TCanvas* ACanvas);
	int __fastcall GetTextBlockHeight(Graphics::TCanvas* ACanvas, Lmddocmodel::TLMDTextBlock* ATextBlock);
	__property int TabSize = {read=FTabSize, write=FTabSize, nodefault};
public:
	/* TLMDCustomDocElementRenderer.Destroy */ inline __fastcall virtual ~TLMDBaseTextRenderer(void) { }
	
};


class DELPHICLASS TLMDTextBlockRenderer;
class PASCALIMPLEMENTATION TLMDTextBlockRenderer : public TLMDBaseTextRenderer
{
	typedef TLMDBaseTextRenderer inherited;
	
public:
	virtual void __fastcall LayOut(void);
	virtual void __fastcall DrawArea(const Types::TPoint &APoint, int AVertIndex, int AHorizIndex);
public:
	/* TLMDBaseTextRenderer.Create */ inline __fastcall TLMDTextBlockRenderer(void) : TLMDBaseTextRenderer() { }
	
public:
	/* TLMDCustomDocElementRenderer.Destroy */ inline __fastcall virtual ~TLMDTextBlockRenderer(void) { }
	
};


class DELPHICLASS TLMDTableRenderer;
class PASCALIMPLEMENTATION TLMDTableRenderer : public TLMDBaseTextRenderer
{
	typedef TLMDBaseTextRenderer inherited;
	
private:
	typedef DynamicArray<Lmddocmodel::TLMDTextBlock*> _TLMDTableRenderer__1;
	
	typedef DynamicArray<DynamicArray<Lmddocmodel::TLMDTextBlock*> > _TLMDTableRenderer__2;
	
	typedef DynamicArray<DynamicArray<DynamicArray<Lmddocmodel::TLMDTextBlock*> > > _TLMDTableRenderer__3;
	
	
protected:
	_TLMDTableRenderer__3 FTextBlocks;
	TLMDTextBlockRenderer* FTextRenderer;
	int FCurRow;
	int FCurSubRow;
	void __fastcall DrawTableCell(const Types::TPoint &AZeroPoint, Graphics::TCanvas* ACanvas, Lmddocmodel::TLMDTableCell* ACell, Lmddocmodel::TLMDTextBlock* ATextBlock);
	
public:
	__fastcall TLMDTableRenderer(void);
	__fastcall virtual ~TLMDTableRenderer(void);
	virtual void __fastcall LayOut(void);
	virtual void __fastcall DrawArea(const Types::TPoint &APoint, int AVertIndex, int AHorizIndex);
};


class DELPHICLASS TLMDDocImageRenderer;
class PASCALIMPLEMENTATION TLMDDocImageRenderer : public TLMDCustomDocElementRenderer
{
	typedef TLMDCustomDocElementRenderer inherited;
	
protected:
	Graphics::TBitmap* FBitmap;
	bool FBitmapCopied;
	
public:
	virtual void __fastcall FreePageAreas(void);
	virtual void __fastcall LayOut(void);
	virtual void __fastcall DrawArea(const Types::TPoint &APoint, int AVertIndex, int AHorizIndex);
public:
	/* TLMDCustomDocElementRenderer.Create */ inline __fastcall TLMDDocImageRenderer(void) : TLMDCustomDocElementRenderer() { }
	/* TLMDCustomDocElementRenderer.Destroy */ inline __fastcall virtual ~TLMDDocImageRenderer(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LoadRTFLines(Comctrls::TRichEdit* ADest, Classes::TStrings* ASrc);
extern PACKAGE void __fastcall SaveRTFLines(Classes::TStrings* ADest, Comctrls::TRichEdit* ASrc);

}	/* namespace Lmddocelementrenderer */
using namespace Lmddocelementrenderer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddocelementrendererHPP
