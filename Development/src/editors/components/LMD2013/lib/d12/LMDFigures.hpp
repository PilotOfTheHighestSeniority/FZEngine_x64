// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfigures.pas' rev: 20.00

#ifndef LmdfiguresHPP
#define LmdfiguresHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdfillers.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfigures
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDFigure;
class PASCALIMPLEMENTATION TLMDFigure : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	bool FAntiAliasing;
	bool FAutoBoundFill;
	Types::TPoint FBasePoint;
	Graphics::TColor FBorderColor;
	Lmdgraph::TLMDBorderSides FBorderSides;
	int FBorderWidth;
	Lmdfillers::TLMDFiller* FFiller;
	int FLengthN;
	int FLengthN2;
	int FLengthT;
	int FLengthT2;
	bool FMoveFillerWithFigure;
	bool FSoftBorder;
	bool FTransparent;
	Types::TPoint FVectorN;
	Types::TPoint FVectorT;
	virtual Types::TPoint __fastcall GetBasePoint();
	virtual Graphics::TColor __fastcall GetBorderColor(void);
	virtual int __fastcall GetBorderWidth(void);
	virtual Types::TPoint __fastcall GetVectorN();
	virtual Types::TPoint __fastcall GetVectorT();
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	virtual void __fastcall PreCalc(void);
	virtual void __fastcall SetBasePoint(const Types::TPoint &Value);
	virtual void __fastcall SetBorderColor(Graphics::TColor Value);
	virtual void __fastcall SetBorderWidth(int Value);
	void __fastcall SetFiller(Lmdfillers::TLMDFiller* Value);
	virtual void __fastcall SetVectorN(const Types::TPoint &Value);
	virtual void __fastcall SetVectorT(const Types::TPoint &Value);
	
public:
	__fastcall TLMDFigure(Lmdfillers::TLMDFiller* AFiller)/* overload */;
	virtual void __fastcall Draw24(Graphics::TBitmap* ABitMap);
	virtual void __fastcall Draw32(Graphics::TBitmap* ABitMap, bool aPremult);
	virtual void __fastcall Draw(Graphics::TBitmap* ABitMap, Graphics::TPixelFormat aPixelFormat, bool aUsePremult = true)/* overload */;
	virtual void __fastcall Draw(HDC aTargetDC, Graphics::TPixelFormat aPixelFormat, bool aUsePremult = true, bool aCopyBkgnd = true)/* overload */;
	virtual Types::TRect __fastcall IncludeRect();
	__property bool AntiAliasing = {read=FAntiAliasing, write=FAntiAliasing, nodefault};
	__property bool AutoBoundFill = {read=FAutoBoundFill, write=FAutoBoundFill, default=1};
	__property Types::TPoint BasePoint = {read=GetBasePoint, write=SetBasePoint};
	__property Graphics::TColor BorderColor = {read=GetBorderColor, write=SetBorderColor, nodefault};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=FBorderSides, nodefault};
	__property int BorderWidth = {read=GetBorderWidth, write=SetBorderWidth, nodefault};
	__property Lmdfillers::TLMDFiller* Filler = {read=FFiller, write=SetFiller};
	__property bool MoveFillerWithFigure = {read=FMoveFillerWithFigure, write=FMoveFillerWithFigure, default=0};
	__property bool SoftBorder = {read=FSoftBorder, write=FSoftBorder, nodefault};
	__property bool Transparent = {read=FTransparent, write=FTransparent, nodefault};
	__property Types::TPoint VectorN = {read=GetVectorN, write=SetVectorN};
	__property Types::TPoint VectorT = {read=GetVectorT, write=SetVectorT};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDFigure(void) { }
	
};


class DELPHICLASS TLMDRectangle;
class PASCALIMPLEMENTATION TLMDRectangle : public TLMDFigure
{
	typedef TLMDFigure inherited;
	
private:
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	
public:
	__fastcall TLMDRectangle(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	__fastcall TLMDRectangle(const Types::TPoint &ATopLeft, const Types::TPoint &ABottomRight, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	__fastcall TLMDRectangle(const Types::TRect &ARect, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	virtual Types::TRect __fastcall IncludeRect();
	void __fastcall Rectangle(int x1, int y1, int x2, int y2)/* overload */;
	void __fastcall Rectangle(const Types::TPoint &ATopLeft, const Types::TPoint &ABottomRight)/* overload */;
	void __fastcall Rectangle(const Types::TRect &ARect)/* overload */;
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDRectangle(void) { }
	
};


class DELPHICLASS TLMDCutBaseRectangle;
class PASCALIMPLEMENTATION TLMDCutBaseRectangle : public TLMDRectangle
{
	typedef TLMDRectangle inherited;
	
private:
	Lmdgraph::TLMDCornerCut FCornerCut;
	int FXCut;
	int FYCut;
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	
public:
	double __fastcall CornerInclude(int AX, int AY, Lmdgraph::TLMDCutType ACutType = (Lmdgraph::TLMDCutType)(0x0));
public:
	/* TLMDRectangle.Create */ inline __fastcall TLMDCutBaseRectangle(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */ : TLMDRectangle(x1, y1, x2, y2, AFiller) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCutBaseRectangle(void) { }
	
};


class DELPHICLASS TLMDCustomCutRectangle;
class PASCALIMPLEMENTATION TLMDCustomCutRectangle : public TLMDCutBaseRectangle
{
	typedef TLMDCutBaseRectangle inherited;
	
private:
	Lmdgraph::TLMDCutType __fastcall GetCornerCut(Lmdgraph::TLMDRectangleCorner Index);
	int __fastcall GetCutX(void);
	int __fastcall GetCutY(void);
	void __fastcall SetCornerCut(Lmdgraph::TLMDRectangleCorner Index, Lmdgraph::TLMDCutType Value);
	void __fastcall SetCutX(int Value);
	void __fastcall SetCutY(int Value);
	
public:
	__property Lmdgraph::TLMDCutType CornerCut[Lmdgraph::TLMDRectangleCorner Index] = {read=GetCornerCut, write=SetCornerCut};
	__property int CutX = {read=GetCutX, write=SetCutX, nodefault};
	__property int CutY = {read=GetCutY, write=SetCutY, nodefault};
public:
	/* TLMDRectangle.Create */ inline __fastcall TLMDCustomCutRectangle(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */ : TLMDCutBaseRectangle(x1, y1, x2, y2, AFiller) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCustomCutRectangle(void) { }
	
};


class DELPHICLASS TLMDCutRectangle;
class PASCALIMPLEMENTATION TLMDCutRectangle : public TLMDCutBaseRectangle
{
	typedef TLMDCutBaseRectangle inherited;
	
private:
	int __fastcall GetCut(void);
	void __fastcall SetCut(int Value);
	
public:
	__property int Cut = {read=GetCut, write=SetCut, nodefault};
public:
	/* TLMDRectangle.Create */ inline __fastcall TLMDCutRectangle(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */ : TLMDCutBaseRectangle(x1, y1, x2, y2, AFiller) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCutRectangle(void) { }
	
};


class DELPHICLASS TLMDCutXYRectangle;
class PASCALIMPLEMENTATION TLMDCutXYRectangle : public TLMDCutBaseRectangle
{
	typedef TLMDCutBaseRectangle inherited;
	
private:
	int __fastcall GetCutX(void);
	int __fastcall GetCutY(void);
	void __fastcall SetCutX(int Value);
	void __fastcall SetCutY(int Value);
	
public:
	__property int CutX = {read=GetCutX, write=SetCutX, nodefault};
	__property int CutY = {read=GetCutY, write=SetCutY, nodefault};
public:
	/* TLMDRectangle.Create */ inline __fastcall TLMDCutXYRectangle(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */ : TLMDCutBaseRectangle(x1, y1, x2, y2, AFiller) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCutXYRectangle(void) { }
	
};


class DELPHICLASS TLMDRoundRectangle;
class PASCALIMPLEMENTATION TLMDRoundRectangle : public TLMDCutBaseRectangle
{
	typedef TLMDCutBaseRectangle inherited;
	
private:
	int __fastcall GetRadius(void);
	void __fastcall SetRadius(int Value);
	
public:
	__property int Radius = {read=GetRadius, write=SetRadius, nodefault};
public:
	/* TLMDRectangle.Create */ inline __fastcall TLMDRoundRectangle(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */ : TLMDCutBaseRectangle(x1, y1, x2, y2, AFiller) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDRoundRectangle(void) { }
	
};


class DELPHICLASS TLMDLine;
class PASCALIMPLEMENTATION TLMDLine : public TLMDFigure
{
	typedef TLMDFigure inherited;
	
private:
	Types::TPoint FPointFrom;
	Types::TPoint FPointTo;
	int FWidth;
	int FWidthLeft;
	int FWidthLeftN;
	int FWidthRight;
	int FWidthRightN;
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	virtual void __fastcall PreCalc(void);
	void __fastcall SetPointFrom(const Types::TPoint &Value);
	void __fastcall SetPointTo(const Types::TPoint &Value);
	void __fastcall SetWidth(int Value);
	
public:
	__fastcall TLMDLine(int x1, int y1, int x2, int y2, int AWidth, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	__fastcall TLMDLine(const Types::TPoint &APointFrom, const Types::TPoint &APointTo, int AWidth, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	virtual Types::TRect __fastcall IncludeRect();
	void __fastcall Line(int x1, int y1, int x2, int y2, int AWidth)/* overload */;
	void __fastcall Line(const Types::TPoint &APointFrom, const Types::TPoint &APointTo, int AWidth)/* overload */;
	__property Types::TPoint PointFrom = {read=FPointFrom, write=SetPointFrom};
	__property Types::TPoint PointTo = {read=FPointTo, write=SetPointTo};
	__property int Width = {read=FWidth, write=SetWidth, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDLine(void) { }
	
};


class DELPHICLASS TLMDCircle;
class PASCALIMPLEMENTATION TLMDCircle : public TLMDFigure
{
	typedef TLMDFigure inherited;
	
private:
	int FRadius;
	void __fastcall SetRadius(int Value);
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	Types::TPoint __fastcall GetCenter();
	void __fastcall SetCenter(const Types::TPoint &Value);
	
public:
	__fastcall TLMDCircle(int x, int y, int ARadius, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	__fastcall TLMDCircle(const Types::TPoint &ACenterPoint, int ARadius, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	void __fastcall Circle(int x, int y, int ARadius)/* overload */;
	void __fastcall Circle(const Types::TPoint &ACenterPoint, int ARadius)/* overload */;
	virtual Types::TRect __fastcall IncludeRect();
	__property int Radius = {read=FRadius, write=SetRadius, nodefault};
	__property Types::TPoint Center = {read=GetCenter, write=SetCenter};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCircle(void) { }
	
};


class DELPHICLASS TLMDEllipse;
class PASCALIMPLEMENTATION TLMDEllipse : public TLMDFigure
{
	typedef TLMDFigure inherited;
	
private:
	int FDistance;
	Types::TPoint FFocus1;
	Types::TPoint FFocus2;
	virtual void __fastcall PreCalc(void);
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	
public:
	__fastcall TLMDEllipse(int x1, int y1, int x2, int y2, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	__fastcall TLMDEllipse(const Types::TRect &ARect, Lmdfillers::TLMDFiller* AFiller)/* overload */;
	void __fastcall Ellipse(int x1, int y1, int x2, int y2)/* overload */;
	void __fastcall Ellipse(const Types::TRect &ARect)/* overload */;
	virtual Types::TRect __fastcall IncludeRect();
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDEllipse(void) { }
	
};


class DELPHICLASS TLMDContainerFigure;
class PASCALIMPLEMENTATION TLMDContainerFigure : public TLMDFigure
{
	typedef TLMDFigure inherited;
	
private:
	Classes::TList* FFigureList;
	TLMDFigure* __fastcall GetItem(int Index);
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	virtual void __fastcall SetBorderColor(Graphics::TColor Value);
	virtual void __fastcall SetBorderWidth(int Value);
	void __fastcall SetItem(int Index, TLMDFigure* Value);
	
public:
	__fastcall TLMDContainerFigure(void)/* overload */;
	__fastcall virtual ~TLMDContainerFigure(void);
	int __fastcall Add(TLMDFigure* AFigure);
	int __fastcall Count(void);
	void __fastcall Clear(bool aFreeItems = false);
	void __fastcall Delete(TLMDFigure* AFigure);
	virtual Types::TRect __fastcall IncludeRect();
	virtual void __fastcall PreCalc(void);
	__property TLMDFigure* Item[int Index] = {read=GetItem, write=SetItem};
};


class DELPHICLASS TLMDUnionFigure;
class PASCALIMPLEMENTATION TLMDUnionFigure : public TLMDContainerFigure
{
	typedef TLMDContainerFigure inherited;
	
private:
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	
public:
	virtual Types::TRect __fastcall IncludeRect();
public:
	/* TLMDContainerFigure.Create */ inline __fastcall TLMDUnionFigure(void)/* overload */ : TLMDContainerFigure() { }
	/* TLMDContainerFigure.Destroy */ inline __fastcall virtual ~TLMDUnionFigure(void) { }
	
};


class DELPHICLASS TLMDIntersectFigure;
class PASCALIMPLEMENTATION TLMDIntersectFigure : public TLMDContainerFigure
{
	typedef TLMDContainerFigure inherited;
	
private:
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	
public:
	virtual Types::TRect __fastcall IncludeRect();
public:
	/* TLMDContainerFigure.Create */ inline __fastcall TLMDIntersectFigure(void)/* overload */ : TLMDContainerFigure() { }
	/* TLMDContainerFigure.Destroy */ inline __fastcall virtual ~TLMDIntersectFigure(void) { }
	
};


class DELPHICLASS TLMDSubtractionFigure;
class PASCALIMPLEMENTATION TLMDSubtractionFigure : public TLMDContainerFigure
{
	typedef TLMDContainerFigure inherited;
	
private:
	virtual double __fastcall IsInside(const Types::TPoint &APoint, int &ABorderWidth);
	
public:
	virtual Types::TRect __fastcall IncludeRect();
public:
	/* TLMDContainerFigure.Create */ inline __fastcall TLMDSubtractionFigure(void)/* overload */ : TLMDContainerFigure() { }
	/* TLMDContainerFigure.Destroy */ inline __fastcall virtual ~TLMDSubtractionFigure(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdfigures */
using namespace Lmdfigures;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfiguresHPP
