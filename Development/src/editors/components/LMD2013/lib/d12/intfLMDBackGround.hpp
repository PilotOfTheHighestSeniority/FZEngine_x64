// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Intflmdbackground.pas' rev: 20.00

#ifndef IntflmdbackgroundHPP
#define IntflmdbackgroundHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Intflmdbackground
{
//-- type declarations -------------------------------------------------------
__interface ILMDBackground;
typedef System::DelphiInterface<ILMDBackground> _di_ILMDBackground;
__interface  INTERFACE_UUID("{0068598D-C5C6-488F-8E00-D813525C9163}") ILMDBackground  : public System::IInterface 
{
	
public:
	virtual Graphics::TBitmap* __fastcall BackBitmap(void) = 0 ;
	virtual bool __fastcall BackBitmapCheck(void) = 0 ;
	virtual bool __fastcall BackDrawArea(Graphics::TCanvas* Canvas, const Types::TRect &dest, const Types::TPoint &src, System::Word flags = (System::Word)(0x0)) = 0 ;
	virtual bool __fastcall isTransparentSet(void) = 0 ;
	virtual Types::TPoint __fastcall BackMapPoint(const Types::TPoint &aValue) = 0 ;
	virtual HPALETTE __fastcall BackBitmapPalette(void) = 0 ;
	virtual void __fastcall BackUpdate(void) = 0 ;
	virtual Controls::TControl* __fastcall BackControl(int index) = 0 ;
	virtual int __fastcall BackControlCount(void) = 0 ;
};

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Graphics::TBitmap* __fastcall LMDBackBitmap(Controls::TControl* aControl);
extern PACKAGE bool __fastcall LMDBackBitmapCheck(Controls::TControl* aControl);
extern PACKAGE bool __fastcall LMDBackDrawArea(Controls::TControl* aControl, Graphics::TCanvas* Canvas, const Types::TRect &dest, const Types::TPoint &src, System::Word flags);
extern PACKAGE Types::TPoint __fastcall LMDBackMapPoint(Controls::TControl* aControl, const Types::TPoint &aValue);
extern PACKAGE HPALETTE __fastcall LMDBackBitmapPalette(Controls::TControl* aControl);
extern PACKAGE void __fastcall LMDBackUpdate(Classes::TComponent* notComponent, Controls::TControl* aControl)/* overload */;
extern PACKAGE void __fastcall LMDBackUpdate(Controls::TControl* aControl)/* overload */;

}	/* namespace Intflmdbackground */
using namespace Intflmdbackground;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// IntflmdbackgroundHPP
