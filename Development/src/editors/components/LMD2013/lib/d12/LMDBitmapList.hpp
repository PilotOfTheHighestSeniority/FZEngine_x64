// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbitmaplist.pas' rev: 20.00

#ifndef LmdbitmaplistHPP
#define LmdbitmaplistHPP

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
#include <Consts.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbitmaplist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBitmapListItem;
class PASCALIMPLEMENTATION TLMDBitmapListItem : public Lmdcustomcontainer::TLMDListItem
{
	typedef Lmdcustomcontainer::TLMDListItem inherited;
	
private:
	Graphics::TBitmap* FBitmap;
	Lmdgraph::TLMDSavePixelFormat FPixelFormat;
	Graphics::TBitmap* __fastcall GetBitmap(void);
	void __fastcall SetBitmap(Graphics::TBitmap* aValue);
	
protected:
	virtual bool __fastcall GetEmpty(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual System::Byte __fastcall WriteFlag(void);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	
public:
	__fastcall virtual TLMDBitmapListItem(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDBitmapListItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall FreeData(void);
	
__published:
	__property Graphics::TBitmap* Bitmap = {read=GetBitmap, write=SetBitmap, stored=false};
	__property Compressed = {default=0};
	__property Ident = {stored=false};
	__property Description = {stored=false};
	__property Lmdgraph::TLMDSavePixelFormat PixelFormat = {read=FPixelFormat, write=FPixelFormat, default=0};
};


class DELPHICLASS TLMDBitmapList;
class PASCALIMPLEMENTATION TLMDBitmapList : public Lmdcustomimagelist::TLMDCustomImageList
{
	typedef Lmdcustomimagelist::TLMDCustomImageList inherited;
	
public:
	TLMDBitmapListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDBitmapListItem* __fastcall GetArrayItem(int Index);
	TLMDBitmapListItem* __fastcall GetArrayNameItem(System::UnicodeString Index);
	HIDESBASE Graphics::TBitmap* __fastcall GetBitmap(void);
	
public:
	__fastcall virtual TLMDBitmapList(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDBitmapList(void);
	virtual Graphics::TCanvas* __fastcall BmpCanvas(int index);
	virtual Types::TRect __fastcall ItemRect(int index, int item);
	virtual int __fastcall Dimensions(int index, System::Byte tp);
	virtual bool __fastcall IsValidItem(int index, int item);
	virtual void __fastcall GetBitmapItem(int index, int item, Graphics::TBitmap* tb);
	virtual int __fastcall ItemCount(int index);
	virtual bool __fastcall Masked(int index);
	virtual HPALETTE __fastcall Palette(int index);
	virtual Graphics::TColor __fastcall TransparentColor(int index, int item);
	virtual Graphics::TColor __fastcall GetColorAtPoint(const Types::TPoint &aPoint, int index, int item);
	virtual void __fastcall Draw(Graphics::TCanvas* Canvas, int X, int Y, int ListIndex, int Index);
	virtual Types::TRect __fastcall DrawExt(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int ListIndex, int Index);
	virtual void __fastcall ClipDraw(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int pos, Graphics::TColor transColor, int ListIndex, int index);
	__property Graphics::TBitmap* Item = {read=GetBitmap};
	__property TLMDBitmapListItem* Items[int Index] = {read=GetArrayItem/*, default*/};
	__property TLMDBitmapListItem* ItemByName[System::UnicodeString Index] = {read=GetArrayNameItem};
	
__published:
	__property DefaultCompressed = {default=0};
	__property DefaultPixelFormat = {default=0};
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TLMDBitmapList(int AWidth, int AHeight) : Lmdcustomimagelist::TLMDCustomImageList(AWidth, AHeight) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDBMLGetItem(const System::UnicodeString FileName, int index, Graphics::TBitmap* aBitmap);

}	/* namespace Lmdbitmaplist */
using namespace Lmdbitmaplist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbitmaplistHPP
