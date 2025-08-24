// CodeGear C++Builder
// Copyright (c) 1995, 2014 by Embarcadero Technologies, Inc.
// All rights reserved

// (DO NOT EDIT: machine generated header) 'mxMaxMin.pas' rev: 28.00 (Windows)

#ifndef MxmaxminHPP
#define MxmaxminHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member 
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <SysInit.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Mxmaxmin
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern DELPHI_PACKAGE void __fastcall SwapInt(int &Int1, int &Int2);
extern DELPHI_PACKAGE void __fastcall SwapInt64(__int64 &Int1, __int64 &Int2);
extern DELPHI_PACKAGE void __fastcall SwapLong(int &Int1, int &Int2);
extern DELPHI_PACKAGE int __fastcall Max(int A, int B);
extern DELPHI_PACKAGE int __fastcall Min(int A, int B);
extern DELPHI_PACKAGE int __fastcall MaxInteger(int const *Values, const int Values_High);
extern DELPHI_PACKAGE int __fastcall MinInteger(int const *Values, const int Values_High);
extern DELPHI_PACKAGE __int64 __fastcall MaxInt64(__int64 const *Values, const int Values_High);
extern DELPHI_PACKAGE __int64 __fastcall MinInt64(__int64 const *Values, const int Values_High);
extern DELPHI_PACKAGE System::Extended __fastcall MaxFloat(System::Extended const *Values, const int Values_High);
extern DELPHI_PACKAGE System::Extended __fastcall MinFloat(System::Extended const *Values, const int Values_High);
extern DELPHI_PACKAGE System::TDateTime __fastcall MaxDateTime(System::TDateTime const *Values, const int Values_High);
extern DELPHI_PACKAGE System::TDateTime __fastcall MinDateTime(System::TDateTime const *Values, const int Values_High);
extern DELPHI_PACKAGE System::Variant __fastcall MaxOf(System::Variant const *Values, const int Values_High);
extern DELPHI_PACKAGE System::Variant __fastcall MinOf(System::Variant const *Values, const int Values_High);
}	/* namespace Mxmaxmin */
#if !defined(DELPHIHEADER_NO_IMPLICIT_NAMESPACE_USE) && !defined(NO_USING_NAMESPACE_MXMAXMIN)
using namespace Mxmaxmin;
#endif
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// MxmaxminHPP
