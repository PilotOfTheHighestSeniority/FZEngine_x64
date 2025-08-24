// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdimagelistconnector.pas' rev: 20.00

#ifndef LmdimagelistconnectorHPP
#define LmdimagelistconnectorHPP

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
#include <Imglist.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdimagelistconnector
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBorImageListItem;
class DELPHICLASS TLMDImageListConnector;
class PASCALIMPLEMENTATION TLMDBorImageListItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Imglist::TCustomImageList* FImageList;
	Imglist::TChangeLink* FChangeLink;
	System::UnicodeString FName;
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	void __fastcall SetName(System::UnicodeString aValue);
	TLMDImageListConnector* __fastcall GetConnector(void);
	
protected:
	virtual System::UnicodeString __fastcall GetDisplayName();
	
public:
	__fastcall virtual TLMDBorImageListItem(Classes::TCollection* Collection);
	__fastcall virtual ~TLMDBorImageListItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	void __fastcall ImageListChange(System::TObject* Sender);
	__property TLMDImageListConnector* Connector = {read=GetConnector};
	
__published:
	__property System::UnicodeString Name = {read=FName, write=SetName};
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList};
	__property Index;
};


class DELPHICLASS TLMDBorImageListItems;
class PASCALIMPLEMENTATION TLMDBorImageListItems : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TLMDBorImageListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDImageListConnector* FConnector;
	HIDESBASE TLMDBorImageListItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, TLMDBorImageListItem* aValue);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TLMDBorImageListItems(TLMDImageListConnector* Connector);
	__fastcall virtual ~TLMDBorImageListItems(void);
	HIDESBASE TLMDBorImageListItem* __fastcall Add(void);
	__property TLMDBorImageListItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
};


class PASCALIMPLEMENTATION TLMDImageListConnector : public Lmdcustomimagelist::TLMDCustomImageList
{
	typedef Lmdcustomimagelist::TLMDCustomImageList inherited;
	
private:
	TLMDBorImageListItems* FImageLists;
	Lmdcustomcontainer::TLMDListItem* FDummyItem;
	void __fastcall SetImageLists(TLMDBorImageListItems* aValue);
	
protected:
	virtual int __fastcall GetCount(void);
	virtual bool __fastcall GetEmpty(void);
	virtual Lmdcustomcontainer::TLMDListItem* __fastcall GetItem(int Index);
	virtual void __fastcall Notification(Classes::TComponent* aComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TLMDImageListConnector(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDImageListConnector(void);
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
	__property Lmdcustomcontainer::TLMDListItem* Contents[int Index] = {read=GetItem};
	
__published:
	__property TLMDBorImageListItems* ImageLists = {read=FImageLists, write=SetImageLists};
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TLMDImageListConnector(int AWidth, int AHeight) : Lmdcustomimagelist::TLMDCustomImageList(AWidth, AHeight) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdimagelistconnector */
using namespace Lmdimagelistconnector;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdimagelistconnectorHPP
