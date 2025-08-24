// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdarrayutils.pas' rev: 20.00

#ifndef LmdarrayutilsHPP
#define LmdarrayutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdarrayutils
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDArrayOperation { aoAssign, aoCompare, aoSwap, aoSetSize, aoGetSize };
#pragma option pop

typedef int __fastcall (__closure *TLMDArrayFunc)(int AIdx1, int AIdx2, TLMDArrayOperation AOp);

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDCharArrayCopy(Lmdtypes::TLMDCharArray &ASrc, int AStart, Lmdtypes::TLMDCharArray &ADst, int ADstStart, int ACount)/* overload */;
extern PACKAGE void __fastcall LMDCharArrayCopy(const Lmdtypes::TLMDString ASrc, int AStart, Lmdtypes::TLMDCharArray &ADst, int ADstStart, int ACount)/* overload */;
extern PACKAGE void __fastcall LMDArrayCopy(int AStart, int ADstStart, int ALength, TLMDArrayFunc AOps);
extern PACKAGE void __fastcall LMDArrayDelete(int AIdx, int ACount, TLMDArrayFunc AOps);
extern PACKAGE void __fastcall LMDArrayShortSort(int AStart, int AEnd, TLMDArrayFunc AOps);
extern PACKAGE void __fastcall LMDArrayInsert(int AIdx, int ACount, TLMDArrayFunc AOps);
extern PACKAGE int __fastcall LMDArrayLowerBound(TLMDArrayFunc AOps)/* overload */;
extern PACKAGE int __fastcall LMDArrayLowerBound(int AStart, int AEnd, TLMDArrayFunc AOps)/* overload */;
extern PACKAGE int __fastcall LMDArrayUpperBound(TLMDArrayFunc AOps)/* overload */;
extern PACKAGE int __fastcall LMDArrayUpperBound(int AStart, int AEnd, TLMDArrayFunc AOps)/* overload */;
extern PACKAGE void __fastcall LMDIntArrayCopy(Lmdtypes::TLMDIntArray &ASrc, int AStart, Lmdtypes::TLMDIntArray &ADst, int ADstStart, int ACount);
extern PACKAGE void __fastcall LMDIntArrayDelete(int AIdx, int ACount, Lmdtypes::TLMDIntArray &Arr);
extern PACKAGE void __fastcall LMDIntArrayInsertOne(int AIdx, int AIns, Lmdtypes::TLMDIntArray &Arr);
extern PACKAGE void __fastcall LMDIntArrayInsert(int AIdx, int ACount, Lmdtypes::TLMDIntArray &Arr);
extern PACKAGE int __fastcall LMDIntArrayLowerBound(int AStart, int AEnd, int AVal, const Lmdtypes::TLMDIntArray Arr)/* overload */;
extern PACKAGE int __fastcall LMDIntArrayUpperBound(int AStart, int AEnd, int AVal, const Lmdtypes::TLMDIntArray Arr)/* overload */;
extern PACKAGE int __fastcall LMDIntArrayLowerBound(int AVal, const Lmdtypes::TLMDIntArray Arr)/* overload */;
extern PACKAGE int __fastcall LMDIntArrayUpperBound(int AVal, const Lmdtypes::TLMDIntArray Arr)/* overload */;
extern PACKAGE int __fastcall LMDIntArrayBinarySearch(int AStart, int AEnd, int AVal, const Lmdtypes::TLMDIntArray Arr)/* overload */;
extern PACKAGE int __fastcall LMDIntArrayBinarySearch(int AVal, const Lmdtypes::TLMDIntArray Arr)/* overload */;
extern PACKAGE void __fastcall LMDIntArrayShortSort(int AStart, int AEnd, Lmdtypes::TLMDIntArray Arr);

}	/* namespace Lmdarrayutils */
using namespace Lmdarrayutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdarrayutilsHPP
