// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdimageprinttask.pas' rev: 20.00

#ifndef LmdimageprinttaskHPP
#define LmdimageprinttaskHPP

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
#include <Lmdsimplerectpagelayout.hpp>	// Pascal unit
#include <Lmdlayoutrenderprinttask.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdimageprinttask
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDImagePrintMode { ipmAsIs, ipmFitToPage, ipmFixedSize, ipmFixedPageCount };
#pragma option pop

class DELPHICLASS TLMDCustomImagePrintTask;
class PASCALIMPLEMENTATION TLMDCustomImagePrintTask : public Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask
{
	typedef Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask inherited;
	
private:
	double FFixedSizeX;
	double FFixedSizeY;
	int FMaxPagesCountY;
	int FMaxPagesCountX;
	TLMDImagePrintMode FDrawingMode;
	bool FStretch;
	bool FKeepRatio;
	Graphics::TPixelFormat FPixelFormat;
	void __fastcall SetPixelFormat(const Graphics::TPixelFormat Value);
	
protected:
	Graphics::TBitmap* FPicture;
	virtual void __fastcall CreateLayoutManager(void);
	virtual void __fastcall ConstructDocument(void);
	void __fastcall SetImageSize(Lmddocmodel::TLMDDocImage* ADocImage, int APagesX, int APagesY);
	virtual void __fastcall SetExpectedPictureSize(void);
	virtual void __fastcall RenderTargetPicture(void);
	
__published:
	__property About;
	__property TLMDImagePrintMode DrawingMode = {read=FDrawingMode, write=FDrawingMode, default=0};
	__property Graphics::TPixelFormat PixelFormat = {read=FPixelFormat, write=SetPixelFormat, default=0};
	__property bool Stretch = {read=FStretch, write=FStretch, default=0};
	__property bool KeepRatio = {read=FKeepRatio, write=FKeepRatio, default=0};
	__property double FixedSizeX = {read=FFixedSizeX, write=FFixedSizeX};
	__property double FixedSizeY = {read=FFixedSizeY, write=FFixedSizeY};
	__property int MaxPagesCountX = {read=FMaxPagesCountX, write=FMaxPagesCountX, default=0};
	__property int MaxPagesCountY = {read=FMaxPagesCountY, write=FMaxPagesCountY, default=0};
public:
	/* TLMDCustomPrintTask.Create */ inline __fastcall virtual TLMDCustomImagePrintTask(Classes::TComponent* AOwner) : Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask(AOwner) { }
	/* TLMDCustomPrintTask.Destroy */ inline __fastcall virtual ~TLMDCustomImagePrintTask(void) { }
	
};


class DELPHICLASS TLMDImagePrintTask;
class PASCALIMPLEMENTATION TLMDImagePrintTask : public TLMDCustomImagePrintTask
{
	typedef TLMDCustomImagePrintTask inherited;
	
__published:
	void __fastcall SetPicture(const Graphics::TBitmap* Value);
	
public:
	__fastcall virtual TLMDImagePrintTask(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDImagePrintTask(void);
	
__published:
	__property Graphics::TBitmap* Picture = {read=FPicture, write=SetPicture};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdimageprinttask */
using namespace Lmdimageprinttask;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdimageprinttaskHPP
