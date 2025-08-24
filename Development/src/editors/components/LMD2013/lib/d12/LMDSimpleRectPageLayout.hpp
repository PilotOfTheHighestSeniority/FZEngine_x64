// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdsimplerectpagelayout.pas' rev: 20.00

#ifndef LmdsimplerectpagelayoutHPP
#define LmdsimplerectpagelayoutHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmdprintablepage.hpp>	// Pascal unit
#include <Lmdpagelayout.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit
#include <Lmdprintconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdsimplerectpagelayout
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDSimpleRectPageLayout;
class PASCALIMPLEMENTATION TLMDSimpleRectPageLayout : public Lmdpagelayout::TLMDCustomPageLayout
{
	typedef Lmdpagelayout::TLMDCustomPageLayout inherited;
	
protected:
	virtual void __fastcall GetElementAreaIndexesByPage(Lmddocelementrenderer::TLMDCustomDocElementRenderer* ARenderer, int APageNum, /* out */ int &AVertIndex, /* out */ int &AHorizIndex);
	
public:
	virtual void __fastcall PreparePages(int APageWidth, int APageHeight, Graphics::TCanvas* ACanvas);
public:
	/* TLMDCustomPageLayout.Create */ inline __fastcall TLMDSimpleRectPageLayout(void) : Lmdpagelayout::TLMDCustomPageLayout() { }
	/* TLMDCustomPageLayout.Destroy */ inline __fastcall virtual ~TLMDSimpleRectPageLayout(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdsimplerectpagelayout */
using namespace Lmdsimplerectpagelayout;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdsimplerectpagelayoutHPP
