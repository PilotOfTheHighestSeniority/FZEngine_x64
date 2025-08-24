// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddckstyleelems.pas' rev: 20.00

#ifndef LmddckstyleelemsHPP
#define LmddckstyleelemsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Graphutil.hpp>	// Pascal unit
#include <Strutils.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdxml.hpp>	// Pascal unit
#include <Lmddckclass.hpp>	// Pascal unit
#include <Lmddckcst.hpp>	// Pascal unit
#include <Lmddckstyles.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddckstyleelems
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDPanelBtnKind { pbMenu, pbPin, pbMaximize, pbClose };
#pragma option pop

typedef Set<TLMDPanelBtnKind, pbMenu, pbClose>  TLMDPanelBtnKinds;

class DELPHICLASS TLMDSiteBackElem;
class PASCALIMPLEMENTATION TLMDSiteBackElem : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	bool FDragContent;
	bool FAnimateDragRect;
	bool FAnimateHotSpots;
	
public:
	Lmddckstyles::TLMDElemState* __fastcall GetBack(bool AIsFloating, bool AIdDoc);
	void __fastcall GetAreas(const Types::TRect &R, bool AIsFloating, bool AIdDoc, /* out */ Types::TRect &AContent);
	
__published:
	__property Lmddckstyles::TLMDElemState* Normal = {read=GetState, index=0};
	__property Lmddckstyles::TLMDMargins* NormalContent = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* Floating = {read=GetState, index=1};
	__property Lmddckstyles::TLMDMargins* FloatingContent = {read=GetMargins, index=1};
	__property Lmddckstyles::TLMDElemState* Doc = {read=GetState, index=2};
	__property Lmddckstyles::TLMDMargins* DocContent = {read=GetMargins, index=2};
	__property bool DragContent = {read=FDragContent, write=FDragContent, nodefault};
	__property bool AnimateDragRect = {read=FAnimateDragRect, write=FAnimateDragRect, nodefault};
	__property bool AnimateHotSpots = {read=FAnimateHotSpots, write=FAnimateHotSpots, nodefault};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDSiteBackElem(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDSiteBackElem(void) { }
	
};


class DELPHICLASS TLMDPinAreaBase;
class PASCALIMPLEMENTATION TLMDPinAreaBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	Controls::TAlign FSide;
	int FSpacerSize;
	Graphics::TColor FHotTextColor;
	Graphics::TColor FNormalTextColor;
	bool FShowTabImage;
	
protected:
	__property int SpacerWidth = {read=FSpacerSize, write=FSpacerSize, nodefault};
	__property int SpacerHeight = {read=FSpacerSize, write=FSpacerSize, nodefault};
	
public:
	int __fastcall GetSize(Graphics::TFont* AFont);
	int __fastcall GetSpacerSize(void);
	Lmddckstyles::TLMDElemState* __fastcall GetTab(bool AIsHot);
	Graphics::TColor __fastcall GetTextColor(bool AIsHot);
	
__published:
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
	__property Lmddckstyles::TLMDMargins* Content = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* NormalTab = {read=GetState, index=1};
	__property Graphics::TColor NormalTextColor = {read=FNormalTextColor, write=FNormalTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* HotTab = {read=GetState, index=2};
	__property Graphics::TColor HotTextColor = {read=FHotTextColor, write=FHotTextColor, nodefault};
	__property Lmddckstyles::TLMDMargins* TabContent = {read=GetMargins, index=1};
	__property bool ShowTabImage = {read=FShowTabImage, write=FShowTabImage, nodefault};
	__property Lmddckstyles::TLMDElemState* Spacer = {read=GetState, index=3};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDPinAreaBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDPinAreaBase(void) { }
	
};


class DELPHICLASS TLMDLeftPinAreaElem;
class PASCALIMPLEMENTATION TLMDLeftPinAreaElem : public TLMDPinAreaBase
{
	typedef TLMDPinAreaBase inherited;
	
__published:
	__property SpacerHeight;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDLeftPinAreaElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinAreaBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDLeftPinAreaElem(void) { }
	
};


class DELPHICLASS TLMDTopPinAreaElem;
class PASCALIMPLEMENTATION TLMDTopPinAreaElem : public TLMDPinAreaBase
{
	typedef TLMDPinAreaBase inherited;
	
__published:
	__property SpacerWidth;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTopPinAreaElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinAreaBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTopPinAreaElem(void) { }
	
};


class DELPHICLASS TLMDRightPinAreaElem;
class PASCALIMPLEMENTATION TLMDRightPinAreaElem : public TLMDPinAreaBase
{
	typedef TLMDPinAreaBase inherited;
	
__published:
	__property SpacerHeight;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDRightPinAreaElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinAreaBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDRightPinAreaElem(void) { }
	
};


class DELPHICLASS TLMDBottomPinAreaElem;
class PASCALIMPLEMENTATION TLMDBottomPinAreaElem : public TLMDPinAreaBase
{
	typedef TLMDPinAreaBase inherited;
	
__published:
	__property SpacerWidth;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDBottomPinAreaElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinAreaBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDBottomPinAreaElem(void) { }
	
};


class DELPHICLASS TLMDPinPanelBase;
class PASCALIMPLEMENTATION TLMDPinPanelBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	int FSplitterSize;
	Controls::TAlign FSide;
	
protected:
	__property int SplitterWidth = {read=FSplitterSize, write=FSplitterSize, nodefault};
	__property int SplitterHeight = {read=FSplitterSize, write=FSplitterSize, nodefault};
	
public:
	void __fastcall GetAreas(const Types::TRect &R, /* out */ Types::TRect &ASplitter, /* out */ Types::TRect &AContent);
	
__published:
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
	__property Lmddckstyles::TLMDElemState* Splitter = {read=GetState, index=1};
	__property Lmddckstyles::TLMDMargins* Content = {read=GetMargins, index=0};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDPinPanelBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDPinPanelBase(void) { }
	
};


class DELPHICLASS TLMDLeftPinPanelElem;
class PASCALIMPLEMENTATION TLMDLeftPinPanelElem : public TLMDPinPanelBase
{
	typedef TLMDPinPanelBase inherited;
	
__published:
	__property SplitterWidth;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDLeftPinPanelElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinPanelBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDLeftPinPanelElem(void) { }
	
};


class DELPHICLASS TLMDTopPinPanelElem;
class PASCALIMPLEMENTATION TLMDTopPinPanelElem : public TLMDPinPanelBase
{
	typedef TLMDPinPanelBase inherited;
	
__published:
	__property SplitterHeight;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTopPinPanelElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinPanelBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTopPinPanelElem(void) { }
	
};


class DELPHICLASS TLMDRightPinPanelElem;
class PASCALIMPLEMENTATION TLMDRightPinPanelElem : public TLMDPinPanelBase
{
	typedef TLMDPinPanelBase inherited;
	
__published:
	__property SplitterWidth;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDRightPinPanelElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinPanelBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDRightPinPanelElem(void) { }
	
};


class DELPHICLASS TLMDBottomPinPanelElem;
class PASCALIMPLEMENTATION TLMDBottomPinPanelElem : public TLMDPinPanelBase
{
	typedef TLMDPinPanelBase inherited;
	
__published:
	__property SplitterHeight;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDBottomPinPanelElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDPinPanelBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDBottomPinPanelElem(void) { }
	
};


class DELPHICLASS TLMDSeqZoneBase;
class PASCALIMPLEMENTATION TLMDSeqZoneBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	int FSplitterSize;
	
protected:
	__property int SplitterWidth = {read=FSplitterSize, write=FSplitterSize, nodefault};
	__property int SplitterHeight = {read=FSplitterSize, write=FSplitterSize, nodefault};
	
public:
	int __fastcall GetSplitterSize(void);
	
__published:
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
	__property Lmddckstyles::TLMDMargins* Content = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* Splitter = {read=GetState, index=1};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDSeqZoneBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDSeqZoneBase(void) { }
	
};


class DELPHICLASS TLMDHorzZoneElem;
class PASCALIMPLEMENTATION TLMDHorzZoneElem : public TLMDSeqZoneBase
{
	typedef TLMDSeqZoneBase inherited;
	
__published:
	__property SplitterWidth;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDHorzZoneElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDSeqZoneBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDHorzZoneElem(void) { }
	
};


class DELPHICLASS TLMDVertZoneElem;
class PASCALIMPLEMENTATION TLMDVertZoneElem : public TLMDSeqZoneBase
{
	typedef TLMDSeqZoneBase inherited;
	
__published:
	__property SplitterHeight;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDVertZoneElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDSeqZoneBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDVertZoneElem(void) { }
	
};


#pragma option push -b-
enum TLMDZoneTabState { ztsNormal, ztsSelected, ztsHot };
#pragma option pop

struct TLMDTabedAreaPart
{
	
private:
	#pragma option push -b-
	enum _TLMDTabedAreaPart__1 { tapBack, tapTabArea, tapTab, tapSpacer };
	#pragma option pop
	
	
public:
	bool IsActive;
	_TLMDTabedAreaPart__1 Part;
	TLMDZoneTabState TabState;
};


struct TLMDTabedAreaColor
{
	
public:
	bool IsActive;
	TLMDZoneTabState TabState;
};


class DELPHICLASS TLMDTabedAreaBase;
class PASCALIMPLEMENTATION TLMDTabedAreaBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	int FSpacerWidth;
	bool FShowTabImage;
	
protected:
	virtual Lmddckstyles::TLMDElemState* __fastcall GetPart(const TLMDTabedAreaPart P) = 0 ;
	virtual Graphics::TColor __fastcall GetColor(const TLMDTabedAreaColor C) = 0 ;
	virtual bool __fastcall TabsAtTop(void) = 0 ;
	
public:
	Lmddckstyles::TLMDElemState* __fastcall GetBack(bool AIsActive);
	Lmddckstyles::TLMDElemState* __fastcall GetTabArea(bool AIsActive);
	Lmddckstyles::TLMDElemState* __fastcall GetTab(bool AIsActive, TLMDZoneTabState AState);
	Graphics::TColor __fastcall GetTextColor(bool AIsActive, TLMDZoneTabState AState);
	Lmddckstyles::TLMDElemState* __fastcall GetSpacer(bool AIsActive);
	void __fastcall GetAreas(const Types::TRect &R, Graphics::TFont* AFont, /* out */ Types::TRect &AContent, /* out */ Types::TRect &ATabArea);
	
__published:
	__property Lmddckstyles::TLMDMargins* Content = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDMargins* ContentClip = {read=GetMargins, index=1};
	__property Lmddckstyles::TLMDMargins* TabAreaContent = {read=GetMargins, index=2};
	__property Lmddckstyles::TLMDMargins* TabContent = {read=GetMargins, index=3};
	__property bool ShowTabImage = {read=FShowTabImage, write=FShowTabImage, nodefault};
	__property Lmddckstyles::TLMDMargins* SelectedMargins = {read=GetMargins, index=4};
	__property int SpacerWidth = {read=FSpacerWidth, write=FSpacerWidth, nodefault};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTabedAreaBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTabedAreaBase(void) { }
	
};


#pragma option push -b-
enum TLMDTabBtnKind { tbClose, tbLeft, tbRight, tbMenu };
#pragma option pop

typedef Set<TLMDTabBtnKind, tbClose, tbMenu>  TLMDTabBtnKinds;

typedef StaticArray<Types::TRect, 4> TLMDTabBtnAreas;

#pragma option push -b-
enum Lmddckstyleelems__61 { tbsAreaActive, tbsTabSelected, tbsTabHot, tbsHot, tbsHotDown };
#pragma option pop

typedef Set<Lmddckstyleelems__61, tbsAreaActive, tbsHotDown>  TLMDTabedAreaBtnState;

class DELPHICLASS TLMDTabedAreaBtnBase;
class PASCALIMPLEMENTATION TLMDTabedAreaBtnBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	int FWidth;
	int FHeight;
	bool FShowClose;
	Types::TRect __fastcall DoGetArea(const Types::TRect &AParent, int AWidth, int AHeight, Lmddckstyles::TLMDMargins* AMargins)/* overload */;
	Types::TRect __fastcall DoGetArea(const Types::TRect &AParent, Lmddckstyles::TLMDMargins* AMargins)/* overload */;
	
public:
	virtual TLMDTabBtnKinds __fastcall ShowButtons(void) = 0 ;
	virtual void __fastcall GetCloseArea(const Types::TRect &AParent, /* out */ Types::TRect &AButton) = 0 ;
	virtual void __fastcall GetGroupAreas(const Types::TRect &AParent, TLMDTabBtnKinds AKinds, /* out */ Types::TRect *AButtons, /* out */ Types::TRect &AGroup) = 0 ;
	virtual Lmddckstyles::TLMDElemState* __fastcall GetStates(TLMDTabBtnKind AKind, TLMDTabedAreaBtnState AState) = 0 ;
	
__published:
	__property int Width = {read=FWidth, write=FWidth, nodefault};
	__property int Height = {read=FHeight, write=FHeight, nodefault};
	__property bool ShowClose = {read=FShowClose, write=FShowClose, nodefault};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTabedAreaBtnBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTabedAreaBtnBase(void) { }
	
};


class DELPHICLASS TLMDTabZoneElem;
class PASCALIMPLEMENTATION TLMDTabZoneElem : public TLMDTabedAreaBase
{
	typedef TLMDTabedAreaBase inherited;
	
private:
	Graphics::TColor FHotTextColor;
	Graphics::TColor FNormalTextColor;
	Graphics::TColor FSelectedTextColor;
	
protected:
	virtual Lmddckstyles::TLMDElemState* __fastcall GetPart(const TLMDTabedAreaPart P);
	virtual Graphics::TColor __fastcall GetColor(const TLMDTabedAreaColor C);
	virtual bool __fastcall TabsAtTop(void);
	
__published:
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
	__property Lmddckstyles::TLMDElemState* TabArea = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* NormalTab = {read=GetState, index=2};
	__property Graphics::TColor NormalTextColor = {read=FNormalTextColor, write=FNormalTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* HotTab = {read=GetState, index=3};
	__property Graphics::TColor HotTextColor = {read=FHotTextColor, write=FHotTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* SelectedTab = {read=GetState, index=4};
	__property Graphics::TColor SelectedTextColor = {read=FSelectedTextColor, write=FSelectedTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* Spacer = {read=GetState, index=5};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTabZoneElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDTabedAreaBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTabZoneElem(void) { }
	
};


class DELPHICLASS TLMDTabZoneButtonElem;
class PASCALIMPLEMENTATION TLMDTabZoneButtonElem : public TLMDTabedAreaBtnBase
{
	typedef TLMDTabedAreaBtnBase inherited;
	
public:
	virtual TLMDTabBtnKinds __fastcall ShowButtons(void);
	virtual void __fastcall GetCloseArea(const Types::TRect &AParent, /* out */ Types::TRect &AButton);
	virtual void __fastcall GetGroupAreas(const Types::TRect &AParent, TLMDTabBtnKinds AKinds, /* out */ Types::TRect *AButtons, /* out */ Types::TRect &AGroup);
	virtual Lmddckstyles::TLMDElemState* __fastcall GetStates(TLMDTabBtnKind AKind, TLMDTabedAreaBtnState AState);
	
__published:
	__property Lmddckstyles::TLMDElemState* NormalClose = {read=GetState, index=0};
	__property Lmddckstyles::TLMDElemState* SelectedClose = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* TabHotClose = {read=GetState, index=2};
	__property Lmddckstyles::TLMDElemState* HotClose = {read=GetState, index=3};
	__property Lmddckstyles::TLMDElemState* DownClose = {read=GetState, index=4};
	__property Lmddckstyles::TLMDMargins* CloseMargins = {read=GetMargins, index=0};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTabZoneButtonElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDTabedAreaBtnBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTabZoneButtonElem(void) { }
	
};


class DELPHICLASS TLMDDocsZoneElem;
class PASCALIMPLEMENTATION TLMDDocsZoneElem : public TLMDTabedAreaBase
{
	typedef TLMDTabedAreaBase inherited;
	
private:
	Graphics::TColor FHotTextColor;
	Graphics::TColor FActiveSelectedTextColor;
	Graphics::TColor FNormalTextColor;
	Graphics::TColor FInactiveSelectedTextColor;
	
protected:
	virtual Lmddckstyles::TLMDElemState* __fastcall GetPart(const TLMDTabedAreaPart P);
	virtual Graphics::TColor __fastcall GetColor(const TLMDTabedAreaColor C);
	virtual bool __fastcall TabsAtTop(void);
	
__published:
	__property Lmddckstyles::TLMDElemState* InactiveBack = {read=GetState, index=0};
	__property Lmddckstyles::TLMDElemState* ActiveBack = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* InactiveTabArea = {read=GetState, index=2};
	__property Lmddckstyles::TLMDElemState* ActiveTabArea = {read=GetState, index=3};
	__property Lmddckstyles::TLMDElemState* NormalTab = {read=GetState, index=4};
	__property Graphics::TColor NormalTextColor = {read=FNormalTextColor, write=FNormalTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* HotTab = {read=GetState, index=5};
	__property Graphics::TColor HotTextColor = {read=FHotTextColor, write=FHotTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* InactiveSelectedTab = {read=GetState, index=6};
	__property Graphics::TColor InactiveSelectedTextColor = {read=FInactiveSelectedTextColor, write=FInactiveSelectedTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* ActiveSelectedTab = {read=GetState, index=7};
	__property Graphics::TColor ActiveSelectedTextColor = {read=FActiveSelectedTextColor, write=FActiveSelectedTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* Spacer = {read=GetState, index=8};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDDocsZoneElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDTabedAreaBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDDocsZoneElem(void) { }
	
};


class DELPHICLASS TLMDDocsZoneButtonElem;
class PASCALIMPLEMENTATION TLMDDocsZoneButtonElem : public TLMDTabedAreaBtnBase
{
	typedef TLMDTabedAreaBtnBase inherited;
	
public:
	virtual TLMDTabBtnKinds __fastcall ShowButtons(void);
	virtual void __fastcall GetCloseArea(const Types::TRect &AParent, /* out */ Types::TRect &AButton);
	virtual void __fastcall GetGroupAreas(const Types::TRect &AParent, TLMDTabBtnKinds AKinds, /* out */ Types::TRect *AButtons, /* out */ Types::TRect &AGroup);
	virtual Lmddckstyles::TLMDElemState* __fastcall GetStates(TLMDTabBtnKind AKind, TLMDTabedAreaBtnState AState);
	
__published:
	__property Lmddckstyles::TLMDElemState* InactiveClose = {read=GetState, index=0};
	__property Lmddckstyles::TLMDElemState* InactiveSelectedClose = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* ActiveClose = {read=GetState, index=2};
	__property Lmddckstyles::TLMDElemState* ActiveSelectedClose = {read=GetState, index=3};
	__property Lmddckstyles::TLMDElemState* TabHotClose = {read=GetState, index=4};
	__property Lmddckstyles::TLMDElemState* HotClose = {read=GetState, index=5};
	__property Lmddckstyles::TLMDElemState* DownClose = {read=GetState, index=6};
	__property Lmddckstyles::TLMDMargins* CloseMargins = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* InactiveLeft = {read=GetState, index=7};
	__property Lmddckstyles::TLMDElemState* ActiveLeft = {read=GetState, index=8};
	__property Lmddckstyles::TLMDElemState* HotLeft = {read=GetState, index=9};
	__property Lmddckstyles::TLMDElemState* DownLeft = {read=GetState, index=10};
	__property Lmddckstyles::TLMDElemState* InactiveRight = {read=GetState, index=11};
	__property Lmddckstyles::TLMDElemState* ActiveRight = {read=GetState, index=12};
	__property Lmddckstyles::TLMDElemState* HotRight = {read=GetState, index=13};
	__property Lmddckstyles::TLMDElemState* DownRight = {read=GetState, index=14};
	__property Lmddckstyles::TLMDElemState* InactiveMenu = {read=GetState, index=15};
	__property Lmddckstyles::TLMDElemState* ActiveMenu = {read=GetState, index=16};
	__property Lmddckstyles::TLMDElemState* HotMenu = {read=GetState, index=17};
	__property Lmddckstyles::TLMDElemState* DownMenu = {read=GetState, index=18};
	__property Lmddckstyles::TLMDMargins* GroupContent = {read=GetMargins, index=1};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDDocsZoneButtonElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDTabedAreaBtnBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDDocsZoneButtonElem(void) { }
	
};


class DELPHICLASS TLMDPanelZoneElem;
class PASCALIMPLEMENTATION TLMDPanelZoneElem : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
__published:
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
	__property Lmddckstyles::TLMDMargins* Content = {read=GetMargins, index=0};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDPanelZoneElem(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDPanelZoneElem(void) { }
	
};


class DELPHICLASS TLMDEmptyZoneElem;
class PASCALIMPLEMENTATION TLMDEmptyZoneElem : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
__published:
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDEmptyZoneElem(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDEmptyZoneElem(void) { }
	
};


#pragma option push -b-
enum TLMDVertAlign { vaTop, vaCenter, vaBottom };
#pragma option pop

#pragma option push -b-
enum Lmddckstyleelems__42 { fbsActive, fbsPinned, fbsMaximized };
#pragma option pop

typedef Set<Lmddckstyleelems__42, fbsActive, fbsMaximized>  TLMDFrameBtnState;

struct TLMDButtonsData
{
	
public:
	TLMDPanelBtnKinds Kinds;
	Types::TRect Group;
	StaticArray<Types::TRect, 4> Buttons;
	StaticArray<Types::TRect, 4> Spacers;
	TLMDPanelBtnKind Hot;
	bool HotDown;
};


class DELPHICLASS TLMDFrameBtnBase;
class PASCALIMPLEMENTATION TLMDFrameBtnBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	int FWidth;
	int FHeight;
	int FSpacerWidth;
	TLMDVertAlign FGroupVertAlign;
	
public:
	void __fastcall GetAreas(const Types::TRect &AParent, TLMDPanelBtnKinds AKinds, TLMDButtonsData &AData);
	Lmddckstyles::TLMDElemState* __fastcall GetStates(TLMDPanelBtnKind AKind, const TLMDButtonsData &AData, TLMDFrameBtnState AState);
	void __fastcall Draw(Graphics::TCanvas* ACanvas, const TLMDButtonsData &AData, TLMDFrameBtnState AState);
	
__published:
	__property Lmddckstyles::TLMDElemState* GroupBack = {read=GetState, index=0};
	__property TLMDVertAlign GroupVertAlign = {read=FGroupVertAlign, write=FGroupVertAlign, nodefault};
	__property Lmddckstyles::TLMDMargins* GroupContent = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* InactiveMenu = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* ActiveMenu = {read=GetState, index=2};
	__property Lmddckstyles::TLMDElemState* HotMenu = {read=GetState, index=3};
	__property Lmddckstyles::TLMDElemState* DownMenu = {read=GetState, index=4};
	__property Lmddckstyles::TLMDElemState* InactivePin = {read=GetState, index=5};
	__property Lmddckstyles::TLMDElemState* ActivePin = {read=GetState, index=6};
	__property Lmddckstyles::TLMDElemState* HotPin = {read=GetState, index=7};
	__property Lmddckstyles::TLMDElemState* DownPin = {read=GetState, index=8};
	__property Lmddckstyles::TLMDElemState* InactiveUnpin = {read=GetState, index=9};
	__property Lmddckstyles::TLMDElemState* ActiveUnpin = {read=GetState, index=10};
	__property Lmddckstyles::TLMDElemState* HotUnpin = {read=GetState, index=11};
	__property Lmddckstyles::TLMDElemState* DownUnpin = {read=GetState, index=12};
	__property Lmddckstyles::TLMDElemState* InactiveMaximize = {read=GetState, index=13};
	__property Lmddckstyles::TLMDElemState* ActiveMaximize = {read=GetState, index=14};
	__property Lmddckstyles::TLMDElemState* HotMaximize = {read=GetState, index=15};
	__property Lmddckstyles::TLMDElemState* DownMaximize = {read=GetState, index=16};
	__property Lmddckstyles::TLMDElemState* InactiveRestore = {read=GetState, index=17};
	__property Lmddckstyles::TLMDElemState* ActiveRestore = {read=GetState, index=18};
	__property Lmddckstyles::TLMDElemState* HotRestore = {read=GetState, index=19};
	__property Lmddckstyles::TLMDElemState* DownRestore = {read=GetState, index=20};
	__property Lmddckstyles::TLMDElemState* InactiveClose = {read=GetState, index=21};
	__property Lmddckstyles::TLMDElemState* ActiveClose = {read=GetState, index=22};
	__property Lmddckstyles::TLMDElemState* HotClose = {read=GetState, index=23};
	__property Lmddckstyles::TLMDElemState* DownClose = {read=GetState, index=24};
	__property int Width = {read=FWidth, write=FWidth, nodefault};
	__property int Height = {read=FHeight, write=FHeight, nodefault};
	__property Lmddckstyles::TLMDMargins* Margins = {read=GetMargins, index=1};
	__property Lmddckstyles::TLMDElemState* Spacer = {read=GetState, index=25};
	__property int SpacerWidth = {read=FSpacerWidth, write=FSpacerWidth, nodefault};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDFrameBtnBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDFrameBtnBase(void) { }
	
};


class DELPHICLASS TLMDPanelButtonElem;
class PASCALIMPLEMENTATION TLMDPanelButtonElem : public TLMDFrameBtnBase
{
	typedef TLMDFrameBtnBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDPanelButtonElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDFrameBtnBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDPanelButtonElem(void) { }
	
};


class DELPHICLASS TLMDPanelElem;
class PASCALIMPLEMENTATION TLMDPanelElem : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	Graphics::TColor FInactiveTextColor;
	Graphics::TColor FActiveTextColor;
	bool FShowHeaderImage;
	Graphics::TColor FDefaultColor;
	
public:
	void __fastcall GetAreas(const Types::TRect &R, bool AShowCaption, Graphics::TFont* AFont, /* out */ Types::TRect &ACaption, /* out */ Types::TRect &AContent);
	Lmddckstyles::TLMDElemState* __fastcall GetCaption(bool AIsActive);
	Graphics::TColor __fastcall GetTextColor(bool AIsActive);
	Lmddckstyles::TLMDElemState* __fastcall GetFiller(bool AIsActive);
	
__published:
	__property Lmddckstyles::TLMDElemState* InactiveCaption = {read=GetState, index=0};
	__property Graphics::TColor InactiveTextColor = {read=FInactiveTextColor, write=FInactiveTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* InactiveFiller = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* ActiveCaption = {read=GetState, index=2};
	__property Graphics::TColor ActiveTextColor = {read=FActiveTextColor, write=FActiveTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* ActiveFiller = {read=GetState, index=3};
	__property Lmddckstyles::TLMDMargins* CaptionContent = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDMargins* FillerMargins = {read=GetMargins, index=1};
	__property bool ShowHeaderImage = {read=FShowHeaderImage, write=FShowHeaderImage, nodefault};
	__property Graphics::TColor DefaultColor = {read=FDefaultColor, write=FDefaultColor, nodefault};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDPanelElem(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDPanelElem(void) { }
	
};


#pragma option push -b-
enum TLMDFloatBorderKind { fbNormal, fbTool, fbCustom };
#pragma option pop

class DELPHICLASS TLMDFloatFrameBase;
class PASCALIMPLEMENTATION TLMDFloatFrameBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	Graphics::TColor FInactiveTextColor;
	Graphics::TColor FActiveTextColor;
	bool FShowHeaderImage;
	TLMDFloatBorderKind FBorderKind;
	
public:
	virtual bool __fastcall HasCaption(void);
	void __fastcall GetAreas(const Types::TRect &R, Graphics::TFont* AFont, /* out */ Types::TRect &ACaption, /* out */ Types::TRect &AFrameContent);
	Lmddckstyles::TLMDElemState* __fastcall GetFrame(bool AIsActive);
	Lmddckstyles::TLMDElemState* __fastcall GetCaption(bool AIsActive);
	Graphics::TColor __fastcall GetTextColor(bool AIsActive);
	Lmddckstyles::TLMDElemState* __fastcall GetFiller(bool AIsActive);
	
protected:
	__property Lmddckstyles::TLMDMargins* CaptionMargins = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* InactiveCaption = {read=GetState, index=0};
	__property Graphics::TColor InactiveTextColor = {read=FInactiveTextColor, write=FInactiveTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* InactiveFiller = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* ActiveCaption = {read=GetState, index=2};
	__property Graphics::TColor ActiveTextColor = {read=FActiveTextColor, write=FActiveTextColor, nodefault};
	__property Lmddckstyles::TLMDElemState* ActiveFiller = {read=GetState, index=3};
	__property Lmddckstyles::TLMDMargins* CaptionContent = {read=GetMargins, index=1};
	__property Lmddckstyles::TLMDMargins* FillerMargins = {read=GetMargins, index=2};
	__property bool ShowHeaderImage = {read=FShowHeaderImage, write=FShowHeaderImage, nodefault};
	
__published:
	__property Lmddckstyles::TLMDElemState* InactiveFrame = {read=GetState, index=4};
	__property Lmddckstyles::TLMDElemState* ActiveFrame = {read=GetState, index=5};
	__property Lmddckstyles::TLMDMargins* FrameContent = {read=GetMargins, index=3};
	__property TLMDFloatBorderKind BorderKind = {read=FBorderKind, write=FBorderKind, nodefault};
	__property Lmddckstyles::TLMDElemState* WindowRegion = {read=GetState, index=6};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDFloatFrameBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDFloatFrameBase(void) { }
	
};


class DELPHICLASS TLMDCaptionFrameBase;
class PASCALIMPLEMENTATION TLMDCaptionFrameBase : public TLMDFloatFrameBase
{
	typedef TLMDFloatFrameBase inherited;
	
public:
	virtual bool __fastcall HasCaption(void);
	
__published:
	__property CaptionMargins;
	__property InactiveCaption;
	__property InactiveTextColor;
	__property InactiveFiller;
	__property ActiveCaption;
	__property ActiveTextColor;
	__property ActiveFiller;
	__property CaptionContent;
	__property FillerMargins;
	__property ShowHeaderImage;
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDCaptionFrameBase(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDFloatFrameBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDCaptionFrameBase(void) { }
	
};


class DELPHICLASS TLMDPanelFormElem;
class PASCALIMPLEMENTATION TLMDPanelFormElem : public TLMDFloatFrameBase
{
	typedef TLMDFloatFrameBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDPanelFormElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDFloatFrameBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDPanelFormElem(void) { }
	
};


class DELPHICLASS TLMDGroupFormButtonElem;
class PASCALIMPLEMENTATION TLMDGroupFormButtonElem : public TLMDFrameBtnBase
{
	typedef TLMDFrameBtnBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDGroupFormButtonElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDFrameBtnBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDGroupFormButtonElem(void) { }
	
};


class DELPHICLASS TLMDGroupFormElem;
class PASCALIMPLEMENTATION TLMDGroupFormElem : public TLMDCaptionFrameBase
{
	typedef TLMDCaptionFrameBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDGroupFormElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDCaptionFrameBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDGroupFormElem(void) { }
	
};


class DELPHICLASS TLMDDocFormButtonElem;
class PASCALIMPLEMENTATION TLMDDocFormButtonElem : public TLMDFrameBtnBase
{
	typedef TLMDFrameBtnBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDDocFormButtonElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDFrameBtnBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDDocFormButtonElem(void) { }
	
};


class DELPHICLASS TLMDDocFormElem;
class PASCALIMPLEMENTATION TLMDDocFormElem : public TLMDCaptionFrameBase
{
	typedef TLMDCaptionFrameBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDDocFormElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDCaptionFrameBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDDocFormElem(void) { }
	
};


#pragma option push -b-
enum TLMDHotSpotKind { hsLeft, hsTop, hsRight, hsBottom, hsCenter };
#pragma option pop

typedef Set<TLMDHotSpotKind, hsLeft, hsCenter>  TLMDHotSpotKinds;

#pragma option push -b-
enum TLMDActiveArea { hsaSiteLeft, hsaSiteTop, hsaSiteRight, hsaSiteBottom, hsaZoneLeft, hsaZoneTop, hsaZoneRight, hsaZoneBottom, hsaDocsLeft, hsaDocsTop, hsaDocsRight, hsaDocsBottom, hsaTabs, hsaSplitters, hsaTabAreas };
#pragma option pop

typedef Set<TLMDActiveArea, hsaSiteLeft, hsaTabAreas>  TLMDActiveAreas;

typedef StaticArray<Types::TRect, 13> TLMDHotSpotLayout;

class DELPHICLASS TLMDHotspotBase;
class PASCALIMPLEMENTATION TLMDHotspotBase : public Lmddckstyles::TLMDStyleElem
{
	typedef Lmddckstyles::TLMDStyleElem inherited;
	
private:
	int FWidth;
	int FHeight;
	
public:
	virtual void __fastcall GetAreas(/* out */ Types::TRect *ALayout) = 0 ;
	virtual bool __fastcall GetActiveArea(bool AEnabled, TLMDActiveArea AArea, /* out */ Lmddckstyles::TLMDElemState* &AState) = 0 ;
	
__published:
	__property int Width = {read=FWidth, write=FWidth, nodefault};
	__property int Height = {read=FHeight, write=FHeight, nodefault};
	__property Lmddckstyles::TLMDElemState* Background = {read=GetState, index=0};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDHotspotBase(Lmddckstyles::TLMDDockStyle* AStyle) : Lmddckstyles::TLMDStyleElem(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDHotspotBase(void) { }
	
};


class DELPHICLASS TLMDSideHotspotBase;
class PASCALIMPLEMENTATION TLMDSideHotspotBase : public TLMDHotspotBase
{
	typedef TLMDHotspotBase inherited;
	
private:
	Controls::TAlign FSide;
	void __fastcall InitSide(void);
	
public:
	virtual void __fastcall GetAreas(/* out */ Types::TRect *ALayout);
	virtual bool __fastcall GetActiveArea(bool AEnabled, TLMDActiveArea AArea, /* out */ Lmddckstyles::TLMDElemState* &AState);
	
__published:
	__property Lmddckstyles::TLMDElemState* Enabled = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* Disabled = {read=GetState, index=2};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDSideHotspotBase(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDSideHotspotBase(void) { }
	
};


class DELPHICLASS TLMDLeftHotspotElem;
class PASCALIMPLEMENTATION TLMDLeftHotspotElem : public TLMDSideHotspotBase
{
	typedef TLMDSideHotspotBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDLeftHotspotElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDSideHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDLeftHotspotElem(void) { }
	
};


class DELPHICLASS TLMDTopHotspotElem;
class PASCALIMPLEMENTATION TLMDTopHotspotElem : public TLMDSideHotspotBase
{
	typedef TLMDSideHotspotBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDTopHotspotElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDSideHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDTopHotspotElem(void) { }
	
};


class DELPHICLASS TLMDRightHotspotElem;
class PASCALIMPLEMENTATION TLMDRightHotspotElem : public TLMDSideHotspotBase
{
	typedef TLMDSideHotspotBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDRightHotspotElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDSideHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDRightHotspotElem(void) { }
	
};


class DELPHICLASS TLMDBottomHotspotElem;
class PASCALIMPLEMENTATION TLMDBottomHotspotElem : public TLMDSideHotspotBase
{
	typedef TLMDSideHotspotBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDBottomHotspotElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDSideHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDBottomHotspotElem(void) { }
	
};


class DELPHICLASS TLMDCrossHotspotBase;
class PASCALIMPLEMENTATION TLMDCrossHotspotBase : public TLMDHotspotBase
{
	typedef TLMDHotspotBase inherited;
	
public:
	virtual void __fastcall GetAreas(/* out */ Types::TRect *ALayout);
	virtual bool __fastcall GetActiveArea(bool AEnabled, TLMDActiveArea AArea, /* out */ Lmddckstyles::TLMDElemState* &AState);
	
__published:
	__property Lmddckstyles::TLMDElemState* EnabledLeft = {read=GetState, index=1};
	__property Lmddckstyles::TLMDElemState* DisabledLeft = {read=GetState, index=2};
	__property Lmddckstyles::TLMDMargins* LeftMargins = {read=GetMargins, index=0};
	__property Lmddckstyles::TLMDElemState* EnabledTop = {read=GetState, index=3};
	__property Lmddckstyles::TLMDElemState* DisabledTop = {read=GetState, index=4};
	__property Lmddckstyles::TLMDMargins* TopMargins = {read=GetMargins, index=1};
	__property Lmddckstyles::TLMDElemState* EnabledRight = {read=GetState, index=5};
	__property Lmddckstyles::TLMDElemState* DisabledRight = {read=GetState, index=6};
	__property Lmddckstyles::TLMDMargins* RightMargins = {read=GetMargins, index=2};
	__property Lmddckstyles::TLMDElemState* EnabledBottom = {read=GetState, index=7};
	__property Lmddckstyles::TLMDElemState* DisabledBottom = {read=GetState, index=8};
	__property Lmddckstyles::TLMDMargins* BottomMargins = {read=GetMargins, index=3};
	__property Lmddckstyles::TLMDElemState* EnabledLeftDoc = {read=GetState, index=9};
	__property Lmddckstyles::TLMDElemState* DisabledLeftDoc = {read=GetState, index=10};
	__property Lmddckstyles::TLMDMargins* LeftDocMargins = {read=GetMargins, index=4};
	__property Lmddckstyles::TLMDElemState* EnabledTopDoc = {read=GetState, index=11};
	__property Lmddckstyles::TLMDElemState* DisabledTopDoc = {read=GetState, index=12};
	__property Lmddckstyles::TLMDMargins* TopDocMargins = {read=GetMargins, index=5};
	__property Lmddckstyles::TLMDElemState* EnabledRightDoc = {read=GetState, index=13};
	__property Lmddckstyles::TLMDElemState* DisabledRightDoc = {read=GetState, index=14};
	__property Lmddckstyles::TLMDMargins* RightDocMargins = {read=GetMargins, index=6};
	__property Lmddckstyles::TLMDElemState* EnabledBottomDoc = {read=GetState, index=15};
	__property Lmddckstyles::TLMDElemState* DisabledBottomDoc = {read=GetState, index=16};
	__property Lmddckstyles::TLMDMargins* BottomDocMargins = {read=GetMargins, index=7};
	__property Lmddckstyles::TLMDElemState* EnabledTabs = {read=GetState, index=17};
	__property Lmddckstyles::TLMDElemState* DisabledTabs = {read=GetState, index=18};
	__property Lmddckstyles::TLMDMargins* TabsMargins = {read=GetMargins, index=8};
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDCrossHotspotBase(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDCrossHotspotBase(void) { }
	
};


class DELPHICLASS TLMDSmallCrossElem;
class PASCALIMPLEMENTATION TLMDSmallCrossElem : public TLMDCrossHotspotBase
{
	typedef TLMDCrossHotspotBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDSmallCrossElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDCrossHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDSmallCrossElem(void) { }
	
};


class DELPHICLASS TLMDBigCrossElem;
class PASCALIMPLEMENTATION TLMDBigCrossElem : public TLMDCrossHotspotBase
{
	typedef TLMDCrossHotspotBase inherited;
	
public:
	/* TLMDStyleElem.Create */ inline __fastcall TLMDBigCrossElem(Lmddckstyles::TLMDDockStyle* AStyle) : TLMDCrossHotspotBase(AStyle) { }
	/* TLMDStyleElem.Destroy */ inline __fastcall virtual ~TLMDBigCrossElem(void) { }
	
};


#pragma option push -b-
enum TLMDFloatFormKind { ffPanel, ffGroup, ffDoc };
#pragma option pop

class DELPHICLASS TLMDDockElems;
class PASCALIMPLEMENTATION TLMDDockElems : public Lmddckstyles::TLMDElemSet
{
	typedef Lmddckstyles::TLMDElemSet inherited;
	
private:
	TLMDSiteBackElem* FSiteBack;
	TLMDPanelElem* FPanel;
	TLMDPanelButtonElem* FPanelButton;
	TLMDBottomPinAreaElem* FBottomPinArea;
	TLMDTopPinAreaElem* FTopPinArea;
	TLMDLeftPinAreaElem* FLeftPinArea;
	TLMDRightPinAreaElem* FRightPinArea;
	TLMDBottomPinPanelElem* FBottomPinPanel;
	TLMDTopPinPanelElem* FTopPinPanel;
	TLMDLeftPinPanelElem* FLeftPinPanel;
	TLMDRightPinPanelElem* FRightPinPanel;
	TLMDVertZoneElem* FVertZone;
	TLMDHorzZoneElem* FHorzZone;
	TLMDTabZoneElem* FTabZone;
	TLMDTabZoneButtonElem* FTabZoneButton;
	TLMDDocsZoneElem* FDocsZone;
	TLMDDocsZoneButtonElem* FDocsZoneButton;
	TLMDPanelZoneElem* FPanelZone;
	TLMDEmptyZoneElem* FEmptyZone;
	TLMDDocFormElem* FDocForm;
	TLMDPanelFormElem* FPanelForm;
	TLMDGroupFormElem* FGroupForm;
	TLMDGroupFormButtonElem* FGroupFormButton;
	TLMDDocFormButtonElem* FDocFormButton;
	TLMDBottomHotspotElem* FBottomHotspot;
	TLMDSmallCrossElem* FSmallCross;
	TLMDBigCrossElem* FBigCross;
	TLMDTopHotspotElem* FTopHotspot;
	TLMDLeftHotspotElem* FLeftHotspot;
	TLMDRightHotspotElem* FRightHotspot;
	
public:
	TLMDPinAreaBase* __fastcall GetPinArea(Controls::TAlign ASide);
	TLMDPinPanelBase* __fastcall GetPinPanel(Controls::TAlign ASide);
	TLMDSeqZoneBase* __fastcall GetSeqZone(bool AIsVert);
	TLMDTabedAreaBase* __fastcall GetTabedArea(bool AIsDocHost);
	TLMDTabedAreaBtnBase* __fastcall GetTabedAreaButton(bool AIsDocHost);
	TLMDHotspotBase* __fastcall GetHotSpot(TLMDHotSpotKind AKind, bool ANeedBigCross);
	TLMDFloatFrameBase* __fastcall GetForm(TLMDFloatFormKind AKind);
	TLMDFrameBtnBase* __fastcall GetFormButton(TLMDFloatFormKind AKind);
	
__published:
	__property TLMDSiteBackElem* SiteBack = {read=FSiteBack, write=FSiteBack};
	__property TLMDLeftPinAreaElem* LeftPinArea = {read=FLeftPinArea, write=FLeftPinArea};
	__property TLMDTopPinAreaElem* TopPinArea = {read=FTopPinArea, write=FTopPinArea};
	__property TLMDRightPinAreaElem* RightPinArea = {read=FRightPinArea, write=FRightPinArea};
	__property TLMDBottomPinAreaElem* BottomPinArea = {read=FBottomPinArea, write=FBottomPinArea};
	__property TLMDLeftPinPanelElem* LeftPinPanel = {read=FLeftPinPanel, write=FLeftPinPanel};
	__property TLMDTopPinPanelElem* TopPinPanel = {read=FTopPinPanel, write=FTopPinPanel};
	__property TLMDRightPinPanelElem* RightPinPanel = {read=FRightPinPanel, write=FRightPinPanel};
	__property TLMDBottomPinPanelElem* BottomPinPanel = {read=FBottomPinPanel, write=FBottomPinPanel};
	__property TLMDHorzZoneElem* HorzZone = {read=FHorzZone, write=FHorzZone};
	__property TLMDVertZoneElem* VertZone = {read=FVertZone, write=FVertZone};
	__property TLMDTabZoneElem* TabZone = {read=FTabZone, write=FTabZone};
	__property TLMDTabZoneButtonElem* TabZoneButton = {read=FTabZoneButton, write=FTabZoneButton};
	__property TLMDDocsZoneElem* DocsZone = {read=FDocsZone, write=FDocsZone};
	__property TLMDDocsZoneButtonElem* DocsZoneButton = {read=FDocsZoneButton, write=FDocsZoneButton};
	__property TLMDPanelZoneElem* PanelZone = {read=FPanelZone, write=FPanelZone};
	__property TLMDEmptyZoneElem* EmptyZone = {read=FEmptyZone, write=FEmptyZone};
	__property TLMDPanelElem* Panel = {read=FPanel, write=FPanel};
	__property TLMDPanelButtonElem* PanelButton = {read=FPanelButton, write=FPanelButton};
	__property TLMDPanelFormElem* PanelForm = {read=FPanelForm, write=FPanelForm};
	__property TLMDGroupFormElem* GroupForm = {read=FGroupForm, write=FGroupForm};
	__property TLMDGroupFormButtonElem* GroupFormButton = {read=FGroupFormButton, write=FGroupFormButton};
	__property TLMDDocFormElem* DocForm = {read=FDocForm, write=FDocForm};
	__property TLMDDocFormButtonElem* DocFormButton = {read=FDocFormButton, write=FDocFormButton};
	__property TLMDLeftHotspotElem* LeftHotspot = {read=FLeftHotspot, write=FLeftHotspot};
	__property TLMDTopHotspotElem* TopHotspot = {read=FTopHotspot, write=FTopHotspot};
	__property TLMDRightHotspotElem* RightHotspot = {read=FRightHotspot, write=FRightHotspot};
	__property TLMDBottomHotspotElem* BottomHotspot = {read=FBottomHotspot, write=FBottomHotspot};
	__property TLMDSmallCrossElem* SmallCross = {read=FSmallCross, write=FSmallCross};
	__property TLMDBigCrossElem* BigCross = {read=FBigCross, write=FBigCross};
public:
	/* TLMDElemSet.Create */ inline __fastcall TLMDDockElems(void)/* overload */ : Lmddckstyles::TLMDElemSet() { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDDockElems(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const TLMDPanelBtnKind pbNone = (TLMDPanelBtnKind)(255);
static const TLMDTabBtnKind tbNone = (TLMDTabBtnKind)(255);
static const TLMDActiveArea hsaNone = (TLMDActiveArea)(255);

}	/* namespace Lmddckstyleelems */
using namespace Lmddckstyleelems;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddckstyleelemsHPP
