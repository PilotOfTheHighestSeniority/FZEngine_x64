// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdunicode.pas' rev: 20.00

#ifndef LmdunicodeHPP
#define LmdunicodeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdunicode
{
//-- type declarations -------------------------------------------------------
typedef unsigned UTF32;

typedef System::Word UTF16;

typedef System::Byte UTF8;

typedef unsigned *pUTF32;

typedef System::Word *pUTF16;

typedef System::Byte *pUTF8;

#pragma option push -b-
enum TLMDUnicodeCategory { ukLu, ukLl, ukLt, ukLm, ukLo, ukMn, ukMc, ukMe, ukNd, ukNl, ukNo, ukPc, ukPd, ukPs, ukPe, ukPi, ukPf, ukPo, ukSm, ukSc, ukSk, ukSo, ukZs, ukZl, ukZp, ukCc, ukCf, ukCs, ukCo, ukCn };
#pragma option pop

typedef Set<TLMDUnicodeCategory, ukLu, ukCn>  TLMDUnicodeCategories;

#pragma option push -b-
enum ConversionFlags { strictConversion, lenientConversion };
#pragma option pop

#pragma option push -b-
enum ConversionResult { conversionOK, sourceExhausted, targetExhausted, sourceIllegal };
#pragma option pop

#pragma option push -b-
enum Lmdunicode__1 { wrfReplaceAll, wrfIgnoreCase };
#pragma option pop

typedef Set<Lmdunicode__1, wrfReplaceAll, wrfIgnoreCase>  TWideReplaceFlags;

//-- var, const, procedure ---------------------------------------------------
#define LMDPathDelimiters L"/\\"
#define LMDWidePathDelimiters L"/\\"
extern PACKAGE bool __fastcall LMDIsUnicodePlatform(void);
extern PACKAGE ConversionResult __fastcall LMDConvertUTF16toUTF8(const System::WideString source, System::AnsiString &target, ConversionFlags flags, bool BOM);
extern PACKAGE ConversionResult __fastcall LMDConvertUTF8toUTF16(const System::AnsiString source, System::WideString &target, ConversionFlags flags, bool BOM);
extern PACKAGE System::WideString __fastcall LMDConvertUTF8String(const System::AnsiString Source);
extern PACKAGE int __fastcall LMDGetTrailingBytesUTF8(System::Byte AByte);
extern PACKAGE bool __fastcall LMDIsLegalUTF8Sequence(const System::AnsiString source, unsigned sourcelen);
extern PACKAGE System::AnsiString __fastcall LMDConvertUTF16ToUTF7(System::WideString ASrc, const bool AEncodeOptionalChars = false, const bool ABOM = false);
extern PACKAGE bool __fastcall LMDTryConvertUTF7ToUTF16(const System::AnsiString ASrc, System::WideString &ADest, bool ARemoveBom = true);
extern PACKAGE System::WideString __fastcall LMDConvertUTF7ToUTF16(const System::AnsiString ASrc, bool ARemoveBom = true);
extern PACKAGE System::WideChar __fastcall LMDUnicodeUpperChar(System::WideChar C);
extern PACKAGE System::WideChar __fastcall LMDUnicodeLowerChar(System::WideChar C);
extern PACKAGE System::WideString __fastcall LMDUnicodeUpper(const System::WideString S);
extern PACKAGE System::WideString __fastcall LMDUnicodeLower(const System::WideString S);
extern PACKAGE TLMDUnicodeCategory __fastcall LMDWideGetCharCategory(System::WideChar AChar);
extern PACKAGE int __fastcall LMDWideCompareText(const System::WideString S1, const System::WideString S2);
extern PACKAGE bool __fastcall LMDWideSameText(const System::WideString S1, const System::WideString S2);
extern PACKAGE int __fastcall LMDWideCompareStr(const System::WideString S1, const System::WideString S2);
extern PACKAGE bool __fastcall LMDWideSameStr(const System::WideString S1, const System::WideString S2);
extern PACKAGE System::WideString __fastcall LMDWideMakeString(int FLen, const System::WideString Seq);
extern PACKAGE System::WideChar * __fastcall LMDWideStringDup(const System::WideString S);
extern PACKAGE System::WideString __fastcall LMDWideStringReplace(const System::WideString S, const System::WideString OldPattern, const System::WideString NewPattern, TWideReplaceFlags Flags);
extern PACKAGE System::WideString __fastcall LMDWideGetCharRangeString(System::WideChar FirstChar, System::WideChar LastChar);
extern PACKAGE System::WideString __fastcall LMDWideGetStringOf(System::WideChar Char, unsigned Len);
extern PACKAGE System::WideChar * __fastcall LMDWideStrScan(const System::WideChar * Str, System::WideChar AChr);
extern PACKAGE System::WideChar * __fastcall LMDWideStrRScan(const System::WideChar * Str, System::WideChar AChr);
extern PACKAGE System::WideString __fastcall LMDWideQuotedStr(const System::WideString S, System::WideChar Quote);
extern PACKAGE System::WideString __fastcall LMDWideExtractQuotedStr(System::WideChar * &Src, System::WideChar Quote);
extern PACKAGE void __fastcall LMDWideSetString(System::WideString &S, System::WideChar * Buffer, int Len);
extern PACKAGE System::WideChar * __fastcall LMDWideStrCopy(System::WideChar * Target, System::WideChar * Source);
extern PACKAGE System::WideChar * __fastcall LMDWideStrPCopy(System::WideChar * Target, const System::WideString Source);
extern PACKAGE int __fastcall LMDWideStrComp(const System::WideChar * S1, const System::WideChar * S2);
extern PACKAGE int __fastcall LMDWideStrLComp(const System::WideChar * Str1, const System::WideChar * Str2, unsigned MaxLen);
extern PACKAGE unsigned __fastcall LMDWideStrLen(const System::WideChar * Str);
extern PACKAGE System::WideString __fastcall LMDWideStrPas(const System::WideChar * Source);
extern PACKAGE void __fastcall LMDWideMove(const void *Source, void *Dest, int Count);
extern PACKAGE System::WideChar * __fastcall LMDWideStrMove(System::WideChar * Dest, const System::WideChar * Source, unsigned Count);
extern PACKAGE System::WideChar * __fastcall LMDWideStrECopy(System::WideChar * Dest, const System::WideChar * Source);
extern PACKAGE System::WideChar * __fastcall LMDWideStrLCopy(System::WideChar * Dest, const System::WideChar * Source, unsigned MaxLen);
extern PACKAGE System::WideChar * __fastcall LMDWideStrLCat(System::WideChar * Dest, const System::WideChar * Source, unsigned MaxLen);
extern PACKAGE System::WideChar * __fastcall LMDWideStrCat(System::WideChar * Dest, const System::WideChar * Source);
extern PACKAGE System::WideChar * __fastcall LMDWideStrAlloc(unsigned Size);
extern PACKAGE unsigned __fastcall LMDWideStrBufSize(const System::WideChar * Str);
extern PACKAGE System::WideChar * __fastcall LMDWideStrNew(const System::WideChar * Str);
extern PACKAGE void __fastcall LMDWideStrDispose(System::WideChar * Str);
extern PACKAGE System::WideChar * __fastcall LMDWideLastChar(const System::WideString S);
extern PACKAGE void __fastcall LMDFillWord(void *X, int Count, System::Word Value);
extern PACKAGE void __fastcall LMDFillWideChar(void *X, int Count, System::WideChar Value);
extern PACKAGE System::WideChar * __fastcall LMDWideStrPos(const System::WideChar * Str1, const System::WideChar * Str2);
extern PACKAGE System::WideChar * __fastcall LMDWideStrEnd(const System::WideChar * Str);
extern PACKAGE bool __fastcall LMDIsWideDelimiter(const System::WideString Delimiters, const System::WideString S, int Index);
extern PACKAGE int __fastcall LMDWidePos(const System::WideString Substr, const System::WideString S);
extern PACKAGE void __fastcall LMDWideInsert(System::WideString Text, System::WideString &S, int SPos);
extern PACKAGE void __fastcall LMDWideDelete(System::WideString &S, int SPos, int SLen);
extern PACKAGE bool __fastcall LMDIsWidePathDelimiter(const System::WideString S, int Index);
extern PACKAGE System::WideString __fastcall LMDWideGetShortHint(const System::WideString Hint);
extern PACKAGE System::UnicodeString __fastcall LMDCreateUnicodeHintString(const System::WideString Value);
extern PACKAGE System::WideChar __fastcall LMDWMCharToUnicode(System::WideChar AC);
extern PACKAGE System::WideString __fastcall LMDKeyToUnicode(const System::UnicodeString Key);

}	/* namespace Lmdunicode */
using namespace Lmdunicode;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdunicodeHPP
