// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdglyph.pas' rev: 20.00

#ifndef LmdglyphHPP
#define LmdglyphHPP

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
#include <Controls.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdbuttonbase.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Lmdglyphtextlayout.hpp>	// Pascal unit
#include <Lmdimagelist.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdglyph
{
//-- type declarations -------------------------------------------------------
typedef ShortInt TLMDNumGlyphs;

class DELPHICLASS TLMDXGlyphList;
class PASCALIMPLEMENTATION TLMDXGlyphList : public Lmdimagelist::TLMDImageListItem
{
	typedef Lmdimagelist::TLMDImageListItem inherited;
	
private:
	int FCount;
	Classes::TBits* FUsedBA;
	int __fastcall AllocateIndex(void);
	
public:
	__fastcall TLMDXGlyphList(int aWidth, int aHeight);
	__fastcall virtual ~TLMDXGlyphList(void);
	HIDESBASE int __fastcall Add(Graphics::TBitmap* Image, Graphics::TBitmap* Mask);
	HIDESBASE int __fastcall AddMasked(Graphics::TBitmap* Image, Graphics::TColor MaskColor);
	HIDESBASE void __fastcall Delete(int Index);
	__property int Count = {read=FCount, nodefault};
public:
	/* TLMDImageListItem.Create */ inline __fastcall virtual TLMDXGlyphList(Classes::TComponent* aOwner) : Lmdimagelist::TLMDImageListItem(aOwner) { }
	
};


class DELPHICLASS TLMDXGlyphCache;
class PASCALIMPLEMENTATION TLMDXGlyphCache : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TList* FList;
	
public:
	__fastcall TLMDXGlyphCache(void);
	__fastcall virtual ~TLMDXGlyphCache(void);
	TLMDXGlyphList* __fastcall GetList(int aWidth, int aHeight);
	void __fastcall FreeList(TLMDXGlyphList* aList);
	bool __fastcall Empty(void);
};


#pragma option push -b-
enum TLMDGlyphStyle { gsStandard, gsExplorer };
#pragma option pop

class DELPHICLASS TLMDGlyph;
class PASCALIMPLEMENTATION TLMDGlyph : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Graphics::TBitmap* FBitmap;
	StaticArray<int, 9> FIndexs;
	TLMDXGlyphList* FGlyphList;
	TLMDNumGlyphs FNumGlyphs;
	Classes::TNotifyEvent FOnChange;
	TLMDGlyphStyle FStyle;
	Types::TRect FDrawnRect;
	Types::TRect FGlyphRect;
	Types::TRect FTextRect;
	Graphics::TColor FTransparentColor;
	void __fastcall SetGlyph(Graphics::TBitmap* aValue);
	void __fastcall SetNumGlyphs(TLMDNumGlyphs aValue);
	void __fastcall SetStyle(TLMDGlyphStyle aValue);
	void __fastcall GetGlyphChange(System::TObject* Sender);
	void __fastcall Init(void);
	
public:
	__fastcall TLMDGlyph(void);
	__fastcall virtual ~TLMDGlyph(void);
	void __fastcall DrawButtonGlyphAndText(Graphics::TCanvas* aCanvas, const System::UnicodeString aString, Lmd3dcaption::TLMD3DCaption* Effects, const Types::TRect &aDest, Lmdbuttonbase::TLMDButtonState State, Lmdglyphtextlayout::TLMDGlyphTextLayout* aLayout, Lmdgraph::TLMDDrawTextStyles ExtFlags, bool MultiLine, int flags);
	int __fastcall GetButtonGlyph(Lmdbuttonbase::TLMDButtonState State);
	void __fastcall GetStateBitmap(Lmdbuttonbase::TLMDButtonState State, Graphics::TBitmap* bmp);
	__property Graphics::TBitmap* Glyph = {read=FBitmap, write=SetGlyph};
	__property TLMDNumGlyphs NumGlyphs = {read=FNumGlyphs, write=SetNumGlyphs, nodefault};
	__property TLMDGlyphStyle Style = {read=FStyle, write=SetStyle, nodefault};
	__property Types::TRect DrawnRect = {read=FDrawnRect};
	__property Types::TRect GlyphRect = {read=FGlyphRect};
	__property Types::TRect TextRect = {read=FTextRect};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDXGlyphCache* LMDGlyphCache;

}	/* namespace Lmdglyph */
using namespace Lmdglyph;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdglyphHPP
