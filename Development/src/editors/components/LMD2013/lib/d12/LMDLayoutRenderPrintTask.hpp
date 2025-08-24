// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlayoutrenderprinttask.pas' rev: 20.00

#ifndef LmdlayoutrenderprinttaskHPP
#define LmdlayoutrenderprinttaskHPP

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
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmdprintablepage.hpp>	// Pascal unit
#include <Lmdcustomprinttask.hpp>	// Pascal unit
#include <Lmdpagelayout.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlayoutrenderprinttask
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLayoutRenderPrintTask;
class PASCALIMPLEMENTATION TLMDLayoutRenderPrintTask : public Lmdcustomprinttask::TLMDCustomPrintTask
{
	typedef Lmdcustomprinttask::TLMDCustomPrintTask inherited;
	
protected:
	Lmddocmodel::TLMDDocument* FDocument;
	Lmdpagelayout::TLMDCustomPageLayout* FLayout;
	int FPageWidth;
	int FPageHeight;
	Graphics::TCanvas* FCanvas;
	virtual void __fastcall CreateLayoutManager(void) = 0 ;
	virtual void __fastcall ConstructDocument(void) = 0 ;
	virtual void __fastcall PreparePagesInternal(int APageWidth, int APageHeight, Graphics::TCanvas* ACanvas);
	virtual int __fastcall GetPagesCountInternal(Lmdprinter::TLMDPrintOperationRange ARange);
	virtual void __fastcall DrawPageInternal(Lmdprinter::TLMDPrintOperationRange ARange, int ANum, const Types::TPoint &APoint, Graphics::TCanvas* ACanvas);
	virtual void __fastcall FinalizePagesInternal(void);
public:
	/* TLMDCustomPrintTask.Create */ inline __fastcall virtual TLMDLayoutRenderPrintTask(Classes::TComponent* AOwner) : Lmdcustomprinttask::TLMDCustomPrintTask(AOwner) { }
	/* TLMDCustomPrintTask.Destroy */ inline __fastcall virtual ~TLMDLayoutRenderPrintTask(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlayoutrenderprinttask */
using namespace Lmdlayoutrenderprinttask;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlayoutrenderprinttaskHPP
