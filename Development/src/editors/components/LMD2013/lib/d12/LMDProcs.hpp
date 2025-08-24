// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprocs.pas' rev: 20.00

#ifndef LmdprocsHPP
#define LmdprocsHPP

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
#include <Math.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprocs
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDRectAlignment { raLeft, raCenter, raRight };
#pragma option pop

struct TLMDAlignRect
{
	
public:
	TLMDRectAlignment align;
	int index;
	Types::TRect rect;
};


#pragma option push -b-
enum TLMDPathPrefix { ppWindows, ppSystem, ppProgram, ppFixed };
#pragma option pop

#pragma option push -b-
enum TLMDCompressionType { ctLZRW, ctZLib };
#pragma option pop

typedef Word TBufferSize;

typedef Word TBufferIndex;

typedef StaticArray<System::Byte, 32782> TABuffer;

typedef TABuffer *PBuffer;

class DELPHICLASS TLMDRawMemory;
class PASCALIMPLEMENTATION TLMDRawMemory : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::Byte operator[](int Offset) { return Byte[Offset]; }
	
private:
	void *FMemory;
	int FOffsetSize;
	int FBaseOffset;
	void __fastcall SetBaseOffset(const int Value);
	System::Byte __fastcall GetBytes(int Offset);
	void __fastcall SetBytes(int Offset, const System::Byte Value);
	System::Word __fastcall GetWords(int Offset);
	void __fastcall SetWords(int Offset, const System::Word Value);
	unsigned __fastcall GetDWords(int Offset);
	__int64 __fastcall GetInt64(int Offset);
	void __fastcall SetDWords(int Offset, const unsigned Value);
	void __fastcall SetInt64(int Offset, const __int64 Value);
	void __fastcall SetOffsetSize(int Value);
	
public:
	__fastcall TLMDRawMemory(void)/* overload */;
	__fastcall TLMDRawMemory(void * AMemory)/* overload */;
	__property void * Memory = {read=FMemory, write=FMemory};
	__property int BaseOffset = {read=FBaseOffset, write=SetBaseOffset, nodefault};
	__property int OffsetSize = {read=FOffsetSize, write=SetOffsetSize, nodefault};
	__property System::Byte Byte[int Offset] = {read=GetBytes, write=SetBytes/*, default*/};
	__property System::Word Word[int Offset] = {read=GetWords, write=SetWords};
	__property unsigned DWord[int Offset] = {read=GetDWords, write=SetDWords};
	__property __int64 Int64[int Offset] = {read=GetInt64, write=SetInt64};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDRawMemory(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word MaxBufferSize = 0x7fff;
static const Word MaxBufferIndex = 0x800d;
extern PACKAGE void __fastcall LMDAlignRects(const Types::TRect &inRect, TLMDAlignRect *a, const int a_Size);
extern PACKAGE void __fastcall LMDCheckRects(TLMDAlignRect *a, const int a_Size);
extern PACKAGE Types::TRect __fastcall LMDExpandRect(const Types::TRect &aRect, int aValue);
extern PACKAGE void __fastcall LMDAdjustRect(Types::TRect &aRect, int dx, int dy);
extern PACKAGE void __fastcall LMDAdjustRectExt(Types::TRect &aRect, int dx, int dy, int dx1, int dy1)/* overload */;
extern PACKAGE void __fastcall LMDAdjustRectExt(Types::TRect &aRect, const Types::TRect &ASecondRect)/* overload */;
extern PACKAGE Types::TRect __fastcall LMDAffineRect(const Types::TRect &srcRect, const Types::TRect &destRect);
extern PACKAGE bool __fastcall LMDRectinRect(const Types::TRect &first, const Types::TRect &second);
extern PACKAGE void __fastcall LMDCenterRects(int WS, int WT, int HS, int HT, Types::TRect &R);
extern PACKAGE Types::TRect __fastcall LMDRectTopPart(const Types::TRect &aRect, System::Byte aPercent);
extern PACKAGE Types::TRect __fastcall LMDRectBottomPart(const Types::TRect &aRect, System::Byte aPercent);
extern PACKAGE Types::TRect __fastcall LMDRectLeftPart(const Types::TRect &aRect, System::Byte aPercent);
extern PACKAGE Types::TRect __fastcall LMDRectRightPart(const Types::TRect &aRect, System::Byte aPercent);
extern PACKAGE Types::TRect __fastcall LMDRelativeRect(const Types::TRect &aBoundsRect, const Types::TRect &aPercentsRect);
extern PACKAGE Types::TPoint __fastcall LMDRelativePoint(const Types::TRect &aBoundsRect, const Types::TPoint &aPercentsPoint);
extern PACKAGE int __fastcall LMDRectWidth(const Types::TRect &ARect);
extern PACKAGE int __fastcall LMDRectHeight(const Types::TRect &ARect);
extern PACKAGE void __fastcall LMDGetRectWH(const Types::TRect &srcRect, int &w, int &h);
extern PACKAGE bool __fastcall LMDRectEquals(const Types::TRect &R1, const Types::TRect &R2);
extern PACKAGE void __fastcall LMDCalcRotRect(Types::TRect &aRect, int anAngle);
extern PACKAGE int __fastcall LMDRotatedXPos(int Anangle, int AWidth, int AHeight);
extern PACKAGE int __fastcall LMDRotatedYPos(int Anangle, int AWidth, int AHeight);
extern PACKAGE void __fastcall LMDMidpoint(Types::TPoint const *X, const int X_Size, Types::TPoint &Mid);
extern PACKAGE void __fastcall LMDOffsetPoints(Types::TPoint *X, const int X_Size, int dx, int dy);
extern PACKAGE void __fastcall LMDNullPoints(Types::TPoint *X, const int X_Size);
extern PACKAGE int __fastcall LMDMax(int const *X, const int X_Size);
extern PACKAGE int __fastcall LMDMin(int const *X, const int X_Size);
extern PACKAGE int __fastcall LMDMidI(int x, int y);
extern PACKAGE System::Extended __fastcall LMDMaxR(System::Extended const *X, const int X_Size);
extern PACKAGE System::Extended __fastcall LMDMinR(System::Extended const *X, const int X_Size);
extern PACKAGE void __fastcall LMDSwapInt(int &x, int &y);
extern PACKAGE void __fastcall LMDSwapString(System::UnicodeString &x, System::UnicodeString &y);
extern PACKAGE Lmdtypes::TLMDPercent __fastcall LMDGetPercentValue(__int64 aPosition, __int64 aMaxValue, __int64 aMinValue = 0x000000000);
extern PACKAGE bool __fastcall LMDIsHTMLText(Lmdtypes::TLMDString s);
extern PACKAGE System::Word __fastcall LMDSwapInt16(System::Word w);
extern PACKAGE int __fastcall LMDSwapInt32(int i);
extern PACKAGE int __fastcall LMDSign(int a);
extern PACKAGE void __fastcall LMDSetBit(System::Byte &holder, System::Byte bit, bool aValue);
extern PACKAGE void __fastcall LMDSetBitUpTo(System::Byte &Holder, System::Byte upTo);
extern PACKAGE bool __fastcall LMDGetBit(System::Byte holder, System::Byte bit);
extern PACKAGE __int64 __fastcall LMDExp(int ABase, int AExp);
extern PACKAGE System::UnicodeString __fastcall LMDPtrToText(System::WideChar * APtr);
extern PACKAGE System::WideChar * __fastcall int_Ref(const System::UnicodeString Str)/* overload */;
extern PACKAGE char * __fastcall int_Ref(const System::AnsiString Str)/* overload */;
extern PACKAGE System::WideChar * __fastcall int_Ref(int V)/* overload */;
extern PACKAGE System::WideChar * __fastcall int_RefA(const System::UnicodeString Str, System::WideChar * &APtr)/* overload */;
extern PACKAGE char * __fastcall int_RefA(const System::AnsiString Str, char * &APtr)/* overload */;
extern PACKAGE char * __fastcall int_RefA(const System::AnsiString Str)/* overload */;
extern PACKAGE void __fastcall int_Free(char * const *Lst, const int Lst_Size)/* overload */;
extern PACKAGE void __fastcall int_Free(System::WideChar * const *Lst, const int Lst_Size)/* overload */;
extern PACKAGE System::WideChar * __fastcall int_RefW(const System::WideString Str);
extern PACKAGE System::WideChar * __fastcall int_RefWI(const System::WideString Str);
extern PACKAGE System::UnicodeString __fastcall LMDWebBufToStr(System::WideChar * Buf, int iLength, int iOffset = 0x0);
extern PACKAGE Types::TRect __fastcall LMDPtrToRect(Types::PRect APtr);
extern PACKAGE Types::PRect __fastcall LMDRectToPtr(const Types::TRect &ARect);
extern PACKAGE System::UnicodeString __fastcall LMDAppPath();
extern PACKAGE System::UnicodeString __fastcall LMDAppIniName();
extern PACKAGE System::UnicodeString __fastcall LMDExtractFileName(const System::UnicodeString FileName);
extern PACKAGE System::UnicodeString __fastcall LMDCreatePathPrefix(TLMDPathPrefix aValue, bool Slash);
extern PACKAGE System::UnicodeString __fastcall LMDSystemDirectory();
extern PACKAGE System::UnicodeString __fastcall LMDWindowsDirectory();
extern PACKAGE System::UnicodeString __fastcall LMDShrunkFileName(const System::UnicodeString Filename, int MaxLen);
extern PACKAGE void __fastcall LMDDelay(unsigned ms);
extern PACKAGE TBufferSize __fastcall LMDLZRWCompress(PBuffer Source, PBuffer Dest, TBufferSize SourceSize);
extern PACKAGE TBufferSize __fastcall LMDLZRWDecompress(PBuffer Source, PBuffer Dest, TBufferSize Size);
extern PACKAGE unsigned __fastcall LMDZLibCompress(const PBuffer Source, PBuffer &Dest, unsigned SourceSize);
extern PACKAGE unsigned __fastcall LMDZLibDecompress(const PBuffer Source, PBuffer &Dest, unsigned Size);
extern PACKAGE void __fastcall LMDSaveCompressedStream(Classes::TStream* src, Classes::TStream* target, int size, TLMDCompressionType cType = (TLMDCompressionType)(0x0));
extern PACKAGE void __fastcall LMDLoadCompressedStream(Classes::TStream* src, Classes::TStream* target, TLMDCompressionType cType = (TLMDCompressionType)(0x0));
extern PACKAGE int __fastcall LMDInc(int &i);
extern PACKAGE int __fastcall LMDDec(int &i);
extern PACKAGE void __fastcall LMDMailTo(const System::UnicodeString aAddress, const System::UnicodeString aSubject = L"");
extern PACKAGE bool __fastcall LMDFireURL(const Lmdtypes::TLMDString URL, bool ALocal = false);
extern PACKAGE bool __fastcall LMDExecute(const System::UnicodeString Verb, const System::UnicodeString FileName);
extern PACKAGE Classes::TShiftState __fastcall LMDGetShiftState(void);
extern PACKAGE bool __fastcall LMDPointInRect(const Types::TPoint &APoint, const Types::TRect &ARect);
extern PACKAGE Types::TPoint __fastcall LMDMiddlePoint(const Types::TPoint &APoint1, const Types::TPoint &APoint2);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDShiftStateToString(Classes::TShiftState AState);
extern PACKAGE bool __fastcall LMDInRange(int AVal, int ALower, int AUpper);
extern PACKAGE int __fastcall LMDMinMax(int Val, int AMin, int AMax);
extern PACKAGE bool __fastcall LMDInRangeF(double AVal, double ALower, double AUpper);
extern PACKAGE Types::TRect __fastcall LMDGetWorkSpaceRect();
extern PACKAGE System::UnicodeString __fastcall LMDSetToString(const Typinfo::PTypeInfo ATypeInfo, int AValue, const bool ABrackets);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDDataToStr(void * Buffer, int BufLen);
extern PACKAGE bool __fastcall LMDStrToData(Lmdtypes::TLMDString S, void * &Buffer, int &BufLen);

}	/* namespace Lmdprocs */
using namespace Lmdprocs;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprocsHPP
