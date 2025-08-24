// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdpngimagelist.pas' rev: 20.00

#ifndef LmdpngimagelistHPP
#define LmdpngimagelistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdpngimagelist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPNGImageList;
class PASCALIMPLEMENTATION TLMDPNGImageList : public Imglist::TCustomImageList
{
	typedef Imglist::TCustomImageList inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Lmdobjectlist::TLMDObjectList* FPngList;
	Lmdpngimage::TLMDPNGObject* __fastcall GetPNGs(int Index);
	Lmdpngimage::TLMDPNGObject* __fastcall GetPngsByName(Lmdtypes::TLMDString Index);
	
protected:
	Lmdpngimage::TLMDPNGObject* __fastcall MaskedPNG(Graphics::TBitmap* AImage, Graphics::TBitmap* AMask);
	Lmdpngimage::TLMDPNGObject* __fastcall MaskedColorPNG(Graphics::TBitmap* AImage, Graphics::TColor AMaskColor);
	HIDESBASE void __fastcall ReadLeft(Classes::TReader* Reader);
	HIDESBASE void __fastcall ReadTop(Classes::TReader* Reader);
	HIDESBASE void __fastcall WriteLeft(Classes::TWriter* Writer);
	HIDESBASE void __fastcall WriteTop(Classes::TWriter* Writer);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	virtual void __fastcall DoDraw(int Index, Graphics::TCanvas* Canvas, int X, int Y, unsigned Style, bool Enabled = true);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__fastcall virtual TLMDPNGImageList(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPNGImageList(void);
	HIDESBASE Types::TRect __fastcall Draw(Graphics::TCanvas* ACanvas, int X, int Y, System::Word flags, int ListIndex);
	Types::TRect __fastcall DrawExt(Graphics::TCanvas* ACanvas, const Types::TRect &ARect, System::Word flags, int Index);
	void __fastcall ReadImg(Classes::TStream* Stream);
	void __fastcall WriteImg(Classes::TStream* Stream);
	HIDESBASE virtual int __fastcall Add(Graphics::TBitmap* Image, Graphics::TBitmap* Mask);
	HIDESBASE virtual int __fastcall AddMasked(Graphics::TBitmap* AImage, Graphics::TColor AMaskColor);
	virtual int __fastcall AddPng(Lmdpngimage::TLMDPNGObject* Image);
	HIDESBASE virtual int __fastcall AddIcon(Graphics::TIcon* Image);
	HIDESBASE virtual void __fastcall Clear(void);
	HIDESBASE virtual void __fastcall Delete(int Index);
	HIDESBASE virtual void __fastcall Insert(int AIndex, Graphics::TBitmap* AImage, Graphics::TBitmap* AMask);
	HIDESBASE virtual void __fastcall InsertIcon(int AIndex, Graphics::TIcon* AImage);
	HIDESBASE virtual void __fastcall InsertMasked(int AIndex, Graphics::TBitmap* AImage, Graphics::TColor AMaskColor);
	HIDESBASE virtual void __fastcall Move(int CurIndex, int NewIndex);
	HIDESBASE virtual void __fastcall Replace(int AIndex, Graphics::TBitmap* AImage, Graphics::TBitmap* AMask);
	HIDESBASE virtual void __fastcall ReplaceIcon(int AIndex, Graphics::TIcon* AImage);
	HIDESBASE virtual void __fastcall ReplaceMasked(int AIndex, Graphics::TBitmap* AImage, Graphics::TColor AMaskColor);
	bool __fastcall GetPNG(int Index, Lmdpngimage::TLMDPNGObject* Image);
	HIDESBASE bool __fastcall GetBitmap(int Index, Graphics::TBitmap* Image);
	Lmdtypes::TLMDString __fastcall GetPngFileNameByIndex(const int AIndex);
	HIDESBASE bool __fastcall Equal(TLMDPNGImageList* IL);
	int __fastcall IndexOf(Lmdpngimage::TLMDPNGObject* AObject);
	__property Lmdpngimage::TLMDPNGObject* PNG[int Index] = {read=GetPNGs};
	__property Lmdpngimage::TLMDPNGObject* PNGByName[Lmdtypes::TLMDString Index] = {read=GetPngsByName};
	HIDESBASE int __fastcall AddImage(Imglist::TCustomImageList* Value, int Index);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Height = {default=16};
	__property Width = {default=16};
	__property OnChange;
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TLMDPNGImageList(int AWidth, int AHeight) : Imglist::TCustomImageList(AWidth, AHeight) { }
	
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

}	/* namespace Lmdpngimagelist */
using namespace Lmdpngimagelist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdpngimagelistHPP
