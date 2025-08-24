// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdzlib.pas' rev: 20.00

#ifndef LmdzlibHPP
#define LmdzlibHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdzcommonunit.hpp>	// Pascal unit
#include <Lmdzcompressunit.hpp>	// Pascal unit
#include <Lmdzuncompressunit.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdzlib
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomZlibStream;
class PASCALIMPLEMENTATION TLMDCustomZlibStream : public Classes::TStream
{
	typedef Classes::TStream inherited;
	
private:
	Classes::TStream* FStrm;
	int FStrmPos;
	Classes::TNotifyEvent FOnProgress;
	Lmdzcommonunit::TZStreamRec FZRec;
	StaticArray<char, 65536> FBuffer;
	
protected:
	DYNAMIC void __fastcall Progress(System::TObject* Sender);
	__property Classes::TNotifyEvent OnProgress = {read=FOnProgress, write=FOnProgress};
	__fastcall TLMDCustomZlibStream(Classes::TStream* Strm);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCustomZlibStream(void) { }
	
};


#pragma option push -b-
enum TLMDCompressionLevel { clNone, clFastest, clDefault, clMax };
#pragma option pop

class DELPHICLASS TLMDCompressionStream;
class PASCALIMPLEMENTATION TLMDCompressionStream : public TLMDCustomZlibStream
{
	typedef TLMDCustomZlibStream inherited;
	
private:
	float __fastcall GetCompressionRate(void);
	
public:
	__fastcall TLMDCompressionStream(TLMDCompressionLevel CompressionLevel, Classes::TStream* Dest);
	__fastcall virtual ~TLMDCompressionStream(void);
	virtual int __fastcall Read(void *Buffer, int Count);
	virtual int __fastcall Write(const void *Buffer, int Count);
	virtual int __fastcall Seek(int Offset, System::Word Origin)/* overload */;
	__property float CompressionRate = {read=GetCompressionRate};
	__property OnProgress;
	
/* Hoisted overloads: */
	
public:
	inline __int64 __fastcall  Seek(const __int64 Offset, Classes::TSeekOrigin Origin){ return Classes::TStream::Seek(Offset, Origin); }
	
};


class DELPHICLASS TLMDDecompressionStream;
class PASCALIMPLEMENTATION TLMDDecompressionStream : public TLMDCustomZlibStream
{
	typedef TLMDCustomZlibStream inherited;
	
public:
	__fastcall TLMDDecompressionStream(Classes::TStream* Source);
	__fastcall virtual ~TLMDDecompressionStream(void);
	virtual int __fastcall Read(void *Buffer, int Count);
	virtual int __fastcall Write(const void *Buffer, int Count);
	virtual int __fastcall Seek(int Offset, System::Word Origin)/* overload */;
	__property OnProgress;
	
/* Hoisted overloads: */
	
public:
	inline __int64 __fastcall  Seek(const __int64 Offset, Classes::TSeekOrigin Origin){ return Classes::TStream::Seek(Offset, Origin); }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall FillZStreamRec(Lmdzcommonunit::TZStreamRec &AStrm);

}	/* namespace Lmdzlib */
using namespace Lmdzlib;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdzlibHPP
