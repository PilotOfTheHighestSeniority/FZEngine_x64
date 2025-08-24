// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdgradient.pas' rev: 20.00

#ifndef LmdgradientHPP
#define LmdgradientHPP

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
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdgradient
{
//-- type declarations -------------------------------------------------------
struct TLMDGradientColorEntry
{
	
public:
	Graphics::TColor Color;
	int ColorCount;
	void *Further;
};


#pragma option push -b-
enum TLMDGradientMode { gmTwoColors, gmColorArray };
#pragma option pop

class DELPHICLASS TLMDGradient;
class PASCALIMPLEMENTATION TLMDGradient : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	Lmdgraph::TLMDColorCount FColorCount;
	Graphics::TColor FColor;
	Classes::TList* FColorList;
	Graphics::TColor FEndColor;
	bool FPaletteRealize;
	HPALETTE FPalette;
	Lmdgraph::TLMDGradientStyle FStyle;
	Classes::TList* FColors;
	bool FTwoColors;
	void __fastcall SetColor(Graphics::TColor aValue);
	void __fastcall SetStyle(Lmdgraph::TLMDGradientStyle aValue);
	void __fastcall SetEndColor(Graphics::TColor aValue);
	void __fastcall SetColorCount(Lmdgraph::TLMDColorCount aValue);
	void __fastcall SetPaletteRealize(bool aValue);
	void __fastcall SetTwoColors(bool aValue);
	void __fastcall SetColors(Classes::TList* aValue);
	void __fastcall DestroyPalette(void);
	void __fastcall WriteColorArray(Classes::TWriter* Writer);
	void __fastcall ReadColorArray(Classes::TReader* Reader);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	HPALETTE __fastcall GetPalette(void);
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall virtual TLMDGradient(Classes::TPersistent* Owner);
	__fastcall virtual ~TLMDGradient(void);
	void __fastcall InitPalette(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	void __fastcall PaintGradient(Graphics::TCanvas* aCanvas, const Types::TRect &aRect);
	void __fastcall SetRealPalette(Graphics::TCanvas* aCanvas);
	__property HPALETTE Palette = {read=GetPalette, nodefault};
	__property Classes::TList* ColorList = {read=FColorList};
	__property Classes::TList* Colors = {read=FColors, write=SetColors};
	
__published:
	__property Graphics::TColor Color = {read=FColor, write=SetColor, default=16711680};
	__property Lmdgraph::TLMDColorCount ColorCount = {read=FColorCount, write=SetColorCount, default=16};
	__property Lmdgraph::TLMDGradientStyle Style = {read=FStyle, write=SetStyle, default=1};
	__property Graphics::TColor EndColor = {read=FEndColor, write=SetEndColor, default=0};
	__property bool PaletteRealize = {read=FPaletteRealize, write=SetPaletteRealize, default=0};
	__property bool TwoColors = {read=FTwoColors, write=SetTwoColors, default=1};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdgradient */
using namespace Lmdgradient;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdgradientHPP
