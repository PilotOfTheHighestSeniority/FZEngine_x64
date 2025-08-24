// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcont.pas' rev: 20.00

#ifndef LmdcontHPP
#define LmdcontHPP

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
#include <Lmdgraphiclist.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdbitmaplist.hpp>	// Pascal unit
#include <Lmdimagelist.hpp>	// Pascal unit
#include <Lmdwavelist.hpp>	// Pascal unit
#include <Lmdstringlist.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcont
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDContainer;
class PASCALIMPLEMENTATION TLMDContainer : public Lmdbasecontroller::TLMDBaseController
{
	typedef Lmdbasecontroller::TLMDBaseController inherited;
	
private:
	Lmdbitmaplist::TLMDBitmapList* FBitmapList;
	Lmdimagelist::TLMDImageList* FImageList;
	Lmdwavelist::TLMDWaveList* FWaveList;
	Lmdstringlist::TLMDStringList* FStringList;
	void __fastcall SetBitmapList(Lmdbitmaplist::TLMDBitmapList* aValue);
	void __fastcall SetImageList(Lmdimagelist::TLMDImageList* aValue);
	void __fastcall SetStringList(Lmdstringlist::TLMDStringList* aValue);
	void __fastcall SetWaveList(Lmdwavelist::TLMDWaveList* aValue);
	
protected:
	DYNAMIC void __fastcall GetChange(System::TObject* Sender);
	
public:
	__fastcall virtual TLMDContainer(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDContainer(void);
	__property Lmdbitmaplist::TLMDBitmapList* BitmapList = {read=FBitmapList, write=SetBitmapList};
	__property Lmdimagelist::TLMDImageList* ImageList = {read=FImageList, write=SetImageList};
	__property Lmdstringlist::TLMDStringList* StringList = {read=FStringList, write=SetStringList};
	__property Lmdwavelist::TLMDWaveList* WaveList = {read=FWaveList, write=SetWaveList};
};


class DELPHICLASS TLMDContainerCtrl;
class PASCALIMPLEMENTATION TLMDContainerCtrl : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	TLMDContainer* FContainer;
	System::Byte FInternal;
	void __fastcall ReadStream(Classes::TStream* Stream);
	void __fastcall WriteStream(Classes::TStream* Stream);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TLMDContainerCtrl(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDContainerCtrl(void);
	__property TLMDContainer* Container = {read=FContainer};
	
__published:
	__property About;
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::UnicodeString LMD_ICGLOBALBML;
extern PACKAGE System::UnicodeString LMD_ICGLOBALIML;
extern PACKAGE TLMDContainer* LMDContainer;
extern PACKAGE Graphics::TColor __fastcall LMDIMLGetColorAtPoint(Imglist::TCustomImageList* aList, const Types::TPoint &aPoint, int ListIndex, int ItemIndex);
extern PACKAGE void __fastcall LMDIMLClipDraw(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, int pos, Graphics::TColor transColor, Imglist::TCustomImageList* aList, int ListIndex, int index);
extern PACKAGE Types::TRect __fastcall LMDIMLDrawExt(Graphics::TCanvas* Canvas, const Types::TRect &target, System::Word flags, Imglist::TCustomImageList* aList, int ListIndex, int Index);
extern PACKAGE Graphics::TColor __fastcall LMDIMLTransparentColor(Imglist::TCustomImageList* aList, int ListIndex, int ImageIndex = 0x0);
extern PACKAGE HPALETTE __fastcall LMDIMLPalette(Imglist::TCustomImageList* aList, int ListIndex);
extern PACKAGE bool __fastcall LMDIMLIsValidItem(Imglist::TCustomImageList* aList, int ListIndex, int ImageIndex);
extern PACKAGE void __fastcall LMDIMLItemBitmap(Imglist::TCustomImageList* aList, int ListIndex, int ImageIndex, Graphics::TBitmap* tmp);
extern PACKAGE void __fastcall LMDIMLItemIcon(Imglist::TCustomImageList* aList, int ListIndex, int ImageIndex, Graphics::TIcon* tmp);
extern PACKAGE int __fastcall LMDIMLItemWidth(Imglist::TCustomImageList* aList, int ListIndex);
extern PACKAGE int __fastcall LMDIMLItemHeight(Imglist::TCustomImageList* aList, int ListIndex);
extern PACKAGE Types::TRect __fastcall LMDIMLItemRect(Imglist::TCustomImageList* aList, int ListIndex, int ImageIndex);
extern PACKAGE int __fastcall LMDIMLCount(Imglist::TCustomImageList* aList, int ListIndex = 0xffffffff);
extern PACKAGE bool __fastcall LMDIMLMasked(Imglist::TCustomImageList* aList, int ListIndex);
extern PACKAGE void __fastcall LMDWriteGlobalIdent(Classes::TWriter* Writer, Imglist::TCustomImageList* aList);
extern PACKAGE Lmdcustomimagelist::TLMDCustomImageList* __fastcall LMDReadGlobalIdent(Classes::TReader* Reader);
extern PACKAGE bool __fastcall LMDIsGlobalIdent(Imglist::TCustomImageList* aList);
extern PACKAGE bool __fastcall LMDIsSingleItemImageList(Imglist::TCustomImageList* aList);
extern PACKAGE bool __fastcall LMDIsCollectionImageList(Imglist::TCustomImageList* aList);

}	/* namespace Lmdcont */
using namespace Lmdcont;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcontHPP
