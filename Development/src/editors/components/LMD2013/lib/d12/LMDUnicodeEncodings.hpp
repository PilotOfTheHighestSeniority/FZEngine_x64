// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdunicodeencodings.pas' rev: 20.00

#ifndef LmdunicodeencodingsHPP
#define LmdunicodeencodingsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdunicodeencodings
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDEncodingError;
class PASCALIMPLEMENTATION ELMDEncodingError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDEncodingError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDEncodingError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDEncodingError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDEncodingError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDEncodingError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDEncodingError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDEncodingError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDEncodingError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDEncodingError(void) { }
	
};


#pragma option push -b-
enum TLMDNamedEncoding { neACP, neOEMCP, neASCII, neUTF7, neUTF8, neUTF16LE, neUTF16BE, neUTF32LE, neUTF32BE, neUndefined };
#pragma option pop

struct TLMDEncodingDescr
{
	
private:
	typedef DynamicArray<System::UnicodeString> _TLMDEncodingDescr__1;
	
	
public:
	_TLMDEncodingDescr__1 Names;
	TLMDNamedEncoding NamedCode;
	int CodePage;
	System::UnicodeString Description;
};


typedef DynamicArray<TLMDEncodingDescr> TLMDEncodingDescrArray;

struct TLMDEncodingDetect
{
	
public:
	bool PreambleUsed;
	int CodePage;
	bool Detected;
};


class DELPHICLASS TLMDEncoding;
class PASCALIMPLEMENTATION TLMDEncoding : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	System::UnicodeString FName;
	int FCodePage;
	TLMDNamedEncoding FNamedEncoding;
	System::UnicodeString FDescription;
	Lmdtypes::TLMDByteArray FPreamble;
	void __fastcall CheckByteRange(const Lmdtypes::TLMDByteArray Arr, int AStart, int ACount);
	void __fastcall CheckCharRange(const Lmdtypes::TLMDWideCharArray Arr, int AStart, int ACount);
	void __fastcall CheckByteIdx(const Lmdtypes::TLMDByteArray Arr, int AStart, bool AForAppend);
	void __fastcall CheckCharIdx(const Lmdtypes::TLMDWideCharArray Arr, int AStart, bool AForAppend);
	__fastcall TLMDEncoding(int ACodePage, TLMDNamedEncoding ANamed, const System::UnicodeString AName, const System::UnicodeString ADescr);
	__classmethod bool __fastcall IsUCS(int ACodePage);
	int __fastcall ReadUCS(Lmdtypes::TLMDWideCharArray ADest, int ADestStart, const Lmdtypes::TLMDByteArray ASrc, int ASrcStart, int ASrcCount);
	int __fastcall WriteUCS(Lmdtypes::TLMDByteArray ADest, int ADestStart, const Lmdtypes::TLMDWideCharArray ASrc, int ASrcStart, int ASrcCount);
	int __fastcall UCSReadCount(int ASrcCount);
	int __fastcall UCSWriteCount(int ASrcCount);
	virtual int __fastcall SkipPreamble(const Lmdtypes::TLMDByteArray Arr, int AStart, int ACount);
	virtual int __fastcall WritePreamble(Lmdtypes::TLMDByteArray Arr, int AStart, int ACount);
	virtual int __fastcall ReadBufferLow(Lmdtypes::TLMDWideCharArray &ADest, int ADestStart, const Lmdtypes::TLMDByteArray ASrc, int ASrcStart, int ASrcCount, bool ADoRealloc);
	virtual int __fastcall WriteBufferLow(const Lmdtypes::TLMDWideCharArray ASrc, int ASrcStart, int ASrcCount, Lmdtypes::TLMDByteArray &ADest, int ADestStart, bool AUsePreamble, bool ADoRealloc);
	__classmethod TLMDNamedEncoding __fastcall NamedFromCode(int ACodePage);
	__classmethod TLMDEncodingDetect __fastcall TryDetectUTFEncoding(Classes::TStream* AStream);
	
public:
	__classmethod TLMDEncoding* __fastcall GetEncoding(System::UnicodeString AName)/* overload */;
	__classmethod TLMDEncoding* __fastcall GetEncoding(int ACodePage)/* overload */;
	__classmethod TLMDEncoding* __fastcall GetEncoding(TLMDNamedEncoding ANamed)/* overload */;
	__classmethod TLMDEncodingDescrArray __fastcall GetDescriptions(bool AValidOnly);
	__classmethod bool __fastcall IsEncodingValid(int ACodePage);
	__classmethod bool __fastcall IsUnicodeEncoding(int ACodePage);
	__classmethod TLMDEncodingDetect __fastcall TryDetectEncoding(Classes::TStream* AStream)/* overload */;
	__classmethod TLMDEncodingDetect __fastcall TryDetectEncoding(Lmdtypes::TLMDByteArray ABfr, int AStart, int ACount)/* overload */;
	__classmethod TLMDEncodingDetect __fastcall TryDetectEncoding(Lmdtypes::TLMDString AFileName)/* overload */;
	virtual int __fastcall GetRequiredWideCharBufferSize(const Lmdtypes::TLMDByteArray ASrc, int ASrcStart, int ASrcCount)/* overload */;
	int __fastcall GetRequiredWideCharBufferSize(const Lmdtypes::TLMDByteArray ASrc)/* overload */;
	virtual int __fastcall GetRequiredByteBufferSize(const Lmdtypes::TLMDWideCharArray ASrc, int ASrcStart, int ASrcCount, bool AUsePreamble)/* overload */;
	int __fastcall GetRequiredByteBufferSize(const Lmdtypes::TLMDWideCharArray ASrc, bool AUsePreamble)/* overload */;
	bool __fastcall StartsFromMyPreamble(const Lmdtypes::TLMDByteArray Arr, int AStart, int ACount);
	bool __fastcall HavePreamble(void);
	virtual int __fastcall PreambleCount(void);
	virtual Lmdtypes::TLMDByteArray __fastcall GetPreamble();
	int __fastcall ReadBuffer(Lmdtypes::TLMDWideCharArray &ADest, int ADestStart, const Lmdtypes::TLMDByteArray ASrc, int ASrcStart, int ASrcCount)/* overload */;
	int __fastcall ReadBuffer(Lmdtypes::TLMDWideCharArray &ADest, const Lmdtypes::TLMDByteArray ASrc)/* overload */;
	int __fastcall ReadBufferCheck(Lmdtypes::TLMDWideCharArray ADest, int ADestStart, const Lmdtypes::TLMDByteArray ASrc, int ASrcStart, int ASrcCount)/* overload */;
	int __fastcall ReadBufferCheck(Lmdtypes::TLMDWideCharArray ADest, const Lmdtypes::TLMDByteArray ASrc)/* overload */;
	virtual int __fastcall ReadStream(Lmdtypes::TLMDWideCharArray &ADest, int ADestStart, Classes::TStream* ASrcStream, int ASrcCount)/* overload */;
	int __fastcall ReadStream(Lmdtypes::TLMDWideCharArray &ADest, Classes::TStream* ASrcStream)/* overload */;
	virtual int __fastcall WriteStream(const Lmdtypes::TLMDWideCharArray ASrc, int ASrcStart, int ASrcCount, Classes::TStream* ADestStream, bool AUsePreamble)/* overload */;
	int __fastcall WriteStream(const Lmdtypes::TLMDWideCharArray ASrc, Classes::TStream* ADestStream, bool AUsePreamble)/* overload */;
	int __fastcall WriteBuffer(const Lmdtypes::TLMDWideCharArray ASrc, int ASrcStart, int ASrcCount, Lmdtypes::TLMDByteArray &ADest, int ADestStart, bool AUsePreamble)/* overload */;
	int __fastcall WriteBuffer(const Lmdtypes::TLMDWideCharArray ASrc, Lmdtypes::TLMDByteArray &ADest, bool AUsePreamble)/* overload */;
	int __fastcall WriteBufferCheck(const Lmdtypes::TLMDWideCharArray ASrc, int ASrcStart, int ASrcCount, Lmdtypes::TLMDByteArray ADest, int ADestStart, bool AUsePreamble)/* overload */;
	int __fastcall WriteBufferCheck(const Lmdtypes::TLMDWideCharArray ASrc, Lmdtypes::TLMDByteArray ADest, bool AUsePreamble)/* overload */;
	__property int CodePage = {read=FCodePage, nodefault};
	__property System::UnicodeString Name = {read=FName};
	__property System::UnicodeString Description = {read=FDescription};
	__property TLMDNamedEncoding NamedEncoding = {read=FNamedEncoding, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDEncoding(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdunicodeencodings */
using namespace Lmdunicodeencodings;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdunicodeencodingsHPP
