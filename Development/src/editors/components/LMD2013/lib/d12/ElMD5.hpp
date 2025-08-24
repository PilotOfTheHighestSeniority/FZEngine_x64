// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elmd5.pas' rev: 20.00

#ifndef Elmd5HPP
#define Elmd5HPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elmd5
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TSourceType { SourceFile, SourceByteArray, SourceString };
#pragma option pop

struct ULONG32
{
	
public:
	System::Word LoWord16;
	System::Word HiWord16;
};


typedef ULONG32 *PULONG32;

typedef int *PLong;

struct hashDigest
{
	
public:
	unsigned A;
	unsigned B;
	unsigned C;
	unsigned D;
};


typedef hashDigest *PTR_Hash;

class DELPHICLASS TCrMD5;
class PASCALIMPLEMENTATION TCrMD5 : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TSourceType FType;
	System::UnicodeString FInputFilePath;
	System::Byte *FInputArray;
	hashDigest *FOutputDigest;
	System::UnicodeString FInputString;
	int FSourceLength;
	StaticArray<unsigned, 16> FActiveBlock;
	unsigned FAA;
	unsigned FBB;
	unsigned FCC;
	unsigned FDD;
	unsigned FA;
	unsigned FB;
	unsigned FC;
	unsigned FD;
	void __fastcall FF(unsigned &a, unsigned &b, unsigned &c, unsigned &d, unsigned &x, System::Byte s, unsigned ac);
	void __fastcall GG(unsigned &a, unsigned &b, unsigned &c, unsigned &d, unsigned &x, System::Byte s, unsigned ac);
	void __fastcall HH(unsigned &a, unsigned &b, unsigned &c, unsigned &d, unsigned &x, System::Byte s, unsigned ac);
	void __fastcall II(unsigned &a, unsigned &b, unsigned &c, unsigned &d, unsigned &x, System::Byte s, unsigned ac);
	
public:
	void __fastcall MD5_Initialize(void);
	void __fastcall MD5_Transform(void);
	void __fastcall MD5_Finish(void);
	void __fastcall MD5_Hash_Bytes(void);
	void __fastcall MD5_Hash_File(void);
	void __fastcall MD5_Hash(void);
	__property System::PByte pInputArray = {read=FInputArray, write=FInputArray};
	__property PTR_Hash pOutputArray = {read=FOutputDigest, write=FOutputDigest};
	__property TSourceType InputType = {read=FType, write=FType, nodefault};
	__property System::UnicodeString InputFilePath = {read=FInputFilePath, write=FInputFilePath};
	__property System::UnicodeString InputString = {read=FInputString, write=FInputString};
	__property int InputLength = {read=FSourceLength, write=FSourceLength, nodefault};
public:
	/* TObject.Create */ inline __fastcall TCrMD5(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TCrMD5(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt S11 = 0x7;
static const ShortInt S12 = 0xc;
static const ShortInt S13 = 0x11;
static const ShortInt S14 = 0x16;
static const ShortInt S21 = 0x5;
static const ShortInt S22 = 0x9;
static const ShortInt S23 = 0xe;
static const ShortInt S24 = 0x14;
static const ShortInt S31 = 0x4;
static const ShortInt S32 = 0xb;
static const ShortInt S33 = 0x10;
static const ShortInt S34 = 0x17;
static const ShortInt S41 = 0x6;
static const ShortInt S42 = 0xa;
static const ShortInt S43 = 0xf;
static const ShortInt S44 = 0x15;

}	/* namespace Elmd5 */
using namespace Elmd5;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// Elmd5HPP
