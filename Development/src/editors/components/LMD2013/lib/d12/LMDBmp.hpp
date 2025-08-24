// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbmp.pas' rev: 20.00

#ifndef LmdbmpHPP
#define LmdbmpHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbmp
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDWrongPixelFormat;
class PASCALIMPLEMENTATION ELMDWrongPixelFormat : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDWrongPixelFormat(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDWrongPixelFormat(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDWrongPixelFormat(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDWrongPixelFormat(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDWrongPixelFormat(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDWrongPixelFormat(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDWrongPixelFormat(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDWrongPixelFormat(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDWrongPixelFormat(void) { }
	
};


class DELPHICLASS ELMDWrongBmpSize;
class PASCALIMPLEMENTATION ELMDWrongBmpSize : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDWrongBmpSize(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDWrongBmpSize(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDWrongBmpSize(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDWrongBmpSize(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDWrongBmpSize(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDWrongBmpSize(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDWrongBmpSize(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDWrongBmpSize(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDWrongBmpSize(void) { }
	
};


typedef short TLMDBrightness;

#pragma pack(push,1)
struct TLMDStepRGB
{
	
public:
	System::Byte r;
	System::Byte g;
	System::Byte b;
};
#pragma pack(pop)


typedef TLMDStepRGB *PLMDStepRGB;

typedef StaticArray<TLMDStepRGB, 11000> TLMDStepArray;

typedef TLMDStepArray *PLMDStepArray;

struct TLMDRGB
{
	
	#pragma pack(push,1)
	union
	{
		struct 
		{
			int all;
			
		};
		struct 
		{
			System::Byte R;
			System::Byte G;
			System::Byte B;
			System::Byte further;
			
		};
		
	};
	#pragma pack(pop)
};


typedef void __fastcall (__closure *TLMDProgressEvent)(int RowNum);

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDBmpGrayScale(Graphics::TBitmap* bmp, const Types::TRect &bmpRect, Graphics::TBitmap* target, const Types::TPoint &targetPt);
extern PACKAGE void __fastcall LMDBmpFlipVertical(Graphics::TBitmap* ASource, Graphics::TBitmap* ATarget)/* overload */;
extern PACKAGE void __fastcall LMDBmpFlipVertical(Graphics::TBitmap* bmp, const Types::TRect &bmpRect, Graphics::TBitmap* target, const Types::TPoint &targetPt)/* overload */;
extern PACKAGE void __fastcall LMDBmpFlipHorizontal(Graphics::TBitmap* ASource, Graphics::TBitmap* ATarget)/* overload */;
extern PACKAGE void __fastcall LMDBmpFlipHorizontal(Graphics::TBitmap* bmp, const Types::TRect &bmpRect, Graphics::TBitmap* target, const Types::TPoint &targetPt)/* overload */;
extern PACKAGE void __fastcall LMDBmpRotate(const Graphics::TBitmap* ASource, Graphics::TBitmap* &ADest, double AAngle)/* overload */;
extern PACKAGE void __fastcall LMDBmpRotate(const Graphics::TBitmap* ASource, Graphics::TBitmap* &ADest, double AAngle, const Types::TPoint &AOldCenter, Types::TPoint &ANewCenter)/* overload */;
extern PACKAGE void __fastcall LMDBmpAlphaBlend(Graphics::TBitmap* bmp1, Graphics::TBitmap* bmp2, const Types::TRect &bmpRect, const Types::TPoint &bmp2Pt, Graphics::TBitmap* target, float Strength, const Types::TPoint &targetPt);
extern PACKAGE void __fastcall LMDBmpInvert(Graphics::TBitmap* bmp, const Types::TRect &bmpRect, Graphics::TBitmap* target, const Types::TPoint &targetPt);
extern PACKAGE void __fastcall LMDBMPBrightness(Graphics::TBitmap* bmp, const Types::TRect &bmpRect, Graphics::TBitmap* target, const Types::TPoint &targetPt, TLMDBrightness brightness);
extern PACKAGE void __fastcall LMDBmpBrightnessEC(Graphics::TBitmap* bmp, const Types::TRect &bmpRect, Graphics::TBitmap* target, const Types::TPoint &targetPt, TLMDBrightness brightness, Graphics::TColor ec);
extern PACKAGE HRGN __fastcall LMDBmpCreateRgn(Graphics::TBitmap* aSourceBitmap, Graphics::TColor aTransparentColor);

}	/* namespace Lmdbmp */
using namespace Lmdbmp;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbmpHPP
