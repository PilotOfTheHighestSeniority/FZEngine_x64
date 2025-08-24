// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdshapefill.pas' rev: 20.00

#ifndef LmdshapefillHPP
#define LmdshapefillHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdgradient.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdshapefill
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDShapeFill;
class PASCALIMPLEMENTATION TLMDShapeFill : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	Graphics::TBitmap* FBitmap;
	Lmdpngimage::TLMDPNGObject* FPng;
	Lmdgradient::TLMDGradient* FGradient;
	Lmdgraph::TLMDFillStyle FFillStyle;
	Lmdgraph::TLMDTileMode FTileMode;
	void __fastcall SetBitmap(Graphics::TBitmap* aValue);
	void __fastcall SetListBitmap(Graphics::TBitmap* aValue);
	void __fastcall SetGradient(Lmdgradient::TLMDGradient* aValue);
	void __fastcall SetFillStyle(Lmdgraph::TLMDFillStyle aValue);
	void __fastcall SetTileMode(Lmdgraph::TLMDTileMode aValue);
	Graphics::TBitmap* __fastcall GetBitmap(void);
	bool __fastcall GetEmpty(void);
	bool __fastcall GetMustRedraw(void);
	HPALETTE __fastcall GetPalette(void);
	void __fastcall SetPng(const Lmdpngimage::TLMDPNGObject* Value);
	
protected:
	Graphics::TBitmap* FListBitmap;
	
public:
	__fastcall virtual TLMDShapeFill(Classes::TPersistent* Owner);
	__fastcall virtual ~TLMDShapeFill(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	__property bool Empty = {read=GetEmpty, nodefault};
	__property HPALETTE Palette = {read=GetPalette, nodefault};
	__property bool SizeDependent = {read=GetMustRedraw, nodefault};
	__property Graphics::TBitmap* ListBitmap = {read=FListBitmap, write=SetListBitmap};
	__property Graphics::TBitmap* CurrentBitmap = {read=GetBitmap};
	
__published:
	__property Graphics::TBitmap* Bitmap = {read=FBitmap, write=SetBitmap};
	__property Lmdpngimage::TLMDPNGObject* Png = {read=FPng, write=SetPng};
	__property Lmdgraph::TLMDFillStyle Style = {read=FFillStyle, write=SetFillStyle, default=2};
	__property Lmdgradient::TLMDGradient* Gradient = {read=FGradient, write=SetGradient};
	__property Lmdgraph::TLMDTileMode TileMode = {read=FTileMode, write=SetTileMode, default=3};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdshapefill */
using namespace Lmdshapefill;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdshapefillHPP
