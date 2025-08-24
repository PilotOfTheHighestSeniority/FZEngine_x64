// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdpagelayout.pas' rev: 20.00

#ifndef LmdpagelayoutHPP
#define LmdpagelayoutHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmdprintablepage.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdpagelayout
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomPageLayout;
class PASCALIMPLEMENTATION TLMDCustomPageLayout : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	typedef DynamicArray<Lmdprintablepage::TLMDPrintablePage*> _TLMDCustomPageLayout__1;
	
	
private:
	Lmddocmodel::TLMDDocument* FDocument;
	Lmdprintablepage::TLMDPrintablePage* __fastcall GetPage(int Index);
	
protected:
	bool FPagesPrepared;
	_TLMDCustomPageLayout__1 FPages;
	Classes::TList* FRendererMappings;
	int FCurY;
	int FPageWidth;
	int FPageHeight;
	Graphics::TCanvas* FCanvas;
	Lmdprintablepage::TLMDPrintablePage* __fastcall AddPage(void);
	void __fastcall AddRendererMapping(Lmddocelementrenderer::TLMDCustomDocElementRenderer* ARenderer, Lmddocmodel::TLMDDocElement* ADocElement);
	virtual Lmddocelementrenderer::TLMDCustomDocElementRenderer* __fastcall SelectRendererForDocElement(Lmddocmodel::TLMDDocElement* ADocElement);
	virtual Lmddocelementrenderer::TLMDCustomDocElementRenderer* __fastcall GetRendererForDocElement(Lmddocmodel::TLMDDocElement* ADocElement);
	virtual void __fastcall GetElementAreaIndexesByPage(Lmddocelementrenderer::TLMDCustomDocElementRenderer* ARenderer, int APageNum, /* out */ int &AVertIndex, /* out */ int &AHorizIndex) = 0 ;
	void __fastcall ReleasePages(void);
	void __fastcall ReleaseRenderers(void);
	void __fastcall CheckPagesPrepared(void);
	void __fastcall CheckPagesNotPrepared(void);
	
public:
	__fastcall TLMDCustomPageLayout(void);
	__fastcall virtual ~TLMDCustomPageLayout(void);
	virtual void __fastcall PreparePages(int APageWidth, int APageHeight, Graphics::TCanvas* ACanvas);
	int __fastcall GetPagesCount(void);
	virtual void __fastcall DrawPage(int ANum, const Types::TPoint &APoint, Graphics::TCanvas* ACanvas);
	virtual void __fastcall FinalizePages(void);
	__property Lmdprintablepage::TLMDPrintablePage* Page[int Index] = {read=GetPage};
	
__published:
	__property int PagesCount = {read=GetPagesCount, nodefault};
	__property Lmddocmodel::TLMDDocument* Document = {read=FDocument, write=FDocument};
};


class DELPHICLASS TLMDDocElementRendererMapping;
class PASCALIMPLEMENTATION TLMDDocElementRendererMapping : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Lmddocelementrenderer::TLMDCustomDocElementRenderer* FRenderer;
	Lmddocmodel::TLMDDocElement* FDocElement;
	
public:
	__property Lmddocmodel::TLMDDocElement* DocElement = {read=FDocElement, write=FDocElement};
	__property Lmddocelementrenderer::TLMDCustomDocElementRenderer* Renderer = {read=FRenderer, write=FRenderer};
public:
	/* TObject.Create */ inline __fastcall TLMDDocElementRendererMapping(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDDocElementRendererMapping(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdpagelayout */
using namespace Lmdpagelayout;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdpagelayoutHPP
