// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbitmapeffectobject.pas' rev: 20.00

#ifndef LmdbitmapeffectobjectHPP
#define LmdbitmapeffectobjectHPP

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
#include <Lmdobject.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdalphaobject.hpp>	// Pascal unit
#include <Lmdbmp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbitmapeffectobject
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBitmapEffectObject;
class PASCALIMPLEMENTATION TLMDBitmapEffectObject : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	Lmdalphaobject::TLMDAlphaObject* FAlphaObject;
	bool FBufferValid;
	bool FInvert;
	bool FBuffered;
	bool FGrayScale;
	bool FFlipVert;
	bool FMonochrome;
	bool FFlipHoriz;
	Graphics::TBitmap* FBitmap;
	Lmdbmp::TLMDBrightness FBrightness;
	void __fastcall SetAlphaObject(Lmdalphaobject::TLMDAlphaObject* aValue);
	void __fastcall SetBoolean(int index, bool aValue);
	void __fastcall SetBrightness(Lmdbmp::TLMDBrightness aValue);
	
protected:
	DYNAMIC void __fastcall GetChange(System::TObject* Sender);
	
public:
	__fastcall virtual TLMDBitmapEffectObject(Classes::TPersistent* AOwner);
	__fastcall virtual ~TLMDBitmapEffectObject(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	bool __fastcall Enabled(void);
	void __fastcall Draw(Graphics::TBitmap* target);
	void __fastcall DrawCopy(Graphics::TBitmap* source, Graphics::TBitmap* target);
	void __fastcall DrawCopyFromRect(Graphics::TBitmap* source, const Types::TRect &sourceRect, Graphics::TBitmap* target);
	void __fastcall DrawCopyRect(Graphics::TBitmap* source, const Types::TRect &sourceRect, Graphics::TBitmap* target, const Types::TPoint &targetPt);
	void __fastcall DrawCutRect(Graphics::TBitmap* source, const Types::TRect &sourceRect, Graphics::TBitmap* target, const Types::TRect &targetRect);
	void __fastcall DrawCutRect2(Graphics::TBitmap* source, const Types::TRect &sourceRect, Graphics::TBitmap* target, const Types::TRect &targetRect);
	void __fastcall DestroyBuffer(void);
	__property Graphics::TBitmap* BufferBitmap = {read=FBitmap};
	__property bool BufferValid = {read=FBufferValid, nodefault};
	
__published:
	__property Lmdalphaobject::TLMDAlphaObject* AlphaBlend = {read=FAlphaObject, write=SetAlphaObject};
	__property bool FlipVertical = {read=FFlipVert, write=SetBoolean, index=0, default=0};
	__property bool FlipHorizontal = {read=FFlipHoriz, write=SetBoolean, index=1, default=0};
	__property bool GrayScale = {read=FGrayScale, write=SetBoolean, index=2, default=0};
	__property bool Invert = {read=FInvert, write=SetBoolean, index=3, default=0};
	__property bool Buffered = {read=FBuffered, write=SetBoolean, index=4, default=0};
	__property Lmdbmp::TLMDBrightness Brightness = {read=FBrightness, write=SetBrightness, default=0};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbitmapeffectobject */
using namespace Lmdbitmapeffectobject;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbitmapeffectobjectHPP
