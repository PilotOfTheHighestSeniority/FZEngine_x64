// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbitmap.pas' rev: 20.00

#ifndef LmdbitmapHPP
#define LmdbitmapHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Axctrls.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Comobj.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbitmap
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBitmap;
class PASCALIMPLEMENTATION TLMDBitmap : public Graphics::TBitmap
{
	typedef Graphics::TBitmap inherited;
	
private:
	_di_IPicture FPicture;
	int __fastcall GetMMHeight(void);
	int __fastcall GetMMWidth(void);
	
protected:
	virtual void __fastcall Changed(System::TObject* Sender);
	virtual bool __fastcall GetEmpty(void);
	virtual int __fastcall GetHeight(void);
	virtual int __fastcall GetWidth(void);
	virtual HPALETTE __fastcall GetPalette(void);
	virtual bool __fastcall GetTransparent(void);
	virtual void __fastcall SetPalette(HPALETTE Value);
	virtual void __fastcall SetHeight(int Value);
	virtual void __fastcall SetWidth(int Value);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall Draw(Graphics::TCanvas* ACanvas, const Types::TRect &Rect)/* overload */;
	HIDESBASE void __fastcall Draw(Graphics::TCanvas* ACanvas, int aX, int aY)/* overload */;
	virtual void __fastcall LoadFromFile(const System::UnicodeString FileName);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	virtual void __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall LoadFromClipboardFormat(System::Word AFormat, unsigned AData, HPALETTE APalette);
	virtual void __fastcall SaveToClipboardFormat(System::Word &AFormat, unsigned &AData, HPALETTE &APalette);
	HIDESBASE void __fastcall LoadFromResourceName(unsigned Instance, const System::UnicodeString ResName);
	HIDESBASE void __fastcall LoadFromResourceID(unsigned Instance, int ResID);
	__property int MMHeight = {read=GetMMHeight, nodefault};
	__property int MMWidth = {read=GetMMWidth, nodefault};
	__property _di_IPicture Picture = {read=FPicture, write=FPicture};
public:
	/* TBitmap.Create */ inline __fastcall virtual TLMDBitmap(void) : Graphics::TBitmap() { }
	/* TBitmap.Destroy */ inline __fastcall virtual ~TLMDBitmap(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbitmap */
using namespace Lmdbitmap;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbitmapHPP
