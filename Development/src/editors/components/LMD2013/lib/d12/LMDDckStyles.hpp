// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddckstyles.pas' rev: 20.00

#ifndef LmddckstylesHPP
#define LmddckstylesHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphutil.hpp>	// Pascal unit
#include <Strutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdhashtable.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdxml.hpp>	// Pascal unit
#include <Lmddckclass.hpp>	// Pascal unit
#include <Lmddckcst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddckstyles
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDDockStyles;
class PASCALIMPLEMENTATION ELMDDockStyles : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDDockStyles(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDDockStyles(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDDockStyles(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDDockStyles(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDDockStyles(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDDockStyles(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDDockStyles(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDDockStyles(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDDockStyles(void) { }
	
};


typedef TMetaClass* TLMDStateLayerClass;

typedef TMetaClass* TLMDStyleElemClass;

typedef TMetaClass* TLMDElemSetClass;

class DELPHICLASS TLMDStyleObject;
class PASCALIMPLEMENTATION TLMDStyleObject : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	/* TObject.Create */ inline __fastcall TLMDStyleObject(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDStyleObject(void) { }
	
};


#pragma option push -b-
enum TLMDValType { vtString, vtNode };
#pragma option pop

typedef Lmdxml::_di_ILMDXmlElement __fastcall (__closure *TLMDNodeGetter)(void);

class DELPHICLASS TLMDValueObject;
class PASCALIMPLEMENTATION TLMDValueObject : public TLMDStyleObject
{
	typedef TLMDStyleObject inherited;
	
protected:
	virtual TLMDValType __fastcall Write(void *V) = 0 ;
	virtual bool __fastcall Read(TLMDValType AType, const void *V) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDValueObject(void) : TLMDStyleObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDValueObject(void) { }
	
};


class DELPHICLASS TLMDMargins;
class PASCALIMPLEMENTATION TLMDMargins : public TLMDValueObject
{
	typedef TLMDValueObject inherited;
	
private:
	TLMDMargins* FNext;
	int FRight;
	int FBottom;
	int FTop;
	int FLeft;
	
protected:
	virtual TLMDValType __fastcall Write(void *V);
	virtual bool __fastcall Read(TLMDValType AType, const void *V);
	
public:
	Types::TRect __fastcall AdjustRect(const Types::TRect &R);
	tagSIZE __fastcall AdjustSize(const Types::TRect &R)/* overload */;
	tagSIZE __fastcall AdjustSize(const tagSIZE &ASize)/* overload */;
	tagSIZE __fastcall AdjustSize(int AWidth, int AHeight)/* overload */;
	Types::TRect __fastcall UnadjustRect(const Types::TRect &R);
	tagSIZE __fastcall UnadjustSize(const Types::TRect &R)/* overload */;
	tagSIZE __fastcall UnadjustSize(const tagSIZE &ASize)/* overload */;
	tagSIZE __fastcall UnadjustSize(int AWidth, int AHeight)/* overload */;
	__property int Left = {read=FLeft, write=FLeft, nodefault};
	__property int Top = {read=FTop, write=FTop, nodefault};
	__property int Right = {read=FRight, write=FRight, nodefault};
	__property int Bottom = {read=FBottom, write=FBottom, nodefault};
public:
	/* TObject.Create */ inline __fastcall TLMDMargins(void) : TLMDValueObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDMargins(void) { }
	
};


class DELPHICLASS TLMDRegion;
class PASCALIMPLEMENTATION TLMDRegion : public TLMDValueObject
{
	typedef TLMDValueObject inherited;
	
private:
	Types::TRect FRect;
	int __fastcall GetInt(const int Index);
	void __fastcall SetInt(const int Index, const int Value);
	
protected:
	virtual TLMDValType __fastcall Write(void *V);
	virtual bool __fastcall Read(TLMDValType AType, const void *V);
	
public:
	__property Types::TRect Rect = {read=FRect};
	__property int Left = {read=GetInt, write=SetInt, index=0, nodefault};
	__property int Top = {read=GetInt, write=SetInt, index=1, nodefault};
	__property int Right = {read=GetInt, write=SetInt, index=2, nodefault};
	__property int Bottom = {read=GetInt, write=SetInt, index=3, nodefault};
	__property int Width = {read=GetInt, index=4, nodefault};
	__property int Height = {read=GetInt, index=5, nodefault};
public:
	/* TObject.Create */ inline __fastcall TLMDRegion(void) : TLMDValueObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDRegion(void) { }
	
};


typedef StaticArray<unsigned, 1025> TLMDPixels;

typedef TLMDPixels *PLMDPixels;

class DELPHICLASS TLMDBufferCanvas;
class DELPHICLASS TLMDBuffer;
class PASCALIMPLEMENTATION TLMDBufferCanvas : public Graphics::TCanvas
{
	typedef Graphics::TCanvas inherited;
	
private:
	HDC FDC;
	HBITMAP FDefDIB;
	TLMDBuffer* FSelected;
	HDC __fastcall GetDC(void);
	void __fastcall FreeDC(void);
	
protected:
	void __fastcall DoSelect(void);
	virtual void __fastcall CreateHandle(void);
	
public:
	__fastcall TLMDBufferCanvas(void)/* overload */;
	__fastcall TLMDBufferCanvas(TLMDBuffer* ABuffer)/* overload */;
	__fastcall virtual ~TLMDBufferCanvas(void);
	void __fastcall Select(TLMDBuffer* ABuffer);
	__property TLMDBuffer* Selected = {read=FSelected};
	__property HDC DC = {read=GetDC, nodefault};
};


#pragma option push -b-
enum TLMDBufferFormat { bf24bit, bf32bit };
#pragma option pop

class PASCALIMPLEMENTATION TLMDBuffer : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDBufferFormat FFormat;
	int FWidth;
	int FHeight;
	TLMDBufferCanvas* FSelectedIn;
	TLMDBufferCanvas* FDefCanvas;
	HBITMAP FDIB;
	TLMDPixels *FData;
	int FOldSize;
	void __fastcall RecreateDIB(void);
	void __fastcall FinalizeDIB(void);
	void __fastcall AdjustStatistic(void);
	
protected:
	virtual Graphics::TCanvas* __fastcall GetCanvas(void);
	
public:
	__fastcall TLMDBuffer(TLMDBufferFormat AFormat)/* overload */;
	__fastcall TLMDBuffer(int AWidth, int AHeight, TLMDBufferFormat AFormat)/* overload */;
	__fastcall virtual ~TLMDBuffer(void);
	__classmethod void __fastcall BeginDraw(Graphics::TCanvas* ACanvas, const Types::TRect &R);
	__classmethod void __fastcall EndDraw();
	__classmethod int __fastcall Allocated();
	__classmethod int __fastcall MaxAllocated();
	void __fastcall Resize(int AWidth, int AHeight);
	PLMDPixels __fastcall ScanLine(int ALine);
	__property TLMDBufferFormat Format = {read=FFormat, nodefault};
	__property int Width = {read=FWidth, nodefault};
	__property int Height = {read=FHeight, nodefault};
	__property HBITMAP DIB = {read=FDIB, nodefault};
	__property PLMDPixels Data = {read=FData};
	__property Graphics::TCanvas* Canvas = {read=GetCanvas};
};


#pragma option push -b-
enum TLMDRegionOpacity { roEmpty, roTranslucent, roOpaque };
#pragma option pop

#pragma option push -b-
enum TLMDDrawMode { dmBlt, dmBlend };
#pragma option pop

class DELPHICLASS TLMDStateLayer;
class DELPHICLASS TLMDElemState;
class PASCALIMPLEMENTATION TLMDStateLayer : public TLMDStyleObject
{
	typedef TLMDStyleObject inherited;
	
private:
	TLMDStateLayer* FNext;
	TLMDElemState* FState;
	TLMDRegionOpacity FOpacity;
	bool FUpdated;
	bool __fastcall LayerTypeFilter(const Lmdtypes::TLMDString AName);
	void __fastcall Write(const Lmdxml::_di_ILMDXmlElement ANode);
	void __fastcall Read(const Lmdxml::_di_ILMDXmlElement ANode);
	
protected:
	TLMDBuffer* __fastcall GetMaster(void);
	TLMDRegionOpacity __fastcall MasterOpacity(const Types::TRect &R);
	void __fastcall FillEmptyRect(Graphics::TCanvas* C, const Types::TRect &R);
	virtual TLMDRegionOpacity __fastcall UpdateDrawInfo(void) = 0 ;
	virtual void __fastcall Draw(Graphics::TCanvas* C, const Types::TRect &R, TLMDDrawMode AMode) = 0 ;
	
public:
	__fastcall virtual TLMDStateLayer(TLMDElemState* AState);
	__fastcall virtual ~TLMDStateLayer(void);
	__classmethod Lmdtypes::TLMDString __fastcall GetType();
	__classmethod TLMDStateLayerClass __fastcall GetClass(const Lmdtypes::TLMDString AType);
	__property TLMDElemState* State = {read=FState};
};


class DELPHICLASS TLMDEmptyLayer;
class PASCALIMPLEMENTATION TLMDEmptyLayer : public TLMDStateLayer
{
	typedef TLMDStateLayer inherited;
	
protected:
	virtual TLMDRegionOpacity __fastcall UpdateDrawInfo(void);
	virtual void __fastcall Draw(Graphics::TCanvas* C, const Types::TRect &R, TLMDDrawMode AMode);
public:
	/* TLMDStateLayer.Create */ inline __fastcall virtual TLMDEmptyLayer(TLMDElemState* AState) : TLMDStateLayer(AState) { }
	/* TLMDStateLayer.Destroy */ inline __fastcall virtual ~TLMDEmptyLayer(void) { }
	
};


class DELPHICLASS TLMDColorLayer;
class PASCALIMPLEMENTATION TLMDColorLayer : public TLMDStateLayer
{
	typedef TLMDStateLayer inherited;
	
private:
	Graphics::TColor FColor;
	System::Byte FAlpha;
	TLMDBuffer* FPattern;
	HBRUSH FBrush;
	
protected:
	virtual TLMDRegionOpacity __fastcall UpdateDrawInfo(void);
	virtual void __fastcall Draw(Graphics::TCanvas* C, const Types::TRect &R, TLMDDrawMode AMode);
	
public:
	__fastcall virtual TLMDColorLayer(TLMDElemState* AState);
	__fastcall virtual ~TLMDColorLayer(void);
	
__published:
	__property Graphics::TColor Color = {read=FColor, write=FColor, nodefault};
	__property System::Byte Alpha = {read=FAlpha, write=FAlpha, nodefault};
};


typedef ShortInt TLMDStretchZone;

typedef Set<TLMDStretchZone, 0, 8>  TLMDStretchZones;

struct TLMDStretchSizes
{
	
	#pragma pack(push,1)
	union
	{
		struct 
		{
			int LM;
			int X1;
			int RM;
			int TM;
			int Y1;
			int BM;
			
		};
		struct 
		{
			StaticArray<int, 3> CX;
			StaticArray<int, 3> CY;
			
		};
		
	};
	#pragma pack(pop)
};


class DELPHICLASS TLMDStretchLayer;
class PASCALIMPLEMENTATION TLMDStretchLayer : public TLMDStateLayer
{
	typedef TLMDStateLayer inherited;
	
private:
	TLMDRegion* FRegion;
	TLMDMargins* FStretchMargins;
	TLMDStretchSizes FSrcSizes;
	StaticArray<TLMDRegionOpacity, 9> FZnOpacity;
	
protected:
	virtual TLMDRegionOpacity __fastcall UpdateDrawInfo(void);
	TLMDStretchSizes __fastcall GetSizes(int AWidth, int AHeight, int LM, int TM, int RM, int BM);
	virtual void __fastcall Draw(Graphics::TCanvas* C, const Types::TRect &R, TLMDDrawMode AMode);
	
public:
	__fastcall virtual TLMDStretchLayer(TLMDElemState* AState);
	__fastcall virtual ~TLMDStretchLayer(void);
	
__published:
	__property TLMDRegion* Region = {read=FRegion};
	__property TLMDMargins* StretchMargins = {read=FStretchMargins};
};


class DELPHICLASS TLMDCenterLayer;
class PASCALIMPLEMENTATION TLMDCenterLayer : public TLMDStateLayer
{
	typedef TLMDStateLayer inherited;
	
private:
	TLMDRegion* FRegion;
	
protected:
	virtual TLMDRegionOpacity __fastcall UpdateDrawInfo(void);
	virtual void __fastcall Draw(Graphics::TCanvas* C, const Types::TRect &R, TLMDDrawMode AMode);
	
public:
	__fastcall virtual TLMDCenterLayer(TLMDElemState* AState);
	__fastcall virtual ~TLMDCenterLayer(void);
	
__published:
	__property TLMDRegion* Region = {read=FRegion};
};


class DELPHICLASS TLMDTileLayer;
class PASCALIMPLEMENTATION TLMDTileLayer : public TLMDStateLayer
{
	typedef TLMDStateLayer inherited;
	
private:
	TLMDRegion* FRegion;
	TLMDBuffer* FPattern;
	HBRUSH FBrush;
	
protected:
	virtual TLMDRegionOpacity __fastcall UpdateDrawInfo(void);
	virtual void __fastcall Draw(Graphics::TCanvas* C, const Types::TRect &R, TLMDDrawMode AMode);
	
public:
	__fastcall virtual TLMDTileLayer(TLMDElemState* AState);
	__fastcall virtual ~TLMDTileLayer(void);
	
__published:
	__property TLMDRegion* Region = {read=FRegion};
};


class DELPHICLASS TLMDStyleElem;
class PASCALIMPLEMENTATION TLMDElemState : public TLMDValueObject
{
	typedef TLMDValueObject inherited;
	
public:
	TLMDStateLayer* operator[](int AIndex) { return Layers[AIndex]; }
	
private:
	TLMDElemState* FNext;
	TLMDStyleElem* FElem;
	int FId;
	TLMDStateLayer* FLayers;
	int __fastcall GetLayerCount(void);
	TLMDStateLayer* __fastcall GetLayers(int AIndex);
	void __fastcall AddLayer(TLMDStateLayer* AItem);
	void __fastcall RemoveLayer(TLMDStateLayer* AItem);
	HRGN __fastcall RegionFromBuffer(TLMDBuffer* B, const Types::TRect &R);
	void __fastcall DoDraw(Graphics::TCanvas* C, TLMDDrawMode AMode, const Types::TRect &R);
	
protected:
	virtual TLMDValType __fastcall Write(void *V);
	virtual bool __fastcall Read(TLMDValType AType, const void *V);
	
public:
	__fastcall TLMDElemState(TLMDStyleElem* AElem);
	__fastcall virtual ~TLMDElemState(void);
	TLMDRegionOpacity __fastcall Opacity(void);
	void __fastcall Draw(Graphics::TCanvas* ACanvas, const Types::TRect &R);
	HRGN __fastcall MakeRegion(const Types::TRect &R);
	void __fastcall Clear(void);
	TLMDStateLayer* __fastcall Add(TLMDStateLayerClass AClass);
	__property int LayerCount = {read=GetLayerCount, nodefault};
	__property TLMDStateLayer* Layers[int AIndex] = {read=GetLayers/*, default*/};
	__property TLMDStyleElem* Elem = {read=FElem};
};


class DELPHICLASS TLMDDockStyle;
class PASCALIMPLEMENTATION TLMDStyleElem : public TLMDStyleObject
{
	typedef TLMDStyleObject inherited;
	
private:
	TLMDDockStyle* FStyle;
	TLMDElemState* FStates;
	TLMDMargins* FMargins;
	
protected:
	virtual void __fastcall Write(const Lmdxml::_di_ILMDXmlElement ANode);
	virtual void __fastcall Read(const Lmdxml::_di_ILMDXmlElement ANode);
	TLMDElemState* __fastcall GetState(const int Index);
	TLMDMargins* __fastcall GetMargins(const int Index);
	
public:
	__fastcall TLMDStyleElem(TLMDDockStyle* AStyle);
	__fastcall virtual ~TLMDStyleElem(void);
	__classmethod virtual Lmdtypes::TLMDString __fastcall GetName();
	__property TLMDDockStyle* Style = {read=FStyle};
};


class DELPHICLASS TLMDElemSet;
class PASCALIMPLEMENTATION TLMDElemSet : public TLMDStyleObject
{
	typedef TLMDStyleObject inherited;
	
private:
	TLMDDockStyle* FStyle;
	void __fastcall SetStyle(const TLMDDockStyle* Value);
	void __fastcall AssignElemProc(Typinfo::PPropInfo AProp, void * AData);
	void __fastcall AssignElems(void);
	
protected:
	virtual void __fastcall Changed(void);
	
public:
	__fastcall TLMDElemSet(void)/* overload */;
	__fastcall TLMDElemSet(TLMDDockStyle* AStyle)/* overload */;
	__property TLMDDockStyle* Style = {read=FStyle, write=SetStyle};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDElemSet(void) { }
	
};


#pragma option push -b-
enum TLMDStyleDataKind { sdkXml, sdkBmp };
#pragma option pop

typedef void __fastcall (__closure *TLMDStyleSourceProc)(TLMDStyleDataKind AKind, Classes::TStream* AStream);

class DELPHICLASS TLMDStyleSource;
class PASCALIMPLEMENTATION TLMDStyleSource : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	virtual void __fastcall Read(TLMDStyleSourceProc AProc) = 0 ;
	virtual void __fastcall Write(TLMDStyleSourceProc AProc) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDStyleSource(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDStyleSource(void) { }
	
};


class DELPHICLASS TLMDFileSource;
class PASCALIMPLEMENTATION TLMDFileSource : public TLMDStyleSource
{
	typedef TLMDStyleSource inherited;
	
private:
	Lmdtypes::TLMDString FFileName;
	void __fastcall CallProc(TLMDStyleDataKind AKind, System::Word AMode, TLMDStyleSourceProc AProc);
	
protected:
	virtual void __fastcall Read(TLMDStyleSourceProc AProc);
	virtual void __fastcall Write(TLMDStyleSourceProc AProc);
	
public:
	__fastcall TLMDFileSource(const Lmdtypes::TLMDString AFileName);
	__property Lmdtypes::TLMDString FileName = {read=FFileName};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDFileSource(void) { }
	
};


class DELPHICLASS TLMDResourceSource;
class PASCALIMPLEMENTATION TLMDResourceSource : public TLMDStyleSource
{
	typedef TLMDStyleSource inherited;
	
private:
	Lmdtypes::TLMDString FResName;
	void __fastcall CallProc(TLMDStyleDataKind AKind, TLMDStyleSourceProc AProc);
	
protected:
	virtual void __fastcall Read(TLMDStyleSourceProc AProc);
	virtual void __fastcall Write(TLMDStyleSourceProc AProc);
	
public:
	__fastcall TLMDResourceSource(const Lmdtypes::TLMDString AResName);
	__property Lmdtypes::TLMDString ResName = {read=FResName};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDResourceSource(void) { }
	
};


#pragma option push -b-
enum Lmddckstyles__02 { dssLoading, dssValid };
#pragma option pop

typedef Set<Lmddckstyles__02, dssLoading, dssValid>  TLMDDockStyleState;

typedef Lmdtypes::TLMDString TLMDStyleName;

class DELPHICLASS TLMDDockStyles;
class PASCALIMPLEMENTATION TLMDDockStyle : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDDockStyleState FState;
	TLMDDockStyles* FStyles;
	TLMDStyleName FName;
	TLMDStyleSource* FLazy;
	bool FOwnLazy;
	Lmdxml::_di_ILMDXmlDocument FXml;
	Graphics::TBitmap* FBmp;
	TLMDBuffer* FMaster;
	Classes::TList* FElems;
	Classes::TList* FElemSets;
	TLMDStyleElem* __fastcall GetElem(TLMDStyleElemClass AClass);
	void __fastcall ClearElems(void);
	Lmdxml::_di_ILMDXmlElement __fastcall CreateElemNode(TLMDStyleElem* AElem);
	void __fastcall InsertElemSet(TLMDElemSet* AElemSet);
	void __fastcall RemoveElemSet(TLMDElemSet* AElemSet);
	void __fastcall ReassignSetsElems(void);
	void __fastcall UpdateMaster(void);
	void __fastcall SaveProc(TLMDStyleDataKind AKind, Classes::TStream* AStream);
	void __fastcall LoadProc(TLMDStyleDataKind AKind, Classes::TStream* AStream);
	
public:
	__fastcall TLMDDockStyle(TLMDDockStyles* AStyles, const TLMDStyleName AName);
	__fastcall TLMDDockStyle(TLMDDockStyles* AStyles, const TLMDStyleName AName, TLMDStyleSource* ASource, bool AOwnSource);
	__fastcall virtual ~TLMDDockStyle(void);
	void __fastcall Changed(void);
	void __fastcall Save(TLMDStyleSource* ASource);
	void __fastcall Load(TLMDStyleSource* ASource);
	void __fastcall SaveToFile(const Lmdtypes::TLMDString AFileName);
	void __fastcall LoadFromFile(const Lmdtypes::TLMDString AFileName);
	void __fastcall LoadFromResource(const Lmdtypes::TLMDString AResName);
	__property TLMDStyleName Name = {read=FName};
};


class PASCALIMPLEMENTATION TLMDDockStyles : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	TLMDDockStyle* operator[](int AIndex) { return Style[AIndex]; }
	
private:
	Classes::TList* FStyles;
	TLMDDockStyle* FDefaultStyle;
	Classes::TList* FDefinedSets;
	Classes::TList* FDefinedElems;
	int FNextStateId;
	System::TObject* FBitmapCache;
	void __fastcall InsertStyle(TLMDDockStyle* AStyle);
	void __fastcall RemoveStyle(TLMDDockStyle* AStyle);
	bool __fastcall TryGetElemClass(const Lmdtypes::TLMDString AName, /* out */ TLMDStyleElemClass &AClass);
	void __fastcall DefineElemProc(Typinfo::PPropInfo AProp, void * AData);
	TLMDDockStyle* __fastcall EnsureLazyInit(TLMDDockStyle* AStyle);
	int __fastcall GetNextStateId(void);
	int __fastcall GetCount(void);
	TLMDDockStyle* __fastcall GetStyle(int AIndex);
	TLMDDockStyle* __fastcall GetDefaultStyle(void);
	
public:
	__fastcall TLMDDockStyles(void);
	__fastcall virtual ~TLMDDockStyles(void);
	void __fastcall Register(const TLMDStyleName AName, Lmdtypes::TLMDString AResName, bool ADefault = false);
	void __fastcall DefineElements(TLMDElemSetClass AElementSet);
	TLMDDockStyle* __fastcall Add(const TLMDStyleName AName)/* overload */;
	TLMDDockStyle* __fastcall Add(const TLMDStyleName AName, TLMDStyleSource* ASource)/* overload */;
	void __fastcall AddLazy(const TLMDStyleName AName, TLMDStyleSource* ASource, bool AOwnSource);
	bool __fastcall TryGetByName(const TLMDStyleName AName, /* out */ TLMDDockStyle* &AStyle);
	TLMDDockStyle* __fastcall GetByName(const TLMDStyleName AName);
	__property int Count = {read=GetCount, nodefault};
	__property TLMDDockStyle* DefaultStyle = {read=GetDefaultStyle};
	__property TLMDDockStyle* Style[int AIndex] = {read=GetStyle/*, default*/};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDDockStyles* DockStyles;

}	/* namespace Lmddckstyles */
using namespace Lmddckstyles;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddckstylesHPP
