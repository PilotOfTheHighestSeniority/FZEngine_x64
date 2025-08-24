// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemescommontypes.pas' rev: 20.00

#ifndef LmdthemescommontypesHPP
#define LmdthemescommontypesHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemescommontypes
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDColorIndex { ciStart, ciEnd };
#pragma option pop

#pragma option push -b-
enum TLMDDetailPropKind { dpkFill, dpkFrame, dpkEnabledText, dpkDisabledText };
#pragma option pop

typedef Set<TLMDDetailPropKind, dpkFill, dpkDisabledText>  TLMDDetailPropKindSet;

typedef Set<TLMDColorIndex, ciStart, ciEnd>  TLMDColorIndexSet;

typedef Set<Themes::TThemedElement, teButton, teWindow>  TThemedElementSet;

#pragma option push -b-
enum TLMDGradientColorCountType { gccCalculated, gccFixed };
#pragma option pop

struct TLMDThemeDetailMetaData
{
	
public:
	Typinfo::TTypeInfo *DetailTypeInfo;
	void *FillData;
	void *FrameData;
	void *TextData;
	void *AuxData;
};


struct TLMDThemeElementMetaData
{
	
private:
	typedef DynamicArray<TLMDThemeDetailMetaData> _TLMDThemeElementMetaData__1;
	
	
public:
	Typinfo::TTypeInfo *ElementTypeInfo;
	_TLMDThemeElementMetaData__1 DetailData;
};


typedef TLMDThemeElementMetaData *PLMDThemeElementMetaData;

typedef StaticArray<StaticArray<Graphics::TColor, 2>, 256> TLMDGradientColorsData;

typedef TLMDGradientColorsData *PLMDGradientColorsData;

typedef StaticArray<Graphics::TColor, 256> TLMDColorsData;

typedef TLMDColorsData *PLMDColorsData;

//-- var, const, procedure ---------------------------------------------------
#define CAllDetailPropKinds (Set<TLMDDetailPropKind, dpkFill, dpkDisabledText> () << dpkFill << dpkFrame << dpkEnabledText << dpkDisabledText )

}	/* namespace Lmdthemescommontypes */
using namespace Lmdthemescommontypes;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemescommontypesHPP
