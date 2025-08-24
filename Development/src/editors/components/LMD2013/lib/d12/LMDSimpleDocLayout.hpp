// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdsimpledoclayout.pas' rev: 20.00

#ifndef LmdsimpledoclayoutHPP
#define LmdsimpledoclayoutHPP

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

//-- user supplied -----------------------------------------------------------

namespace Lmdsimpledoclayout
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDSimpleDocLayout;
class PASCALIMPLEMENTATION TLMDSimpleDocLayout : public Lmdpagelayout::TLMDCustomPageLayout
{
	typedef Lmdpagelayout::TLMDCustomPageLayout inherited;
	
protected:
	virtual void __fastcall GetElementAreaIndexesByPage(Lmddocelementrenderer::TLMDCustomDocElementRenderer* ARenderer, int APageNum, /* out */ int &AVertIndex, /* out */ int &AHorizIndex);
	
public:
	virtual void __fastcall PreparePages(int APageWidth, int APageHeight, Graphics::TCanvas* ACanvas);
public:
	/* TLMDCustomPageLayout.Create */ inline __fastcall TLMDSimpleDocLayout(void) : Lmdpagelayout::TLMDCustomPageLayout() { }
	/* TLMDCustomPageLayout.Destroy */ inline __fastcall virtual ~TLMDSimpleDocLayout(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdsimpledoclayout */
using namespace Lmdsimpledoclayout;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdsimpledoclayoutHPP
