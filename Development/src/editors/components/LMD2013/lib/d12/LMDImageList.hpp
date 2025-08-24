// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdimagelist.pas' rev: 20.00

#ifndef LmdimagelistHPP
#define LmdimagelistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdimagelist
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDDrawingStyle { dsFocus, dsSelected, dsNormal, dsTransparent };
#pragma option pop

#pragma option push -b-
enum TLMDImageType { itImage, itMask };
#pragma option pop

class DELPHICLASS TLMDImageListItem;
class PASCALIMPLEMENTATION TLMDImageListItem : public Lmdcustomcontainer::TLMDListItem
{
	typedef Lmdcustomcontainer::TLMDListItem inherited;
	
private:
	int FAllocBy;
	int FHeight;
	int FUsed;
	int FWidth;
	Lmdgraph::TLMDSavePixelFormat FPixelFormat;
	Graphics::TColor FBKColor;
	Graphics::TColor FBlendColor;
	TLMDDrawingStyle FDrawingStyle;
	Graphics::TBitmap* FImage;
	Graphics::TBitmap* FMask;
	Classes::TList* FInfo;
	TLMDImageType FImageType;
	bool FMasked;
	bool FShareImages;
	int __fastcall GetCount(void);
	void __fastcall SetInteger(int Index, int aValue);
	void __fastcall SetMaskedState(bool aValue);
	void __fastcall BuildInfoList(int aValue);
	void __fastcall CreatePattern(Graphics::TBitmap* aValue, System::Byte aInt);
	void __fastcall ReadStream(Classes::TStream* Stream);
	void __fastcall WriteStream(Classes::TStream* Stream);
	void __fastcall ClearImageInfoList(void);
	
protected:
	bool __fastcall CheckImage(Graphics::TBitmap* aValue);
	void __fastcall ConvertBmpToIML(Graphics::TBitmap* aValue, int Count, bool Masked);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual bool __fastcall GetEmpty(void);
	int __fastcall PrepareSpace(void);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual System::Byte __fastcall WriteFlag(void);
	void __fastcall InitAttributes(int aWidth = 0x10, int aHeight = 0x10);
	__property bool ShareImages = {read=FShareImages, write=FShareImages, default=0};
	
public:
	__fastcall virtual TLMDImageListItem(Classes::TComponent* aOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__fastcall TLMDImageListItem(int AWidth, int AHeight);
	__fastcall virtual ~TLMDImageListItem(void);
	virtual void __fastcall FreeData(void);
	bool __fastcall LoadFromBitmap(const System::UnicodeString FileName, int Count, bool Masked);
	void __fastcall GetBitmap(int Index, Graphics::TBitmap* Image);
	void __fastcall GetMaskBitmap(int Index, Graphics::TBitmap* MaskBmp);
	Graphics::TBitmap* __fastcall GetImageBitmap(void);
	Graphics::TBitmap* __fastcall GetImageMaskBitmap(void);
	Types::TRect __fastcall GetImageRect(int Index);
	int __fastcall Add(Graphics::TBitmap* Image, Graphics::TBitmap* Mask);
	int __fastcall AddMasked(Graphics::TBitmap* Image, Graphics::TColor MaskColor);
	void __fastcall AddImages(TLMDImageListItem* aValue);
	void __fastcall Clear(void);
	void __fastcall Delete(int Index);
	HIDESBASE void __fastcall Insert(int Index, Graphics::TBitmap* Image, Graphics::TBitmap* Mask);
	void __fastcall InsertImages(int Index, TLMDImageListItem* aValue);
	void __fastcall InsertMasked(int Index, Graphics::TBitmap* Image, Graphics::TColor MaskColor);
	void __fastcall Move(int OldIndex, int NewIndex);
	void __fastcall Replace(int Index, Graphics::TBitmap* Image, Graphics::TBitmap* Mask);
	void __fastcall ReplaceMasked(int Index, Graphics::TBitmap* Image, Graphics::TColor MaskColor);
	void __fastcall LoadFromFile(const System::UnicodeString Filename);
	void __fastcall SaveToFile(const System::UnicodeString Filename);
	void __fastcall Draw(Graphics::TCanvas* Canvas, int X, int Y, int Index);
	Types::TRect __fastcall DrawExt(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int Index);
	void __fastcall ClipDraw(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int pos, Graphics::TColor transColor, int index);
	Graphics::TColor __fastcall TransparentColor(int Index);
	Graphics::TColor __fastcall GetColorAtPoint(const Types::TPoint &aPoint, int Index);
	__property int Count = {read=GetCount, nodefault};
	__property Classes::TList* Info = {read=FInfo};
	__property Graphics::TColor BKColor = {read=FBKColor, write=FBKColor, default=536870911};
	__property Graphics::TColor BlendColor = {read=FBlendColor, write=FBlendColor, default=536870911};
	__property TLMDDrawingStyle DrawingStyle = {read=FDrawingStyle, write=FDrawingStyle, default=2};
	__property TLMDImageType ImageType = {read=FImageType, write=FImageType, default=0};
	__property Lmdgraph::TLMDSavePixelFormat PixelFormat = {read=FPixelFormat, write=FPixelFormat, default=0};
	__property Compressed = {default=0};
	
__published:
	__property int AllocBy = {read=FAllocBy, write=FAllocBy, default=4};
	__property Description;
	__property bool Masked = {read=FMasked, write=SetMaskedState, default=0};
	__property int Height = {read=FHeight, write=SetInteger, index=1, default=16};
	__property int Width = {read=FWidth, write=SetInteger, index=0, default=16};
};


class DELPHICLASS TLMDImageList;
class PASCALIMPLEMENTATION TLMDImageList : public Lmdcustomimagelist::TLMDCustomImageList
{
	typedef Lmdcustomimagelist::TLMDCustomImageList inherited;
	
public:
	TLMDImageListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDImageListItem* __fastcall GetList(void);
	TLMDImageListItem* __fastcall GetArrayItem(int Index);
	TLMDImageListItem* __fastcall GetArrayNameItem(System::UnicodeString Index);
	
protected:
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	DYNAMIC Classes::TComponent* __fastcall GetChildOwner(void);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__fastcall virtual TLMDImageList(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDImageList(void);
	virtual Graphics::TCanvas* __fastcall BmpCanvas(int index);
	virtual Types::TRect __fastcall ItemRect(int index, int item);
	virtual int __fastcall Dimensions(int index, System::Byte tp);
	virtual void __fastcall GetBitmapItem(int index, int item, Graphics::TBitmap* tb);
	virtual bool __fastcall IsValidItem(int index, int item);
	virtual int __fastcall ItemCount(int index);
	virtual bool __fastcall Masked(int index);
	virtual HPALETTE __fastcall Palette(int index);
	virtual Graphics::TColor __fastcall TransparentColor(int index, int item);
	virtual Graphics::TColor __fastcall GetColorAtPoint(const Types::TPoint &aPoint, int index, int item);
	virtual void __fastcall Draw(Graphics::TCanvas* Canvas, int X, int Y, int ListIndex, int Index);
	virtual Types::TRect __fastcall DrawExt(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int ListIndex, int Index);
	virtual void __fastcall ClipDraw(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int pos, Graphics::TColor transColor, int ListIndex, int index);
	__property TLMDImageListItem* Item = {read=GetList};
	__property TLMDImageListItem* Items[int Index] = {read=GetArrayItem/*, default*/};
	__property TLMDImageListItem* ItemByName[System::UnicodeString Index] = {read=GetArrayNameItem};
	
__published:
	__property DefaultCompressed = {default=0};
	__property DefaultPixelFormat = {default=0};
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TLMDImageList(int AWidth, int AHeight) : Lmdcustomimagelist::TLMDCustomImageList(AWidth, AHeight) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDIMLGetItem(const System::UnicodeString FileName, int index, TLMDImageListItem* aItem);

}	/* namespace Lmdimagelist */
using namespace Lmdimagelist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdimagelistHPP
