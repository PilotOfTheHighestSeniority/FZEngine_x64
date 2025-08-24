// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdglyphs.pas' rev: 20.00

#ifndef LmdglyphsHPP
#define LmdglyphsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdpngimagelist.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdpngimagefilters.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdglyphs
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDGlyphListMaskUsage { muUnmasked, muMasked, muGlyphList };
#pragma option pop

class DELPHICLASS TLMDGlyphList;
class PASCALIMPLEMENTATION TLMDGlyphList : public Controls::TImageList
{
	typedef Controls::TImageList inherited;
	
private:
	Classes::TBits* Used;
	int FCount;
	int __fastcall AllocateIndex(void);
	
public:
	__fastcall TLMDGlyphList(int AWidth, int AHeight);
	__fastcall virtual ~TLMDGlyphList(void);
	HIDESBASE int __fastcall AddMasked(Graphics::TBitmap* Image, Graphics::TColor MaskColor, TLMDGlyphListMaskUsage aMaskUsage = (TLMDGlyphListMaskUsage)(0x2));
	HIDESBASE void __fastcall Delete(int Index);
	__property int Count = {read=FCount, nodefault};
public:
	/* TCustomImageList.Create */ inline __fastcall virtual TLMDGlyphList(Classes::TComponent* AOwner) : Controls::TImageList(AOwner) { }
	
};


class DELPHICLASS TLMDGlyphCache;
class PASCALIMPLEMENTATION TLMDGlyphCache : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Lmdobjectlist::TLMDObjectList* GlyphLists;
	
public:
	__fastcall TLMDGlyphCache(void);
	__fastcall virtual ~TLMDGlyphCache(void);
	TLMDGlyphList* __fastcall GetList(int AWidth, int AHeight);
	void __fastcall ReturnList(TLMDGlyphList* List);
	bool __fastcall Empty(void);
};


class DELPHICLASS TLMDButtonGlyph;
class PASCALIMPLEMENTATION TLMDButtonGlyph : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	bool FResizable;
	Imglist::TCustomImageList* FImageList;
	Imglist::TCustomImageList* FAlphaImageList;
	int FImageIndex;
	bool FUseImageList;
	Graphics::TIcon* FIcon;
	bool FUseIcon;
	Graphics::TBitmap* FOriginal;
	TLMDGlyphList* FGlyphList;
	StaticArray<int, 5> FIndexs;
	Graphics::TColor FTransparentColor;
	Buttons::TNumGlyphs FNumGlyphs;
	Classes::TNotifyEvent FOnChange;
	bool FStretched;
	int FStrW;
	int FStrH;
	Lmdpngimage::TLMDPNGObject* FPngGlyph;
	bool FUsePng;
	void __fastcall SetUsePng(const bool Value);
	void __fastcall SetPngGlyph(const Lmdpngimage::TLMDPNGObject* Value);
	virtual void __fastcall SetImageList(Imglist::TCustomImageList* NewValue);
	virtual void __fastcall SetAlphaImageList(Imglist::TCustomImageList* NewValue);
	void __fastcall SetImageIndex(int NewValue);
	void __fastcall GlyphChanged(System::TObject* Sender);
	void __fastcall PngChanged(System::TObject* Sender);
	void __fastcall IconChanged(System::TObject* Sender);
	void __fastcall SetGlyph(Graphics::TBitmap* Value);
	void __fastcall SetNumGlyphs(Buttons::TNumGlyphs Value);
	void __fastcall Repaint(void);
	virtual int __fastcall CreateButtonGlyph(Lmdgraph::TLMDExButtonState State, TLMDGlyphListMaskUsage aMaskUsage = (TLMDGlyphListMaskUsage)(0x2));
	void __fastcall DrawButtonGlyph(Graphics::TCanvas* Canvas, const Types::TPoint &GlyphPos, Lmdgraph::TLMDExButtonState State, bool Transparent, Graphics::TColor Color, bool AlphaBlended, TLMDGlyphListMaskUsage MaskUsage = (TLMDGlyphListMaskUsage)(0x2));
	void __fastcall DrawButtonText(Graphics::TCanvas* Canvas, const Lmdtypes::TLMDString Caption, const Types::TRect &TextBounds, Lmdgraph::TLMDExButtonState State, bool Multiline, Classes::TAlignment Alignment, bool Active, bool Transparent, Lmdgraph::TLMDTextDrawType TextDrawType, Lmdclass::TLMDThemeMode ThemeMode, const Themes::TThemedElementDetails &Details, bool ShowAccelChar, bool IsHTML, Lmdhtmlunit::TLMDHTMLRender* HTMLRender, bool ChangeDisabledText);
	void __fastcall CalcButtonLayout(Graphics::TCanvas* Canvas, const Types::TRect &Client, const Types::TPoint &OffsetSize, const Lmdtypes::TLMDString Caption, Buttons::TButtonLayout Layout, int Margin, int Spacing, Types::TPoint &GlyphPos, Types::TRect &TextBounds, bool ShowGlyph, bool ShowText, bool MultiLine, int ArrowWidth, Lmdclass::TLMDThemeMode ThemeMode, const Themes::TThemedElementDetails &Details, bool ShowAccelChar, bool IsHTML, Lmdhtmlunit::TLMDHTMLRender* HTMLRender, Classes::TAlignment Alignments);
	Types::TRect __fastcall GetGlyphSize();
	void __fastcall SetUseIcon(bool NewValue);
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList};
	__property Imglist::TCustomImageList* AlphaImageList = {read=FAlphaImageList, write=SetAlphaImageList};
	__property int ImageIndex = {read=FImageIndex, write=SetImageIndex, default=-1};
	__property bool UseImageList = {read=FUseImageList, write=FUseImageList, nodefault};
	
public:
	__fastcall TLMDButtonGlyph(void);
	__fastcall virtual ~TLMDButtonGlyph(void);
	void __fastcall ResetNumGlyphs(void);
	Types::TRect __fastcall Draw(Graphics::TCanvas* Canvas, const Types::TRect &Client, const Types::TPoint &Offset, const Lmdtypes::TLMDString Caption, Buttons::TButtonLayout Layout, int Margin, int Spacing, Lmdgraph::TLMDExButtonState State, Lmdgraph::TLMDExButtonState GlyphState, Classes::TAlignment Alignment, bool Transparent, bool Multiline, bool Active, bool ShowGlyph, bool ShowText, int ArrowWidth, Lmdgraph::TLMDTextDrawType TextDrawType, Graphics::TColor Color, Lmdclass::TLMDThemeMode ThemeMode, const Themes::TThemedElementDetails &Details, bool ShowAccelChar, bool ImageIsAlphaBlended, bool IsHTML, Lmdhtmlunit::TLMDHTMLRender* HTMLRender, bool ChangeDisabledText, TLMDGlyphListMaskUsage MaskUsage = (TLMDGlyphListMaskUsage)(0x2));
	void __fastcall GetPaintGlyphSize(const Types::TRect &R, Types::TPoint &Size);
	int __fastcall CalcButtonWidth(Graphics::TCanvas* Canvas, int &MaxHeight, const Types::TPoint &Offset, const Lmdtypes::TLMDString Caption, Buttons::TButtonLayout Layout, int Margin, int Spacing, bool ShowGlyph, bool ShowText, bool MultiLine, int ArrowWidth, Lmdclass::TLMDThemeMode ThemeMode, const Themes::TThemedElementDetails &Details, bool ShowAccelChar, bool IsHTML, Lmdhtmlunit::TLMDHTMLRender* HTMLRender);
	__property bool UseIcon = {read=FUseIcon, write=SetUseIcon, nodefault};
	__property Graphics::TIcon* Icon = {read=FIcon};
	__property bool UsePng = {read=FUsePng, write=SetUsePng, nodefault};
	__property Lmdpngimage::TLMDPNGObject* PngGlyph = {read=FPngGlyph, write=SetPngGlyph};
	__property Graphics::TBitmap* Glyph = {read=FOriginal, write=SetGlyph};
	__property Buttons::TNumGlyphs NumGlyphs = {read=FNumGlyphs, write=SetNumGlyphs, default=1};
	__property Types::TRect GlyphSize = {read=GetGlyphSize};
	__property bool Resizable = {read=FResizable, write=FResizable, nodefault};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDGlyphCache* GlyphCache;
extern PACKAGE Graphics::TBitmap* Pattern;
extern PACKAGE int ButtonCount;

}	/* namespace Lmdglyphs */
using namespace Lmdglyphs;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdglyphsHPP
