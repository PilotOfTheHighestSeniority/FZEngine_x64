// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfillers.pas' rev: 20.00

#ifndef LmdfillersHPP
#define LmdfillersHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfillers
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDColorChannel;
class PASCALIMPLEMENTATION TLMDColorChannel : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	typedef DynamicArray<System::Byte> _TLMDColorChannel__1;
	
	
private:
	Types::TPoint FBasePoint;
	int FLengthN;
	int FLengthT;
	_TLMDColorChannel__1 FValues;
	Types::TPoint FVectorN;
	Types::TPoint FVectorT;
	virtual Types::TPoint __fastcall GetBasePoint();
	System::Byte __fastcall GetFixedValues(int Index);
	virtual System::Byte __fastcall GetStartValue(void);
	virtual System::Byte __fastcall GetValueByPosAndDist(int ADist, int APos);
	int __fastcall GetValueCount(void);
	virtual System::Byte __fastcall GetEndValue(void);
	virtual Types::TPoint __fastcall GetVectorN();
	virtual Types::TPoint __fastcall GetVectorT();
	virtual void __fastcall SetBasePoint(const Types::TPoint &Value);
	void __fastcall SetFixedValues(int Index, const System::Byte Value);
	virtual void __fastcall SetLengthN(int Value);
	virtual void __fastcall SetLengthT(int Value);
	virtual void __fastcall SetStartValue(System::Byte Value);
	void __fastcall SetValueCount(int NewCount);
	virtual void __fastcall SetEndValue(System::Byte Value);
	virtual void __fastcall SetVectorN(const Types::TPoint &Value);
	virtual void __fastcall SetVectorT(const Types::TPoint &Value);
	__property int LengthN = {read=FLengthN, write=SetLengthN, nodefault};
	__property int LengthT = {read=FLengthT, write=SetLengthT, nodefault};
	
protected:
	virtual void __fastcall BoundRect(const Types::TRect &ARect);
	virtual void __fastcall SetPosition(System::TObject* AObject);
	
public:
	__fastcall TLMDColorChannel(void);
	__fastcall virtual ~TLMDColorChannel(void);
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
	__property Types::TPoint BasePoint = {read=GetBasePoint, write=SetBasePoint};
	__property System::Byte FixedValues[int Index] = {read=GetFixedValues, write=SetFixedValues};
	__property System::Byte StartValue = {read=GetStartValue, write=SetStartValue, nodefault};
	__property int ValueCount = {read=GetValueCount, write=SetValueCount, nodefault};
	__property System::Byte EndValue = {read=GetEndValue, write=SetEndValue, nodefault};
	__property Types::TPoint VectorN = {read=GetVectorN, write=SetVectorN};
	__property Types::TPoint VectorT = {read=GetVectorT, write=SetVectorT};
};


class DELPHICLASS TLMDContainerColorChannel;
class PASCALIMPLEMENTATION TLMDContainerColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
private:
	Classes::TList* FComponentFillerList;
	virtual Types::TPoint __fastcall GetBasePoint();
	virtual TLMDColorChannel* __fastcall GetItem(int Index);
	virtual System::Byte __fastcall GetStartValue(void);
	virtual System::Byte __fastcall GetEndValue(void);
	virtual Types::TPoint __fastcall GetVectorN();
	virtual Types::TPoint __fastcall GetVectorT();
	virtual void __fastcall SetBasePoint(const Types::TPoint &Value);
	virtual void __fastcall SetItem(int Index, TLMDColorChannel* Value);
	virtual void __fastcall SetLengthN(int Value);
	virtual void __fastcall SetLengthT(int Value);
	virtual void __fastcall SetStartValue(System::Byte Value);
	virtual void __fastcall SetEndValue(System::Byte Value);
	virtual void __fastcall SetVectorN(const Types::TPoint &Value);
	virtual void __fastcall SetVectorT(const Types::TPoint &Value);
	
public:
	__fastcall virtual TLMDContainerColorChannel(void);
	__fastcall virtual ~TLMDContainerColorChannel(void);
	virtual void __fastcall Add(TLMDColorChannel* AComponentFiller);
	virtual int __fastcall Count(void);
	virtual void __fastcall Delete(TLMDColorChannel* AComponentFiller);
	__property TLMDColorChannel* Item[int Index] = {read=GetItem, write=SetItem};
};


class DELPHICLASS TLMDMixedColorChannel;
class PASCALIMPLEMENTATION TLMDMixedColorChannel : public TLMDContainerColorChannel
{
	typedef TLMDContainerColorChannel inherited;
	
private:
	typedef DynamicArray<System::Byte> _TLMDMixedColorChannel__1;
	
	
private:
	_TLMDMixedColorChannel__1 FWeight;
	System::Byte __fastcall GetWeight(int Index);
	void __fastcall SetWeight(int Index, System::Byte NewValue);
	
public:
	__fastcall virtual ~TLMDMixedColorChannel(void);
	virtual void __fastcall Add(TLMDColorChannel* AComponentFiller);
	virtual void __fastcall Delete(TLMDColorChannel* AComponentFiller);
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
	__property System::Byte Weight[int Index] = {read=GetWeight, write=SetWeight};
public:
	/* TLMDContainerColorChannel.Create */ inline __fastcall virtual TLMDMixedColorChannel(void) : TLMDContainerColorChannel() { }
	
};


class DELPHICLASS TLMDCompositeColorChannel;
class PASCALIMPLEMENTATION TLMDCompositeColorChannel : public TLMDContainerColorChannel
{
	typedef TLMDContainerColorChannel inherited;
	
private:
	typedef DynamicArray<Types::TRect> _TLMDCompositeColorChannel__1;
	
	
private:
	_TLMDCompositeColorChannel__1 FFillerRects;
	Types::TRect __fastcall GetFillerRect(int Index);
	void __fastcall SetFillerRect(int Index, const Types::TRect &Value);
	
protected:
	virtual void __fastcall SetBasePoint(const Types::TPoint &Value);
	
public:
	__fastcall virtual ~TLMDCompositeColorChannel(void);
	virtual void __fastcall Add(TLMDColorChannel* AComponentFiller);
	virtual void __fastcall Delete(TLMDColorChannel* AComponentFiller);
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
	__property Types::TRect FillerRect[int Index] = {read=GetFillerRect, write=SetFillerRect};
public:
	/* TLMDContainerColorChannel.Create */ inline __fastcall virtual TLMDCompositeColorChannel(void) : TLMDContainerColorChannel() { }
	
};


class DELPHICLASS TLMDSolidColorChannel;
class PASCALIMPLEMENTATION TLMDSolidColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDSolidColorChannel(void) : TLMDColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDSolidColorChannel(void) { }
	
};


class DELPHICLASS TLMDVerticalColorChannel;
class PASCALIMPLEMENTATION TLMDVerticalColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDVerticalColorChannel(void) : TLMDColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDVerticalColorChannel(void) { }
	
};


class DELPHICLASS TLMDHorizontalColorChannel;
class PASCALIMPLEMENTATION TLMDHorizontalColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDHorizontalColorChannel(void) : TLMDColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDHorizontalColorChannel(void) { }
	
};


class DELPHICLASS TLMDEllipseColorChannel;
class PASCALIMPLEMENTATION TLMDEllipseColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
private:
	int FAxis1;
	int FAxis2;
	Types::TPoint FFirstAxisDirection;
	int FLengthNt;
	void __fastcall SetAxis1(int Value);
	void __fastcall SetAxis2(int Value);
	void __fastcall SetFirstAxisDirection(const Types::TPoint &Value);
	virtual void __fastcall SetLengthN(int Value);
	virtual void __fastcall SetLengthT(int Value);
	void __fastcall SetParam(void);
	
protected:
	virtual void __fastcall SetPosition(System::TObject* AObject);
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
	__property int Axis1 = {read=FAxis1, write=SetAxis1, nodefault};
	__property int Axis2 = {read=FAxis2, write=SetAxis2, nodefault};
	__property Types::TPoint FirstAxisDirection = {read=FFirstAxisDirection, write=SetFirstAxisDirection};
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDEllipseColorChannel(void) : TLMDColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDEllipseColorChannel(void) { }
	
};


class DELPHICLASS TLMDDirectedColorChannel;
class PASCALIMPLEMENTATION TLMDDirectedColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
private:
	Types::TPoint __fastcall GetDirection();
	void __fastcall SetDirection(const Types::TPoint &Value);
	
protected:
	virtual void __fastcall BoundRect(const Types::TRect &ARect);
	
public:
	__property Types::TPoint Direction = {read=GetDirection, write=SetDirection};
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDDirectedColorChannel(void) : TLMDColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDDirectedColorChannel(void) { }
	
};


class DELPHICLASS TLMDLineColorChannel;
class PASCALIMPLEMENTATION TLMDLineColorChannel : public TLMDDirectedColorChannel
{
	typedef TLMDDirectedColorChannel inherited;
	
protected:
	virtual void __fastcall SetPosition(System::TObject* AObject);
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDLineColorChannel(void) : TLMDDirectedColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDLineColorChannel(void) { }
	
};


class DELPHICLASS TLMDBandColorChannel;
class PASCALIMPLEMENTATION TLMDBandColorChannel : public TLMDDirectedColorChannel
{
	typedef TLMDDirectedColorChannel inherited;
	
private:
	int FWidth;
	
protected:
	virtual void __fastcall BoundRect(const Types::TRect &ARect);
	virtual void __fastcall SetPosition(System::TObject* AObject);
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
	__property int Width = {read=FWidth, write=FWidth, nodefault};
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDBandColorChannel(void) : TLMDDirectedColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDBandColorChannel(void) { }
	
};


class DELPHICLASS TLMDRectangleColorChannel;
class PASCALIMPLEMENTATION TLMDRectangleColorChannel : public TLMDColorChannel
{
	typedef TLMDColorChannel inherited;
	
public:
	virtual System::Byte __fastcall Value(const Types::TPoint &APoint);
public:
	/* TLMDColorChannel.Create */ inline __fastcall TLMDRectangleColorChannel(void) : TLMDColorChannel() { }
	/* TLMDColorChannel.Destroy */ inline __fastcall virtual ~TLMDRectangleColorChannel(void) { }
	
};


class DELPHICLASS TLMDFiller;
class PASCALIMPLEMENTATION TLMDFiller : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	int __fastcall GetColorCount(void);
	System::Byte __fastcall GetFixedAlpha(int Index);
	Graphics::TColor __fastcall GetFixedColors(int Index);
	void __fastcall SetColorCount(int Value);
	void __fastcall SetFixedAlpha(int Index, System::Byte Value);
	void __fastcall SetFixedColors(int Index, Graphics::TColor Value);
	
protected:
	bool FUseRelativeUnits;
	TLMDColorChannel* FRedChannel;
	TLMDColorChannel* FGreenChannel;
	TLMDColorChannel* FBlueChannel;
	TLMDColorChannel* FAlphaChannel;
	virtual Types::TPoint __fastcall GetBasePoint();
	virtual Graphics::TColor __fastcall GetStartColor(void);
	virtual Graphics::TColor __fastcall GetEndColor(void);
	virtual Types::TPoint __fastcall GetVectorN();
	virtual Types::TPoint __fastcall GetVectorT();
	virtual void __fastcall SetBasePoint(const Types::TPoint &Value);
	virtual void __fastcall SetStartColor(Graphics::TColor Value);
	virtual void __fastcall SetEndColor(Graphics::TColor Value);
	virtual System::Byte __fastcall GetStartAlpha(void);
	virtual System::Byte __fastcall GetEndAlpha(void);
	virtual void __fastcall SetStartAlpha(System::Byte Value);
	virtual void __fastcall SetEndAlpha(System::Byte Value);
	virtual void __fastcall SetVectorN(const Types::TPoint &Value);
	virtual void __fastcall SetVectorT(const Types::TPoint &Value);
	
public:
	__fastcall virtual TLMDFiller(void);
	__fastcall virtual ~TLMDFiller(void);
	TLMDFiller* __fastcall CreateFrom(TLMDFiller* aFiller);
	TLMDFiller* __fastcall Clone(bool aCopyColorsAndAlpha = true);
	void __fastcall ChangeColorBrightness(int aPercent, int aIndex = 0xffffffff);
	void __fastcall ReplaceColor(Graphics::TColor aOldColor, Graphics::TColor aNewColor, int aIndex = 0xffffffff);
	void __fastcall SetNewColor(Graphics::TColor aColor, int aIndex = 0xffffffff);
	virtual void __fastcall AssignTo(TLMDFiller* aDestFiller, bool aCopyColorsAndAlpha = true);
	virtual void __fastcall BoundRect(const Types::TRect &ARect);
	void __fastcall CopyColorsAndAlphaFrom(TLMDFiller* aFiller, bool aReverse = false);
	virtual void __fastcall Draw(Graphics::TBitmap* ABitmap24);
	virtual void __fastcall SetPosition(System::TObject* AObject);
	__property Types::TPoint BasePoint = {read=GetBasePoint, write=SetBasePoint};
	__property Graphics::TColor StartColor = {read=GetStartColor, write=SetStartColor, nodefault};
	__property Graphics::TColor EndColor = {read=GetEndColor, write=SetEndColor, nodefault};
	__property System::Byte StartAlpha = {read=GetStartAlpha, write=SetStartAlpha, nodefault};
	__property System::Byte EndAlpha = {read=GetEndAlpha, write=SetEndAlpha, nodefault};
	__property TLMDColorChannel* RedChannel = {read=FRedChannel, write=FRedChannel};
	__property TLMDColorChannel* GreenChannel = {read=FGreenChannel, write=FGreenChannel};
	__property TLMDColorChannel* BlueChannel = {read=FBlueChannel, write=FBlueChannel};
	__property TLMDColorChannel* AlphaChannel = {read=FAlphaChannel, write=FAlphaChannel};
	__property Types::TPoint VectorN = {read=GetVectorN, write=SetVectorN};
	__property Types::TPoint VectorT = {read=GetVectorT, write=SetVectorT};
	__property int ColorCount = {read=GetColorCount, write=SetColorCount, nodefault};
	__property System::Byte FixedAlpha[int Index] = {read=GetFixedAlpha, write=SetFixedAlpha};
	__property Graphics::TColor FixedColors[int Index] = {read=GetFixedColors, write=SetFixedColors};
	__property bool UseRelativeUnits = {read=FUseRelativeUnits, write=FUseRelativeUnits, nodefault};
};


typedef TMetaClass* TLMDFillerClass;

class DELPHICLASS TLMDContainerFiller;
class PASCALIMPLEMENTATION TLMDContainerFiller : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	Classes::TList* FFillerList;
	int __fastcall GetCount(void);
	TLMDFiller* __fastcall GetItem(int Index);
	void __fastcall SetItem(int Index, TLMDFiller* Value);
	
public:
	virtual void __fastcall Add(TLMDFiller* AFiller);
	virtual void __fastcall AssignTo(TLMDFiller* aDestFiller, bool aCopyColorsAndAlpha = true);
	__fastcall virtual TLMDContainerFiller(void);
	void __fastcall Clear(bool aFreeItems = false);
	__fastcall virtual ~TLMDContainerFiller(void);
	virtual void __fastcall Delete(TLMDFiller* AFiller)/* overload */;
	virtual void __fastcall Delete(int aFillerIndex)/* overload */;
	__property int Count = {read=GetCount, nodefault};
	__property TLMDFiller* Item[int Index] = {read=GetItem, write=SetItem};
};


class DELPHICLASS TLMDCompositeFiller;
class PASCALIMPLEMENTATION TLMDCompositeFiller : public TLMDContainerFiller
{
	typedef TLMDContainerFiller inherited;
	
private:
	Types::TRect __fastcall GetFillerRect(int Index);
	void __fastcall SetFillerRect(int Index, const Types::TRect &Value);
	
protected:
	virtual void __fastcall SetBasePoint(const Types::TPoint &Value);
	
public:
	virtual void __fastcall AssignTo(TLMDFiller* aDestFiller, bool aCopyColorsAndAlpha = true);
	__fastcall virtual TLMDCompositeFiller(void);
	__property Types::TRect FillerRect[int Index] = {read=GetFillerRect, write=SetFillerRect};
public:
	/* TLMDContainerFiller.Destroy */ inline __fastcall virtual ~TLMDCompositeFiller(void) { }
	
};


class DELPHICLASS TLMDMixedFiller;
class PASCALIMPLEMENTATION TLMDMixedFiller : public TLMDContainerFiller
{
	typedef TLMDContainerFiller inherited;
	
private:
	System::Byte __fastcall GetWeight(int Index);
	void __fastcall SetWeight(int Index, System::Byte NewValue);
	
public:
	virtual void __fastcall AssignTo(TLMDFiller* aDestFiller, bool aCopyColorsAndAlpha = true);
	__fastcall virtual TLMDMixedFiller(void);
	__property System::Byte Weight[int Index] = {read=GetWeight, write=SetWeight};
public:
	/* TLMDContainerFiller.Destroy */ inline __fastcall virtual ~TLMDMixedFiller(void) { }
	
};


class DELPHICLASS TLMDSolidFiller;
class PASCALIMPLEMENTATION TLMDSolidFiller : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	Graphics::TColor __fastcall GetColor(void);
	void __fastcall SetColor(Graphics::TColor Value);
	
public:
	__fastcall virtual TLMDSolidFiller(void);
	__property Graphics::TColor Color = {read=GetColor, write=SetColor, nodefault};
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDSolidFiller(void) { }
	
};


class DELPHICLASS TLMDEllipseFiller;
class PASCALIMPLEMENTATION TLMDEllipseFiller : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	int FAxis1;
	int FAxis2;
	Types::TPoint FFirstAxisDirection;
	void __fastcall SetAxis1(int Value);
	void __fastcall SetAxis2(int Value);
	void __fastcall SetFirstAxisDirection(const Types::TPoint &Value);
	
public:
	virtual void __fastcall AssignTo(TLMDFiller* aDestFiller, bool aCopyColorsAndAlpha = true);
	__fastcall virtual TLMDEllipseFiller(void);
	__property int Axis1 = {read=FAxis1, write=SetAxis1, nodefault};
	__property int Axis2 = {read=FAxis2, write=SetAxis2, nodefault};
	__property Types::TPoint FirstAxisDirection = {read=FFirstAxisDirection, write=SetFirstAxisDirection};
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDEllipseFiller(void) { }
	
};


class DELPHICLASS TLMDRoundFiller;
class PASCALIMPLEMENTATION TLMDRoundFiller : public TLMDEllipseFiller
{
	typedef TLMDEllipseFiller inherited;
	
private:
	int __fastcall GetRadius(void);
	void __fastcall SetRadius(int Value);
	
public:
	virtual void __fastcall AssignTo(TLMDFiller* aDestFiller, bool aCopyColorsAndAlpha = true);
	__property int Radius = {read=GetRadius, write=SetRadius, nodefault};
public:
	/* TLMDEllipseFiller.Create */ inline __fastcall virtual TLMDRoundFiller(void) : TLMDEllipseFiller() { }
	
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDRoundFiller(void) { }
	
};


class DELPHICLASS TLMDLineFiller;
class PASCALIMPLEMENTATION TLMDLineFiller : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	Types::TPoint __fastcall GetDirection();
	void __fastcall SetDirection(const Types::TPoint &Value);
	
public:
	__fastcall virtual TLMDLineFiller(void);
	__property Types::TPoint Direction = {read=GetDirection, write=SetDirection};
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDLineFiller(void) { }
	
};


class DELPHICLASS TLMDVerticalGradient;
class PASCALIMPLEMENTATION TLMDVerticalGradient : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	int __fastcall GetHeight(void);
	void __fastcall SetHeight(int Value);
	
public:
	__fastcall virtual TLMDVerticalGradient(void);
	__property int Height = {read=GetHeight, write=SetHeight, nodefault};
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDVerticalGradient(void) { }
	
};


class DELPHICLASS TLMDHorizontalGradient;
class PASCALIMPLEMENTATION TLMDHorizontalGradient : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	int __fastcall GetHeight(void);
	void __fastcall SetHeight(int Value);
	
public:
	__fastcall virtual TLMDHorizontalGradient(void);
	__property int Height = {read=GetHeight, write=SetHeight, nodefault};
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDHorizontalGradient(void) { }
	
};


class DELPHICLASS TLMDBandFiller;
class PASCALIMPLEMENTATION TLMDBandFiller : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
private:
	Types::TPoint __fastcall GetDirection();
	int __fastcall GetWidth(void);
	void __fastcall SetDirection(const Types::TPoint &Value);
	void __fastcall SetWidth(int Value);
	
public:
	__fastcall virtual TLMDBandFiller(void);
	__property Types::TPoint Direction = {read=GetDirection, write=SetDirection};
	__property int Width = {read=GetWidth, write=SetWidth, nodefault};
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDBandFiller(void) { }
	
};


class DELPHICLASS TLMDRectangleFiller;
class PASCALIMPLEMENTATION TLMDRectangleFiller : public TLMDFiller
{
	typedef TLMDFiller inherited;
	
public:
	__fastcall virtual TLMDRectangleFiller(void);
public:
	/* TLMDFiller.Destroy */ inline __fastcall virtual ~TLMDRectangleFiller(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdfillers */
using namespace Lmdfillers;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfillersHPP
