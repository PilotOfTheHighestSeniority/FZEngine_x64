// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustomimagelist.pas' rev: 20.00

#ifndef LmdcustomimagelistHPP
#define LmdcustomimagelistHPP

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
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustomimagelist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomImageList;
class PASCALIMPLEMENTATION TLMDCustomImageList : public Imglist::TCustomImageList
{
	typedef Imglist::TCustomImageList inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	System::Word FUpdateCount;
	Lmdcustomcontainer::TLMDListItem* __fastcall GetItemByName(System::UnicodeString index);
	void __fastcall SetIndex(int aValue);
	void __fastcall SetSource(Lmdcustomcontainer::TLMDContainerSource aValue);
	void __fastcall SetPrefix(Lmdprocs::TLMDPathPrefix aValue);
	HIDESBASE void __fastcall ReadLeft(Classes::TReader* Reader);
	HIDESBASE void __fastcall ReadTop(Classes::TReader* Reader);
	HIDESBASE void __fastcall WriteLeft(Classes::TWriter* Writer);
	HIDESBASE void __fastcall WriteTop(Classes::TWriter* Writer);
	
protected:
	bool FDefault;
	Lmdprocs::TLMDPathPrefix FPrefix;
	Lmdcustomcontainer::TLMDContainerSource FSource;
	Sysutils::TFileName FFileName;
	Classes::TList* FList;
	Lmdcustomcontainer::TLMDListItemClass FListClass;
	Lmdcustomcontainer::TLMDListItemClassType FListType;
	int FIndex;
	Lmdgraph::TLMDSavePixelFormat FDefaultPixel;
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	DYNAMIC Classes::TComponent* __fastcall GetChildOwner(void);
	DYNAMIC void __fastcall Change(void);
	HIDESBASE virtual int __fastcall GetCount(void);
	virtual bool __fastcall GetEmpty(void);
	virtual Lmdcustomcontainer::TLMDListItem* __fastcall GetItem(int index);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual void __fastcall ReadStream(Classes::TStream* Stream, bool flag);
	virtual void __fastcall WriteStream(Classes::TStream* Stream, bool flag);
	void __fastcall Update(System::TObject* Sender);
	
public:
	__fastcall virtual TLMDCustomImageList(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCustomImageList(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual Graphics::TCanvas* __fastcall BmpCanvas(int index) = 0 ;
	virtual Types::TRect __fastcall ItemRect(int index, int item) = 0 ;
	virtual int __fastcall Dimensions(int index, System::Byte tp) = 0 ;
	virtual int __fastcall ItemCount(int index) = 0 ;
	virtual bool __fastcall IsValidItem(int index, int item) = 0 ;
	virtual void __fastcall GetBitmapItem(int index, int item, Graphics::TBitmap* tb) = 0 ;
	HIDESBASE virtual bool __fastcall Masked(int index) = 0 ;
	virtual HPALETTE __fastcall Palette(int index) = 0 ;
	virtual Graphics::TColor __fastcall TransparentColor(int index, int item) = 0 ;
	virtual Graphics::TColor __fastcall GetColorAtPoint(const Types::TPoint &aPoint, int index, int item) = 0 ;
	HIDESBASE virtual void __fastcall Draw(Graphics::TCanvas* Canvas, int X, int Y, int ListIndex, int Index) = 0 ;
	virtual Types::TRect __fastcall DrawExt(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int ListIndex, int Index) = 0 ;
	virtual void __fastcall ClipDraw(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int pos, Graphics::TColor transColor, int ListIndex, int index) = 0 ;
	HIDESBASE int __fastcall Add(Lmdcustomcontainer::TLMDListItem* aValue = (Lmdcustomcontainer::TLMDListItem*)(0x0));
	void __fastcall AddList(TLMDCustomImageList* aValue);
	HIDESBASE void __fastcall Clear(void);
	HIDESBASE void __fastcall Delete(int Index);
	int __fastcall IndexOf(Lmdcustomcontainer::TLMDListItem* aValue);
	HIDESBASE void __fastcall Insert(int Index, Lmdcustomcontainer::TLMDListItem* aValue = (Lmdcustomcontainer::TLMDListItem*)(0x0));
	HIDESBASE void __fastcall Move(int OldIndex, int NewIndex);
	void __fastcall LoadFromFile(const System::UnicodeString Filename);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall SaveToFile(const System::UnicodeString Filename);
	HIDESBASE void __fastcall BeginUpdate(void);
	bool __fastcall IsUpdating(void);
	HIDESBASE void __fastcall EndUpdate(bool aValue = true);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property int Index = {read=FIndex, write=SetIndex, default=0};
	__property Lmdgraph::TLMDSavePixelFormat DefaultPixelFormat = {read=FDefaultPixel, write=FDefaultPixel, default=0};
	__property int Count = {read=GetCount, nodefault};
	__property bool Empty = {read=GetEmpty, nodefault};
	__property Lmdcustomcontainer::TLMDListItem* Contents[int Index] = {read=GetItem};
	__property Lmdcustomcontainer::TLMDListItem* ContentsByName[System::UnicodeString Index] = {read=GetItemByName};
	__property bool DefaultCompressed = {read=FDefault, write=FDefault, default=0};
	__property Lmdcustomcontainer::TLMDContainerSource Source = {read=FSource, write=SetSource, default=0};
	__property Sysutils::TFileName FileName = {read=FFileName, write=FFileName};
	__property Lmdprocs::TLMDPathPrefix FilePrefix = {read=FPrefix, write=SetPrefix, default=2};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property OnChange;
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TLMDCustomImageList(int AWidth, int AHeight) : Imglist::TCustomImageList(AWidth, AHeight) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<int, 5> LMDPixelFormatColors;
static const ShortInt ITF_BMPMONO = 0x10;
static const ShortInt ITF_BMP16 = 0x20;
static const ShortInt ITF_BMP256 = 0x40;
static const Byte ITF_BMP65K = 0x80;
extern PACKAGE bool __fastcall LMDBmpLoad(unsigned hlib, int index, Graphics::TBitmap* aBitmap);
extern PACKAGE bool __fastcall LMDBmpLoadFromFile(const System::UnicodeString FileName, int index, Graphics::TBitmap* aBitmap);

}	/* namespace Lmdcustomimagelist */
using namespace Lmdcustomimagelist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustomimagelistHPP
