// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdpngimagefilters.pas' rev: 20.00

#ifndef LmdpngimagefiltersHPP
#define LmdpngimagefiltersHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdpngimagefilters
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPNGImageFilter;
class PASCALIMPLEMENTATION TLMDPNGImageFilter : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Lmdpngimage::TLMDPNGObject* FSourceImage;
	Lmdpngimage::TLMDPNGObject* FResultImage;
	bool FModified;
	void __fastcall SetSourceImage(const Lmdpngimage::TLMDPNGObject* Value);
	Lmdpngimage::TLMDPNGObject* __fastcall GetResultImage(void);
	
protected:
	virtual void __fastcall Transform(void) = 0 ;
	
public:
	__fastcall virtual TLMDPNGImageFilter(void);
	__fastcall virtual ~TLMDPNGImageFilter(void);
	__property Lmdpngimage::TLMDPNGObject* ResultImage = {read=GetResultImage};
	__property Lmdpngimage::TLMDPNGObject* SourceImage = {read=FSourceImage, write=SetSourceImage};
};


class DELPHICLASS TLMDPNGGrayscaleFilter;
class PASCALIMPLEMENTATION TLMDPNGGrayscaleFilter : public TLMDPNGImageFilter
{
	typedef TLMDPNGImageFilter inherited;
	
protected:
	virtual void __fastcall Transform(void);
public:
	/* TLMDPNGImageFilter.Create */ inline __fastcall virtual TLMDPNGGrayscaleFilter(void) : TLMDPNGImageFilter() { }
	/* TLMDPNGImageFilter.Destroy */ inline __fastcall virtual ~TLMDPNGGrayscaleFilter(void) { }
	
};


class DELPHICLASS TLMDPNGAlphaBlendFilter;
class PASCALIMPLEMENTATION TLMDPNGAlphaBlendFilter : public TLMDPNGImageFilter
{
	typedef TLMDPNGImageFilter inherited;
	
private:
	System::Byte FAlpha;
	void __fastcall SetAlpha(const System::Byte Value);
	
protected:
	virtual void __fastcall Transform(void);
	
public:
	__fastcall virtual TLMDPNGAlphaBlendFilter(void);
	__property System::Byte AlphaPercent = {read=FAlpha, write=SetAlpha, nodefault};
public:
	/* TLMDPNGImageFilter.Destroy */ inline __fastcall virtual ~TLMDPNGAlphaBlendFilter(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdpngimagefilters */
using namespace Lmdpngimagefilters;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdpngimagefiltersHPP
