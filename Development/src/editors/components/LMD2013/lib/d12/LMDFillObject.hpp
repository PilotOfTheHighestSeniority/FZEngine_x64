// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfillobject.pas' rev: 20.00

#ifndef LmdfillobjectHPP
#define LmdfillobjectHPP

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
#include <Lmdshapefill.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfillobject
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDFillOption { foFillInner, foQuickDraw, foGrUseBitmap };
#pragma option pop

typedef Set<TLMDFillOption, foFillInner, foGrUseBitmap>  TLMDFillOptions;

class DELPHICLASS TLMDFillObject;
class PASCALIMPLEMENTATION TLMDFillObject : public Lmdshapefill::TLMDShapeFill
{
	typedef Lmdshapefill::TLMDShapeFill inherited;
	
private:
	Lmdgraph::TLMDAlignment FAlignment;
	int FOffsetX;
	int FOffsetY;
	Graphics::TBrush* FBrush;
	TLMDFillOptions FOptions;
	System::Byte FAlphaLevel;
	void __fastcall SetAlignment(Lmdgraph::TLMDAlignment aValue);
	void __fastcall SetBrush(Graphics::TBrush* aValue);
	void __fastcall SetInteger(int Index, int aValue);
	void __fastcall SetOptions(TLMDFillOptions aValue);
	bool __fastcall GetTransparent(void);
	void __fastcall SetAlphaLevel(const System::Byte Value);
	
public:
	__fastcall virtual TLMDFillObject(Classes::TPersistent* AOwner);
	__fastcall virtual ~TLMDFillObject(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	bool __fastcall ClipFill(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TColor orgC, int pos);
	bool __fastcall FillCanvas(Graphics::TCanvas* aCanvas, const Types::TRect &aRect, Graphics::TColor orgC);
	__property bool Transparent = {read=GetTransparent, nodefault};
	
__published:
	__property System::Byte AlphaLevel = {read=FAlphaLevel, write=SetAlphaLevel, default=255};
	__property Lmdgraph::TLMDAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property Graphics::TBrush* Brush = {read=FBrush, write=SetBrush};
	__property int OffsetX = {read=FOffsetX, write=SetInteger, index=0, default=0};
	__property int OffsetY = {read=FOffsetY, write=SetInteger, index=1, default=0};
	__property TLMDFillOptions Options = {read=FOptions, write=SetOptions, default=5};
	__property Style = {default=0};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdfillobject */
using namespace Lmdfillobject;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfillobjectHPP
