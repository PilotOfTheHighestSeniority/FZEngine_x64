// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdgradientframes.pas' rev: 20.00

#ifndef LmdgradientframesHPP
#define LmdgradientframesHPP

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
#include <Lmdfigures.hpp>	// Pascal unit
#include <Lmdfillers.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdgradientframes
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDGradientSimpleFramePartKind { sfpOuterBorder, sfpInnerBorder, sfpInnerSpace };
#pragma option pop

typedef Set<TLMDGradientSimpleFramePartKind, sfpOuterBorder, sfpInnerSpace>  TLMDGradientSimpleFramePartKinds;

#pragma option push -b-
enum TLMDGradientComplexFramePartKind { cfpTopLeftOuterCorner, cfpTopOuterBorder, cfpTopRightOuterCorner, cfpRightOuterBorder, cfpBottomRightOuterCorner, cfpBottomOuterBorder, cfpBottomLeftOuterCorner, cfpLeftOuterBorder, cfpTopLeftInnerCorner, cfpTopInnerBorder, cfpTopRightInnerCorner, cfpRightInnerBorder, cfpBottomRightInnerCorner, cfpBottomInnerBorder, cfpBottomLeftInnerCorner, cfpLeftInnerBorder, cfpSpace, cfpSpaceTopLeftInnerCorner, cfpSpaceTopRightInnerCorner, cfpSpaceBottomRightInnerCorner, cfpSpaceBottomLeftInnerCorner, cfpSpaceTopLeftOuterCorner, cfpSpaceTopRightOuterCorner, cfpSpaceBottomRightOuterCorner, cfpSpaceBottomLeftOuterCorner };
#pragma option pop

typedef Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner>  TLMDGradientComplexFramePartKinds;

class DELPHICLASS TLMDGradientFramePartBase;
class PASCALIMPLEMENTATION TLMDGradientFramePartBase : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	int FWidth;
	int FEdgeWidth;
	Graphics::TColor FEdgeColor;
	bool FAntiAliasing;
	bool FSoftEdge;
	Lmdfillers::TLMDFiller* FFiller;
	
public:
	__fastcall virtual TLMDGradientFramePartBase(void);
	__property int Width = {read=FWidth, write=FWidth, nodefault};
	__property int EdgeWidth = {read=FEdgeWidth, write=FEdgeWidth, nodefault};
	__property Graphics::TColor EdgeColor = {read=FEdgeColor, write=FEdgeColor, nodefault};
	__property bool AntiAliasing = {read=FAntiAliasing, write=FAntiAliasing, nodefault};
	__property bool SoftEdge = {read=FSoftEdge, write=FSoftEdge, nodefault};
	__property Lmdfillers::TLMDFiller* Filler = {read=FFiller, write=FFiller};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDGradientFramePartBase(void) { }
	
};


class DELPHICLASS TLMDGradientRectFramePart;
class PASCALIMPLEMENTATION TLMDGradientRectFramePart : public TLMDGradientFramePartBase
{
	typedef TLMDGradientFramePartBase inherited;
	
private:
	int FInnerCutX;
	int FInnerCutY;
	int FOuterCutX;
	int FOuterCutY;
	Lmdgraph::TLMDValueType FInnerCutXValueType;
	Lmdgraph::TLMDValueType FInnerCutYValueType;
	Lmdgraph::TLMDValueType FOuterCutXValueType;
	Lmdgraph::TLMDValueType FOuterCutYValueType;
	
public:
	Lmdgraph::TLMDCornerCut OuterCutType;
	Lmdgraph::TLMDCornerCut InnerCutType;
	__fastcall virtual TLMDGradientRectFramePart(void);
	__property int InnerCutX = {read=FInnerCutX, write=FInnerCutX, nodefault};
	__property int InnerCutY = {read=FInnerCutY, write=FInnerCutY, nodefault};
	__property int OuterCutX = {read=FOuterCutX, write=FOuterCutX, nodefault};
	__property int OuterCutY = {read=FOuterCutY, write=FOuterCutY, nodefault};
	__property Lmdgraph::TLMDValueType InnerCutXValueType = {read=FInnerCutXValueType, write=FInnerCutXValueType, nodefault};
	__property Lmdgraph::TLMDValueType InnerCutYValueType = {read=FInnerCutYValueType, write=FInnerCutYValueType, nodefault};
	__property Lmdgraph::TLMDValueType OuterCutXValueType = {read=FOuterCutXValueType, write=FOuterCutXValueType, nodefault};
	__property Lmdgraph::TLMDValueType OuterCutYValueType = {read=FOuterCutYValueType, write=FOuterCutYValueType, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDGradientRectFramePart(void) { }
	
};


class DELPHICLASS TLMDGradientCircleFramePart;
class PASCALIMPLEMENTATION TLMDGradientCircleFramePart : public TLMDGradientFramePartBase
{
	typedef TLMDGradientFramePartBase inherited;
	
private:
	int FRadius;
	Types::TPoint FCenter;
	
public:
	__fastcall virtual TLMDGradientCircleFramePart(void);
	__property int Radius = {read=FRadius, write=FRadius, nodefault};
	__property Types::TPoint Center = {read=FCenter, write=FCenter};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDGradientCircleFramePart(void) { }
	
};


class DELPHICLASS TLMDBaseGradientFrame;
class PASCALIMPLEMENTATION TLMDBaseGradientFrame : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDGradientFramePartBase* FOuterBorder;
	TLMDGradientFramePartBase* FInnerSpace;
	TLMDGradientFramePartBase* FInnerBorder;
	int FOuterBorderGap;
	int FInnerBorderGap;
	int FTopSpaceWidth;
	int FRightSpaceWidth;
	int FBottomSpaceWidth;
	int FLeftSpaceWidth;
	Types::TRect FOuterBorderRect;
	Types::TRect FInnerBorderRect;
	Graphics::TColor FOuterBorderGapColor;
	Graphics::TColor FInnerBorderGapColor;
	Types::TRect FContentsRect;
	Types::TRect FBoundsRect;
	Graphics::TPixelFormat FUsePixelFormat;
	TLMDGradientSimpleFramePartKinds FVisibleParts;
	void __fastcall SetOuterBorderGap(const int Value);
	void __fastcall SetInnerBorderGap(const int Value);
	void __fastcall SetBottomSpaceWidth(const int Value);
	void __fastcall SetLeftSpaceWidth(const int Value);
	void __fastcall SetRightSpaceWidth(const int Value);
	void __fastcall SetTopSpaceWidth(const int Value);
	
protected:
	virtual void __fastcall SetContentsRect(const Types::TRect &Value);
	__property int TopSpaceWidth = {read=FTopSpaceWidth, write=SetTopSpaceWidth, nodefault};
	__property int RightSpaceWidth = {read=FRightSpaceWidth, write=SetRightSpaceWidth, nodefault};
	__property int BottomSpaceWidth = {read=FBottomSpaceWidth, write=SetBottomSpaceWidth, nodefault};
	__property int LeftSpaceWidth = {read=FLeftSpaceWidth, write=SetLeftSpaceWidth, nodefault};
	
public:
	__fastcall virtual TLMDBaseGradientFrame(void);
	__fastcall virtual ~TLMDBaseGradientFrame(void);
	virtual Types::TRect __fastcall CalcBoundsRect(const Types::TRect &aContentsRect, bool aCalcOuterBorderRect = true);
	virtual Types::TRect __fastcall CalcContentsRect(const Types::TRect &aBoundsRect);
	virtual Types::TRect __fastcall CalcInnerBorderRect(const Types::TRect &aContentsRect);
	virtual Types::TRect __fastcall CalcOuterBorderRect(const Types::TRect &aContentsRect, bool aCalcInnerBorderRect = true);
	virtual void __fastcall Draw(Graphics::TBitmap* aTargetBmp, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)) = 0 /* overload */;
	virtual void __fastcall Draw(Graphics::TCanvas* aTargetCanvas, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6))/* overload */;
	virtual void __fastcall Draw(HDC aTargetDC, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6))/* overload */;
	virtual void __fastcall DrawOuterBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller) = 0 ;
	virtual void __fastcall DrawInnerBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller) = 0 ;
	virtual void __fastcall DrawInnerSpace(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller) = 0 ;
	__property Types::TRect OuterBorderRect = {read=FOuterBorderRect};
	__property Types::TRect InnerBorderRect = {read=FInnerBorderRect};
	__property Graphics::TColor OuterBorderGapColor = {read=FOuterBorderGapColor, write=FOuterBorderGapColor, nodefault};
	__property Graphics::TColor InnerBorderGapColor = {read=FInnerBorderGapColor, write=FInnerBorderGapColor, nodefault};
	__property Types::TRect ContentsRect = {read=FContentsRect, write=SetContentsRect};
	__property Types::TRect BoundsRect = {read=FBoundsRect};
	__property int OuterBorderGap = {read=FOuterBorderGap, write=SetOuterBorderGap, nodefault};
	__property int InnerBorderGap = {read=FInnerBorderGap, write=SetInnerBorderGap, nodefault};
	__property Graphics::TPixelFormat UsePixelFormat = {read=FUsePixelFormat, write=FUsePixelFormat, nodefault};
	__property TLMDGradientSimpleFramePartKinds VisibleParts = {read=FVisibleParts, write=FVisibleParts, nodefault};
	__property TLMDGradientFramePartBase* OuterBorder = {read=FOuterBorder};
	__property TLMDGradientFramePartBase* InnerSpace = {read=FInnerSpace};
	__property TLMDGradientFramePartBase* InnerBorder = {read=FInnerBorder};
};


class DELPHICLASS TLMDGradientRectFrame;
class PASCALIMPLEMENTATION TLMDGradientRectFrame : public TLMDBaseGradientFrame
{
	typedef TLMDBaseGradientFrame inherited;
	
private:
	TLMDGradientSimpleFramePartKinds FVisibleParts;
	Lmdgraph::TLMDCutValueUsage FCutValueUsage;
	Lmdgraph::TLMDFrameSides FOuterBorderSides;
	Lmdgraph::TLMDFrameSides FInnerBorderSides;
	TLMDGradientRectFramePart* __fastcall GetInnerBorder(void);
	TLMDGradientRectFramePart* __fastcall GetInnerSpace(void);
	TLMDGradientRectFramePart* __fastcall GetOuterBorder(void);
	
protected:
	virtual void __fastcall DrawMainFigure(Graphics::TBitmap* aTargetBmp, const Types::TRect &R1, const Types::TRect &R2, Lmdgraph::TLMDFrameSides aFrameSides, int aEdgeWidth, Graphics::TColor aEdgeColor, Lmdgraph::TLMDCornerCut aOuterCornerCutType, Lmdgraph::TLMDCornerCut aInnerCornerCutType, int aCutX1, int aCutY1, int aCutX2, int aCutY2, Lmdgraph::TLMDValueType aCutXVType1, Lmdgraph::TLMDValueType aCutYVType1, Lmdgraph::TLMDValueType aCutXVType2, Lmdgraph::TLMDValueType aCutYVType2, Lmdfillers::TLMDFiller* aFiller, Graphics::TPixelFormat aPixelFormat, bool aAntiAliasing = true, bool aSoftEdge = false);
	
public:
	__fastcall virtual TLMDGradientRectFrame(void);
	__fastcall virtual ~TLMDGradientRectFrame(void);
	virtual void __fastcall Draw(Graphics::TBitmap* aTargetBmp, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat)/* overload */;
	virtual void __fastcall DrawOuterBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerSpace(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	__property TopSpaceWidth;
	__property RightSpaceWidth;
	__property BottomSpaceWidth;
	__property LeftSpaceWidth;
	__property Lmdgraph::TLMDCutValueUsage CutValueUsage = {read=FCutValueUsage, write=FCutValueUsage, default=1};
	__property TLMDGradientSimpleFramePartKinds VisibleParts = {read=FVisibleParts, write=FVisibleParts, nodefault};
	__property Lmdgraph::TLMDFrameSides OuterBorderSides = {read=FOuterBorderSides, write=FOuterBorderSides, nodefault};
	__property Lmdgraph::TLMDFrameSides InnerBorderSides = {read=FInnerBorderSides, write=FInnerBorderSides, nodefault};
	__property TLMDGradientRectFramePart* OuterBorder = {read=GetOuterBorder};
	__property TLMDGradientRectFramePart* InnerSpace = {read=GetInnerSpace};
	__property TLMDGradientRectFramePart* InnerBorder = {read=GetInnerBorder};
	
/* Hoisted overloads: */
	
public:
	inline void __fastcall  Draw(Graphics::TCanvas* aTargetCanvas, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)){ TLMDBaseGradientFrame::Draw(aTargetCanvas, aDestRect, aPixelFormat); }
	inline void __fastcall  Draw(HDC aTargetDC, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)){ TLMDBaseGradientFrame::Draw(aTargetDC, aDestRect, aPixelFormat); }
	
};


class DELPHICLASS TLMDGradientCircleFrame;
class PASCALIMPLEMENTATION TLMDGradientCircleFrame : public TLMDBaseGradientFrame
{
	typedef TLMDBaseGradientFrame inherited;
	
private:
	int FContentsRadius;
	Types::TPoint FContentsCenter;
	TLMDGradientSimpleFramePartKinds FVisibleParts;
	int __fastcall GetSpaceWidth(void);
	void __fastcall SetSpaceWidth(const int Value);
	void __fastcall SetContentsRadius(const int Value);
	TLMDGradientCircleFramePart* __fastcall GetInnerBorder(void);
	TLMDGradientCircleFramePart* __fastcall GetInnerSpace(void);
	TLMDGradientCircleFramePart* __fastcall GetOuterBorder(void);
	
protected:
	virtual void __fastcall SetContentsRect(const Types::TRect &Value);
	virtual void __fastcall DrawMainFigure(Graphics::TBitmap* aTargetBmp, const Types::TPoint &aCenter1, const Types::TPoint &aCenter2, int aRadius1, int aRadius2, int aEdgeWidth, Graphics::TColor aEdgeColor, Lmdfillers::TLMDFiller* aFiller, Graphics::TPixelFormat aPixelFormat, bool aAntiAliasing = true, bool aSoftEdge = false);
	
public:
	__fastcall virtual TLMDGradientCircleFrame(void);
	__fastcall virtual ~TLMDGradientCircleFrame(void);
	virtual Types::TRect __fastcall CalcBoundsRect(const Types::TRect &aContentsRect, bool aCalcOuterBorderRect = true);
	virtual void __fastcall Draw(Graphics::TBitmap* aTargetBmp, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6))/* overload */;
	virtual void __fastcall DrawOuterBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerSpace(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	__property TLMDGradientSimpleFramePartKinds VisibleParts = {read=FVisibleParts, write=FVisibleParts, nodefault};
	__property int SpaceWidth = {read=GetSpaceWidth, write=SetSpaceWidth, nodefault};
	__property Types::TPoint ContentsCenter = {read=FContentsCenter};
	__property int ContentsRadius = {read=FContentsRadius, write=SetContentsRadius, nodefault};
	__property TLMDGradientCircleFramePart* OuterBorder = {read=GetOuterBorder};
	__property TLMDGradientCircleFramePart* InnerSpace = {read=GetInnerSpace};
	__property TLMDGradientCircleFramePart* InnerBorder = {read=GetInnerBorder};
	
/* Hoisted overloads: */
	
public:
	inline void __fastcall  Draw(Graphics::TCanvas* aTargetCanvas, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)){ TLMDBaseGradientFrame::Draw(aTargetCanvas, aDestRect, aPixelFormat); }
	inline void __fastcall  Draw(HDC aTargetDC, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)){ TLMDBaseGradientFrame::Draw(aTargetDC, aDestRect, aPixelFormat); }
	
};


typedef bool __fastcall (*TLMDModifyGradientCFrameFillerFunc)(TLMDGradientComplexFramePartKind aFramePart, Lmdfillers::TLMDFiller* &aFiller);

class DELPHICLASS TLMDGradientComplexFrame;
class PASCALIMPLEMENTATION TLMDGradientComplexFrame : public TLMDBaseGradientFrame
{
	typedef TLMDBaseGradientFrame inherited;
	
private:
	TLMDGradientComplexFramePartKinds FVisibleParts;
	StaticArray<Lmdgraph::TLMDCutType, 25> FCutType;
	TLMDModifyGradientCFrameFillerFunc FModifyFillerFunc;
	Graphics::TColor FInnerSpaceOuterCornersColor;
	System::Byte FInnerSpaceOuterCornersAlpha;
	Lmdfillers::TLMDFiller* FOuterCornersFiller;
	Lmdfillers::TLMDFiller* FInnerCornersFiller;
	TLMDGradientRectFramePart* __fastcall GetInnerBorder(void);
	TLMDGradientRectFramePart* __fastcall GetInnerSpace(void);
	TLMDGradientRectFramePart* __fastcall GetOuterBorder(void);
	
protected:
	virtual bool __fastcall ModifyFiller(TLMDGradientComplexFramePartKind aFramePart, Lmdfillers::TLMDFiller* &aFiller);
	
public:
	__fastcall virtual TLMDGradientComplexFrame(void);
	virtual void __fastcall Draw(Graphics::TBitmap* aTargetBmp, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6))/* overload */;
	virtual void __fastcall DrawOuterBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerBorder(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawOuterCorners(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerCorners(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	virtual void __fastcall DrawInnerSpace(Graphics::TBitmap* aTargetBmp, Lmdfillers::TLMDFiller* aFiller);
	__property TLMDModifyGradientCFrameFillerFunc ModifyFillerFunc = {read=FModifyFillerFunc, write=FModifyFillerFunc};
	__property Lmdfillers::TLMDFiller* OuterCornersFiller = {read=FOuterCornersFiller, write=FOuterCornersFiller};
	__property Lmdfillers::TLMDFiller* InnerCornersFiller = {read=FInnerCornersFiller, write=FInnerCornersFiller};
	__property TopSpaceWidth;
	__property RightSpaceWidth;
	__property BottomSpaceWidth;
	__property LeftSpaceWidth;
	__property TLMDGradientComplexFramePartKinds VisibleParts = {read=FVisibleParts, write=FVisibleParts, nodefault};
	__property TLMDGradientRectFramePart* OuterBorder = {read=GetOuterBorder};
	__property TLMDGradientRectFramePart* InnerSpace = {read=GetInnerSpace};
	__property TLMDGradientRectFramePart* InnerBorder = {read=GetInnerBorder};
public:
	/* TLMDBaseGradientFrame.Destroy */ inline __fastcall virtual ~TLMDGradientComplexFrame(void) { }
	
	
/* Hoisted overloads: */
	
public:
	inline void __fastcall  Draw(Graphics::TCanvas* aTargetCanvas, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)){ TLMDBaseGradientFrame::Draw(aTargetCanvas, aDestRect, aPixelFormat); }
	inline void __fastcall  Draw(HDC aTargetDC, const Types::TRect &aDestRect, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6)){ TLMDBaseGradientFrame::Draw(aTargetDC, aDestRect, aPixelFormat); }
	
};


//-- var, const, procedure ---------------------------------------------------
#define cGradientSFrameAllParts (Set<TLMDGradientSimpleFramePartKind, sfpOuterBorder, sfpInnerSpace> () << sfpOuterBorder << sfpInnerBorder << sfpInnerSpace )
#define cGradientCFrameAllParts (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpTopLeftOuterCorner << cfpTopOuterBorder << cfpTopRightOuterCorner << cfpRightOuterBorder << cfpBottomRightOuterCorner << cfpBottomOuterBorder << cfpBottomLeftOuterCorner << cfpLeftOuterBorder << cfpTopLeftInnerCorner << cfpTopInnerBorder << cfpTopRightInnerCorner << cfpRightInnerBorder << cfpBottomRightInnerCorner << cfpBottomInnerBorder << cfpBottomLeftInnerCorner << cfpLeftInnerBorder << cfpSpace << cfpSpaceTopLeftInnerCorner << cfpSpaceTopRightInnerCorner << cfpSpaceBottomRightInnerCorner << cfpSpaceBottomLeftInnerCorner << cfpSpaceTopLeftOuterCorner << cfpSpaceTopRightOuterCorner << cfpSpaceBottomRightOuterCorner << cfpSpaceBottomLeftOuterCorner )
#define cGradientCFrameOuterBorders (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpTopOuterBorder << cfpRightOuterBorder << cfpBottomOuterBorder << cfpLeftOuterBorder )
#define GradientCFrameOuterCorners (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpTopLeftOuterCorner << cfpTopRightOuterCorner << cfpBottomRightOuterCorner << cfpBottomLeftOuterCorner )
#define cGradientCFrameInnerBorders (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpTopInnerBorder << cfpRightInnerBorder << cfpBottomInnerBorder << cfpLeftInnerBorder )
#define cGradientCFrameInnerCorners (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpTopLeftInnerCorner << cfpTopRightInnerCorner << cfpBottomRightInnerCorner << cfpBottomLeftInnerCorner )
#define cGradientCompositeFramSpaceInnerCorners (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpSpaceTopLeftInnerCorner << cfpSpaceTopRightInnerCorner << cfpSpaceBottomRightInnerCorner << cfpSpaceBottomLeftInnerCorner )
#define cGradientCFrameSpaceOuterCorners (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpSpaceTopLeftOuterCorner << cfpSpaceTopRightOuterCorner << cfpSpaceBottomRightOuterCorner << cfpSpaceBottomLeftOuterCorner )
#define cGradientCFrameSpace (Set<TLMDGradientComplexFramePartKind, cfpTopLeftOuterCorner, cfpSpaceBottomLeftOuterCorner> () << cfpSpace << cfpSpaceTopLeftInnerCorner << cfpSpaceTopRightInnerCorner << cfpSpaceBottomRightInnerCorner << cfpSpaceBottomLeftInnerCorner << cfpSpaceTopLeftOuterCorner << cfpSpaceTopRightOuterCorner << cfpSpaceBottomRightOuterCorner << cfpSpaceBottomLeftOuterCorner )

}	/* namespace Lmdgradientframes */
using namespace Lmdgradientframes;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdgradientframesHPP
