// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdconversion.pas' rev: 20.00

#ifndef LmdconversionHPP
#define LmdconversionHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdconversion
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
static const Word LMDTwipsPerInch = 0x5a0;
#define MillimetersPerInch  (2.540000E+01)
static const ShortInt PointsPerInch = 0x48;
static const ShortInt TwipsPerPoints = 0x14;
static const ShortInt InchFactor = 0x64;
extern PACKAGE double __fastcall LMDPointsToPixelsX(double aValue);
extern PACKAGE double __fastcall LMDMillimetersToPixelsX(double aValue);
extern PACKAGE double __fastcall LMDInchesToPixelsX(double aValue);
extern PACKAGE int __fastcall LMDTwipsToPixelsX(int aValue);
extern PACKAGE int __fastcall LMDTwipsToPixels(int aValue, int aFactor);
extern PACKAGE int __fastcall LMDToPixelsX(double aValue, Lmdtypes::TLMDUnits Units)/* overload */;
extern PACKAGE int __fastcall LMDToPixelsX(int aValue, Lmdtypes::TLMDUnits Units)/* overload */;
extern PACKAGE int __fastcall LMDPixelsXToTwips(int aValue);
extern PACKAGE int __fastcall LMDPixelsXTo(int aValue, Lmdtypes::TLMDUnits Units);
extern PACKAGE double __fastcall LMDTwipsToPoints(double aValue);
extern PACKAGE double __fastcall LMDTwipsToMillimeters(double aValue);
extern PACKAGE double __fastcall LMDTwipsToInches(double aValue);
extern PACKAGE int __fastcall LMDPointsToTwips(double aValue)/* overload */;
extern PACKAGE int __fastcall LMDMillimetersToTwips(double aValue)/* overload */;
extern PACKAGE int __fastcall LMDInchesToTwips(double aValue)/* overload */;
extern PACKAGE double __fastcall LMDMillimetersToInches(double aValue);
extern PACKAGE double __fastcall LMDInchesToMillimeters(double aValue);
extern PACKAGE double __fastcall LMDPointsToMillimeters(double aValue);
extern PACKAGE double __fastcall LMDPointsToInches(double aValue);
extern PACKAGE double __fastcall LMDInchesToPoints(double aValue);
extern PACKAGE double __fastcall LMDMillimetersToPoints(double aValue);
extern PACKAGE int __fastcall LMDToTwips(double aValue, Lmdtypes::TLMDUnits Units)/* overload */;
extern PACKAGE double __fastcall LMDTwipsTo(int aValue, Lmdtypes::TLMDUnits Units);
extern PACKAGE int __fastcall LMDToPoints(int aValue, Lmdtypes::TLMDUnits Units);
extern PACKAGE int __fastcall LMDPointsTo(int aValue, Lmdtypes::TLMDUnits Units);
extern PACKAGE System::UnicodeString __fastcall LMDUnitsToString(Lmdtypes::TLMDUnits Units);
extern PACKAGE double __fastcall LMDConvertUnits(double aValue, Lmdtypes::TLMDUnits FromUnits, Lmdtypes::TLMDUnits ToUnits);

}	/* namespace Lmdconversion */
using namespace Lmdconversion;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdconversionHPP
