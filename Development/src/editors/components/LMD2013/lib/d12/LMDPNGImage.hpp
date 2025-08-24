// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdpngimage.pas' rev: 20.00

#ifndef LmdpngimageHPP
#define LmdpngimageHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdzlib.hpp>	// Pascal unit
#include <Lmdzcommonunit.hpp>	// Pascal unit
#include <Lmdzcompressunit.hpp>	// Pascal unit
#include <Lmdzuncompressunit.hpp>	// Pascal unit
#include <Lmdrtlxconst.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdpngimage
{
//-- type declarations -------------------------------------------------------
typedef StaticArray<System::UnicodeString, 9> Lmdpngimage__1;

class DELPHICLASS ELMDPNGOutMemory;
class PASCALIMPLEMENTATION ELMDPNGOutMemory : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGOutMemory(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGOutMemory(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGOutMemory(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGOutMemory(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGOutMemory(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGOutMemory(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGOutMemory(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGOutMemory(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGOutMemory(void) { }
	
};


class DELPHICLASS ELMDPNGError;
class PASCALIMPLEMENTATION ELMDPNGError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGError(void) { }
	
};


class DELPHICLASS ELMDPNGUnexpectedEnd;
class PASCALIMPLEMENTATION ELMDPNGUnexpectedEnd : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGUnexpectedEnd(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGUnexpectedEnd(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGUnexpectedEnd(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGUnexpectedEnd(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGUnexpectedEnd(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGUnexpectedEnd(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGUnexpectedEnd(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGUnexpectedEnd(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGUnexpectedEnd(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidCRC;
class PASCALIMPLEMENTATION ELMDPNGInvalidCRC : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidCRC(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidCRC(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidCRC(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidCRC(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidCRC(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidCRC(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidCRC(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidCRC(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidCRC(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidIHDR;
class PASCALIMPLEMENTATION ELMDPNGInvalidIHDR : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidIHDR(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidIHDR(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidIHDR(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidIHDR(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidIHDR(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidIHDR(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidIHDR(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidIHDR(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidIHDR(void) { }
	
};


class DELPHICLASS ELMDPNGMissingMultipleIDAT;
class PASCALIMPLEMENTATION ELMDPNGMissingMultipleIDAT : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGMissingMultipleIDAT(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGMissingMultipleIDAT(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGMissingMultipleIDAT(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGMissingMultipleIDAT(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGMissingMultipleIDAT(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGMissingMultipleIDAT(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGMissingMultipleIDAT(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGMissingMultipleIDAT(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGMissingMultipleIDAT(void) { }
	
};


class DELPHICLASS ELMDPNGZLIBError;
class PASCALIMPLEMENTATION ELMDPNGZLIBError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGZLIBError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGZLIBError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGZLIBError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGZLIBError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGZLIBError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGZLIBError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGZLIBError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGZLIBError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGZLIBError(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidPalette;
class PASCALIMPLEMENTATION ELMDPNGInvalidPalette : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidPalette(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidPalette(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidPalette(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidPalette(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidPalette(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidPalette(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidPalette(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidPalette(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidPalette(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidFileHeader;
class PASCALIMPLEMENTATION ELMDPNGInvalidFileHeader : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidFileHeader(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidFileHeader(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidFileHeader(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidFileHeader(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidFileHeader(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidFileHeader(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidFileHeader(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidFileHeader(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidFileHeader(void) { }
	
};


class DELPHICLASS ELMDPNGIHDRNotFirst;
class PASCALIMPLEMENTATION ELMDPNGIHDRNotFirst : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGIHDRNotFirst(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGIHDRNotFirst(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGIHDRNotFirst(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGIHDRNotFirst(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGIHDRNotFirst(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGIHDRNotFirst(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGIHDRNotFirst(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGIHDRNotFirst(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGIHDRNotFirst(void) { }
	
};


class DELPHICLASS ELMDPNGNotExists;
class PASCALIMPLEMENTATION ELMDPNGNotExists : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGNotExists(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGNotExists(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGNotExists(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGNotExists(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGNotExists(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGNotExists(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGNotExists(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGNotExists(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGNotExists(void) { }
	
};


class DELPHICLASS ELMDPNGSizeExceeds;
class PASCALIMPLEMENTATION ELMDPNGSizeExceeds : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGSizeExceeds(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGSizeExceeds(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGSizeExceeds(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGSizeExceeds(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGSizeExceeds(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGSizeExceeds(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGSizeExceeds(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGSizeExceeds(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGSizeExceeds(void) { }
	
};


class DELPHICLASS ELMDPNGMissingPalette;
class PASCALIMPLEMENTATION ELMDPNGMissingPalette : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGMissingPalette(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGMissingPalette(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGMissingPalette(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGMissingPalette(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGMissingPalette(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGMissingPalette(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGMissingPalette(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGMissingPalette(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGMissingPalette(void) { }
	
};


class DELPHICLASS ELMDPNGUnknownCriticalChunk;
class PASCALIMPLEMENTATION ELMDPNGUnknownCriticalChunk : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGUnknownCriticalChunk(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGUnknownCriticalChunk(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGUnknownCriticalChunk(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGUnknownCriticalChunk(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGUnknownCriticalChunk(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGUnknownCriticalChunk(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGUnknownCriticalChunk(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGUnknownCriticalChunk(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGUnknownCriticalChunk(void) { }
	
};


class DELPHICLASS ELMDPNGUnknownCompression;
class PASCALIMPLEMENTATION ELMDPNGUnknownCompression : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGUnknownCompression(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGUnknownCompression(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGUnknownCompression(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGUnknownCompression(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGUnknownCompression(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGUnknownCompression(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGUnknownCompression(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGUnknownCompression(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGUnknownCompression(void) { }
	
};


class DELPHICLASS ELMDPNGUnknownInterlace;
class PASCALIMPLEMENTATION ELMDPNGUnknownInterlace : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGUnknownInterlace(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGUnknownInterlace(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGUnknownInterlace(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGUnknownInterlace(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGUnknownInterlace(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGUnknownInterlace(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGUnknownInterlace(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGUnknownInterlace(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGUnknownInterlace(void) { }
	
};


class DELPHICLASS ELMDPNGNoImageData;
class PASCALIMPLEMENTATION ELMDPNGNoImageData : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGNoImageData(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGNoImageData(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGNoImageData(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGNoImageData(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGNoImageData(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGNoImageData(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGNoImageData(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGNoImageData(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGNoImageData(void) { }
	
};


class DELPHICLASS ELMDPNGCouldNotLoadResource;
class PASCALIMPLEMENTATION ELMDPNGCouldNotLoadResource : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGCouldNotLoadResource(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGCouldNotLoadResource(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGCouldNotLoadResource(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGCouldNotLoadResource(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGCouldNotLoadResource(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGCouldNotLoadResource(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGCouldNotLoadResource(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGCouldNotLoadResource(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGCouldNotLoadResource(void) { }
	
};


class DELPHICLASS ELMDPNGCannotChangeTransparent;
class PASCALIMPLEMENTATION ELMDPNGCannotChangeTransparent : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGCannotChangeTransparent(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGCannotChangeTransparent(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGCannotChangeTransparent(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGCannotChangeTransparent(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGCannotChangeTransparent(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGCannotChangeTransparent(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGCannotChangeTransparent(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGCannotChangeTransparent(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGCannotChangeTransparent(void) { }
	
};


class DELPHICLASS ELMDPNGHeaderNotPresent;
class PASCALIMPLEMENTATION ELMDPNGHeaderNotPresent : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGHeaderNotPresent(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGHeaderNotPresent(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGHeaderNotPresent(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGHeaderNotPresent(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGHeaderNotPresent(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGHeaderNotPresent(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGHeaderNotPresent(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGHeaderNotPresent(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGHeaderNotPresent(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidNewSize;
class PASCALIMPLEMENTATION ELMDPNGInvalidNewSize : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidNewSize(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidNewSize(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidNewSize(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidNewSize(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidNewSize(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidNewSize(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidNewSize(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidNewSize(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidNewSize(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidSpec;
class PASCALIMPLEMENTATION ELMDPNGInvalidSpec : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidSpec(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidSpec(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidSpec(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidSpec(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidSpec(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidSpec(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidSpec(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidSpec(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidSpec(void) { }
	
};


class DELPHICLASS ELMDPNGInvalidSourceSize;
class PASCALIMPLEMENTATION ELMDPNGInvalidSourceSize : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGInvalidSourceSize(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGInvalidSourceSize(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGInvalidSourceSize(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGInvalidSourceSize(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGInvalidSourceSize(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGInvalidSourceSize(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGInvalidSourceSize(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGInvalidSourceSize(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGInvalidSourceSize(void) { }
	
};


class DELPHICLASS ELMDPNGDifferentBitDepth;
class PASCALIMPLEMENTATION ELMDPNGDifferentBitDepth : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPNGDifferentBitDepth(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPNGDifferentBitDepth(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPNGDifferentBitDepth(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPNGDifferentBitDepth(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPNGDifferentBitDepth(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPNGDifferentBitDepth(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPNGDifferentBitDepth(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPNGDifferentBitDepth(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPNGDifferentBitDepth(void) { }
	
};


typedef StaticArray<tagRGBTRIPLE, 65536> TRGBLine;

typedef TRGBLine *pRGBLine;

typedef StaticArray<tagRGBQUAD, 65536> TRGBALine;

typedef TRGBALine *PRGBALine;

#pragma pack(push,1)
struct TMAXBITMAPINFO
{
	
public:
	tagBITMAPINFOHEADER bmiHeader;
	StaticArray<tagRGBQUAD, 256> bmiColors;
};
#pragma pack(pop)


#pragma option push -b-
enum TLMDPNGTransparencyMode { ptmNone, ptmBit, ptmPartial };
#pragma option pop

typedef unsigned *PCardinal;

struct TLMDPNGRGBPixel;
typedef TLMDPNGRGBPixel *PLMDPNGRGBPixel;

#pragma pack(push,1)
struct TLMDPNGRGBPixel
{
	
public:
	System::Byte B;
	System::Byte G;
	System::Byte R;
};
#pragma pack(pop)


typedef StaticArray<System::Byte, 65536> TByteArray;

typedef TByteArray *PByteArray;

typedef StaticArray<void *, 65536> TPointerArray;

typedef TPointerArray *PPointerArray;

class DELPHICLASS TLMDPNGPointerList;
class DELPHICLASS TLMDPNGObject;
class PASCALIMPLEMENTATION TLMDPNGPointerList : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDPNGObject* fOwner;
	unsigned fCount;
	TPointerArray *fMemory;
	void * __fastcall GetItem(unsigned Index);
	void __fastcall SetItem(unsigned Index, const void * Value);
	
protected:
	virtual void * __fastcall Remove(void * Value);
	void __fastcall Insert(void * Value, unsigned Position);
	void __fastcall Add(void * Value);
	__property void * Item[unsigned Index] = {read=GetItem, write=SetItem};
	void __fastcall SetSize(const unsigned Size);
	__property TLMDPNGObject* Owner = {read=fOwner};
	
public:
	__property unsigned Count = {read=fCount, write=SetSize, nodefault};
	__fastcall TLMDPNGPointerList(TLMDPNGObject* AOwner);
	__fastcall virtual ~TLMDPNGPointerList(void);
};


typedef TMetaClass* TLMDPNGChunkClass;

class DELPHICLASS TLMDPNGList;
class DELPHICLASS TLMDPNGChunk;
class PASCALIMPLEMENTATION TLMDPNGList : public TLMDPNGPointerList
{
	typedef TLMDPNGPointerList inherited;
	
private:
	HIDESBASE TLMDPNGChunk* __fastcall GetItem(unsigned Index);
	
public:
	TLMDPNGChunk* __fastcall FindChunk(TLMDPNGChunkClass ChunkClass);
	void __fastcall RemoveChunk(TLMDPNGChunk* Chunk)/* overload */;
	HIDESBASE TLMDPNGChunk* __fastcall Add(TLMDPNGChunkClass ChunkClass);
	TLMDPNGChunk* __fastcall ItemFromClass(TLMDPNGChunkClass ChunkClass);
	__property TLMDPNGChunk* Item[unsigned Index] = {read=GetItem};
public:
	/* TLMDPNGPointerList.Create */ inline __fastcall TLMDPNGList(TLMDPNGObject* AOwner) : TLMDPNGPointerList(AOwner) { }
	/* TLMDPNGPointerList.Destroy */ inline __fastcall virtual ~TLMDPNGList(void) { }
	
};


#pragma option push -b-
enum TInterlaceMethod { imNone, imAdam7 };
#pragma option pop

typedef ShortInt TCompressionLevel;

#pragma option push -b-
enum TFilter { pfNone, pfSub, pfUp, pfAverage, pfPaeth };
#pragma option pop

typedef Set<TFilter, pfNone, pfPaeth>  TFilters;

class DELPHICLASS TLMDPNGChunkpHYs;
class DELPHICLASS TLMDPNGChunkIHDR;
class PASCALIMPLEMENTATION TLMDPNGObject : public Graphics::TGraphic
{
	typedef Graphics::TGraphic inherited;
	
private:
	Graphics::TCanvas* fCanvas;
	TFilters fFilters;
	TCompressionLevel fCompressionLevel;
	int fMaxIdatSize;
	TInterlaceMethod fInterlaceMethod;
	TLMDPNGList* fChunkList;
	void __fastcall ClearChunks(void);
	bool __fastcall HeaderPresent(void);
	void __fastcall GetPixelInfo(unsigned &LineSize, unsigned &Offset);
	void __fastcall SetMaxIdatSize(const int Value);
	PByteArray __fastcall GetAlphaScanline(const int LineIndex);
	void * __fastcall GetScanline(const int LineIndex);
	TLMDPNGChunkpHYs* __fastcall GetPixelInformation(void);
	TLMDPNGTransparencyMode __fastcall GetTransparencyMode(void);
	Graphics::TColor __fastcall GetTransparentColor(void);
	void __fastcall SetTransparentColor(const Graphics::TColor Value);
	
protected:
	bool BeingCreated;
	StaticArray<System::Byte, 256> InverseGamma;
	void __fastcall InitializeGamma(void);
	virtual HPALETTE __fastcall GetPalette(void);
	virtual void __fastcall SetPalette(HPALETTE Value);
	void __fastcall DoSetPalette(HPALETTE Value, const bool UpdateColors);
	virtual int __fastcall GetWidth(void);
	virtual int __fastcall GetHeight(void);
	virtual void __fastcall SetWidth(int Value);
	virtual void __fastcall SetHeight(int Value);
	void __fastcall AssignPNG(TLMDPNGObject* Source);
	virtual bool __fastcall GetEmpty(void);
	TLMDPNGChunkIHDR* __fastcall GetHeader(void);
	void __fastcall DrawPartialTrans(HDC DC, const Types::TRect &ARect);
	virtual bool __fastcall GetTransparent(void);
	virtual Graphics::TColor __fastcall GetPixels(const int X, const int Y);
	virtual void __fastcall SetPixels(const int X, const int Y, const Graphics::TColor Value);
	
public:
	StaticArray<System::Byte, 256> GammaTable;
	void __fastcall Resize(const int CX, const int CY);
	void __fastcall Rotate(double AAngle, const Types::TPoint &AOldCenter, Types::TPoint &ANewCenter);
	void __fastcall CreateAlpha(void);
	void __fastcall RemoveTransparency(void);
	__property Graphics::TColor TransparentColor = {read=GetTransparentColor, write=SetTransparentColor, nodefault};
	void __fastcall AddtEXt(const System::AnsiString Keyword, const System::AnsiString Text);
	void __fastcall AddzTXt(const System::AnsiString Keyword, const System::AnsiString Text);
	virtual void __fastcall SaveToClipboardFormat(System::Word &AFormat, unsigned &AData, HPALETTE &APalette);
	virtual void __fastcall LoadFromClipboardFormat(System::Word AFormat, unsigned AData, HPALETTE APalette);
	void __fastcall RaiseError(Sysutils::ExceptClass ExceptionClass, System::UnicodeString Text);
	bool __fastcall HasPixelInformation(void);
	__property TLMDPNGChunkpHYs* PixelInformation = {read=GetPixelInformation};
	__property void * Scanline[const int Index] = {read=GetScanline};
	__property PByteArray AlphaScanline[const int Index] = {read=GetAlphaScanline};
	void __fastcall DrawUsingPixelInformation(Graphics::TCanvas* Canvas, const Types::TPoint &Point);
	__property Graphics::TCanvas* Canvas = {read=fCanvas};
	__property TLMDPNGChunkIHDR* Header = {read=GetHeader};
	__property TLMDPNGTransparencyMode TransparencyMode = {read=GetTransparencyMode, nodefault};
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall AssignTo(Classes::TPersistent* Dest);
	void __fastcall AssignHandle(HBITMAP Handle, bool Transparent, unsigned TransparentColor);
	void __fastcall AssignIcon(HICON Handle);
	void __fastcall MaskRect(const Types::TRect &ADest, TLMDPNGObject* APng);
	void __fastcall CopyRect(const Types::TRect &ADest, TLMDPNGObject* APng, const Types::TRect &ASource);
	void __fastcall DrawAt(Graphics::TCanvas* ACanvas, const int X, const int Y);
	virtual void __fastcall Draw(Graphics::TCanvas* ACanvas, const Types::TRect &Rect);
	__property int Width = {read=GetWidth, nodefault};
	__property int Height = {read=GetHeight, nodefault};
	__property TInterlaceMethod InterlaceMethod = {read=fInterlaceMethod, write=fInterlaceMethod, nodefault};
	__property TFilters Filters = {read=fFilters, write=fFilters, nodefault};
	__property int MaxIdatSize = {read=fMaxIdatSize, write=SetMaxIdatSize, nodefault};
	__property bool Empty = {read=GetEmpty, nodefault};
	__property TCompressionLevel CompressionLevel = {read=fCompressionLevel, write=fCompressionLevel, nodefault};
	__property TLMDPNGList* Chunks = {read=fChunkList};
	__fastcall virtual TLMDPNGObject(void);
	__fastcall TLMDPNGObject(unsigned ColorType, unsigned Bitdepth, int cx, int cy);
	__fastcall virtual ~TLMDPNGObject(void);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	virtual void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall LoadFromResourceName(unsigned Instance, const System::UnicodeString Name);
	void __fastcall LoadFromResourceID(unsigned Instance, int ResID);
	HIDESBASE void __fastcall LoadFromFile(const Lmdtypes::TLMDString AFilename);
	HIDESBASE void __fastcall SaveToFile(const Lmdtypes::TLMDString AFilename);
	__property Graphics::TColor Pixels[const int X][const int Y] = {read=GetPixels, write=SetPixels};
	__property HPALETTE Palette = {read=GetPalette, write=SetPalette, nodefault};
};


typedef StaticArray<char, 4> TLMDPNGChunkName;

class PASCALIMPLEMENTATION TLMDPNGChunk : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	void *fData;
	unsigned fDataSize;
	TLMDPNGObject* fOwner;
	TLMDPNGChunkName fName;
	TLMDPNGChunkIHDR* __fastcall GetHeader(void);
	int __fastcall GetIndex(void);
	__classmethod virtual System::AnsiString __fastcall GetName();
	System::AnsiString __fastcall GeTLMDPNGChunkName();
	
public:
	__property int Index = {read=GetIndex, nodefault};
	__property TLMDPNGChunkIHDR* Header = {read=GetHeader};
	void __fastcall ResizeData(const unsigned NewSize);
	__property void * Data = {read=fData};
	__property unsigned DataSize = {read=fDataSize, nodefault};
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
	__property TLMDPNGObject* Owner = {read=fOwner};
	__fastcall virtual TLMDPNGChunk(TLMDPNGObject* Owner);
	__fastcall virtual ~TLMDPNGChunk(void);
	__property System::AnsiString Name = {read=GeTLMDPNGChunkName};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	bool __fastcall SaveData(Classes::TStream* Stream);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
};


class DELPHICLASS TLMDPNGChunkIEND;
class PASCALIMPLEMENTATION TLMDPNGChunkIEND : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunkIEND(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkIEND(void) { }
	
};


struct TLMDPNGIHDRData;
typedef TLMDPNGIHDRData *PLMDPNGIHDRData;

#pragma pack(push,1)
struct TLMDPNGIHDRData
{
	
public:
	unsigned Width;
	unsigned Height;
	System::Byte BitDepth;
	System::Byte ColorType;
	System::Byte CompressionMethod;
	System::Byte FilterMethod;
	System::Byte InterlaceMethod;
};
#pragma pack(pop)


class PASCALIMPLEMENTATION TLMDPNGChunkIHDR : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	HPALETTE ImagePalette;
	HBITMAP ImageHandle;
	HBITMAP OldImageHandle;
	HDC ImageDC;
	bool HasPalette;
	TMAXBITMAPINFO BitmapInfo;
	void *ImageData;
	void *ImageAlpha;
	TLMDPNGIHDRData IHDRData;
	
protected:
	int BytesPerRow;
	HPALETTE __fastcall CreateGrayscalePalette(int Bitdepth);
	void __fastcall PaletteToDIB(HPALETTE Palette);
	void __fastcall PrepareImageData(void);
	void __fastcall FreeImageData(void);
	
public:
	__property HBITMAP ImageHandleValue = {read=ImageHandle, nodefault};
	__property unsigned Width = {read=IHDRData.Width, write=IHDRData.Width, nodefault};
	__property unsigned Height = {read=IHDRData.Height, write=IHDRData.Height, nodefault};
	__property System::Byte BitDepth = {read=IHDRData.BitDepth, write=IHDRData.BitDepth, nodefault};
	__property System::Byte ColorType = {read=IHDRData.ColorType, write=IHDRData.ColorType, nodefault};
	__property System::Byte CompressionMethod = {read=IHDRData.CompressionMethod, write=IHDRData.CompressionMethod, nodefault};
	__property System::Byte FilterMethod = {read=IHDRData.FilterMethod, write=IHDRData.FilterMethod, nodefault};
	__property System::Byte InterlaceMethod = {read=IHDRData.InterlaceMethod, write=IHDRData.InterlaceMethod, nodefault};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
	__fastcall virtual TLMDPNGChunkIHDR(TLMDPNGObject* Owner);
	__fastcall virtual ~TLMDPNGChunkIHDR(void);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
};


#pragma option push -b-
enum TUnitType { utUnknown, utMeter };
#pragma option pop

typedef TUnitType *pUnitType;

class PASCALIMPLEMENTATION TLMDPNGChunkpHYs : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	unsigned fPPUnitX;
	unsigned fPPUnitY;
	TUnitType fUnit;
	
public:
	__property unsigned PPUnitX = {read=fPPUnitX, write=fPPUnitX, nodefault};
	__property unsigned PPUnitY = {read=fPPUnitY, write=fPPUnitY, nodefault};
	__property TUnitType UnitType = {read=fUnit, write=fUnit, nodefault};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunkpHYs(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkpHYs(void) { }
	
};


class DELPHICLASS TLMDPNGChunkgAMA;
class PASCALIMPLEMENTATION TLMDPNGChunkgAMA : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	unsigned __fastcall GetValue(void);
	void __fastcall SetValue(const unsigned Value);
	
public:
	__property unsigned Gamma = {read=GetValue, write=SetValue, nodefault};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	__fastcall virtual TLMDPNGChunkgAMA(TLMDPNGObject* Owner);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
public:
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkgAMA(void) { }
	
};


#pragma pack(push,1)
struct TLMDPNGZStreamRec2
{
	
public:
	Lmdzcommonunit::TZStreamRec ZLIB;
	void *Data;
	Classes::TStream* fStream;
};
#pragma pack(pop)


class DELPHICLASS TLMDPNGChunkPLTE;
class PASCALIMPLEMENTATION TLMDPNGChunkPLTE : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
protected:
	int fCount;
	
private:
	tagRGBQUAD __fastcall GetPaletteItem(System::Byte Index);
	
public:
	__property tagRGBQUAD Item[System::Byte Index] = {read=GetPaletteItem};
	__property int Count = {read=fCount, nodefault};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunkPLTE(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkPLTE(void) { }
	
};


class DELPHICLASS TLMDPNGChunktRNS;
class PASCALIMPLEMENTATION TLMDPNGChunktRNS : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	bool fBitTransparency;
	unsigned __fastcall GetTransparentColor(void);
	void __fastcall SetTransparentColor(const unsigned Value);
	
public:
	StaticArray<System::Byte, 256> PaletteValues;
	__property bool BitTransparency = {read=fBitTransparency, nodefault};
	__property unsigned TransparentColor = {read=GetTransparentColor, write=SetTransparentColor, nodefault};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunktRNS(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunktRNS(void) { }
	
};


class DELPHICLASS TLMDPNGChunkIDAT;
class PASCALIMPLEMENTATION TLMDPNGChunkIDAT : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	TLMDPNGChunkIHDR* Header;
	int ImageWidth;
	int ImageHeight;
	unsigned Row_Bytes;
	unsigned Offset;
	StaticArray<PByteArray, 6> Encode_Buffer;
	StaticArray<PByteArray, 2> Row_Buffer;
	bool RowUsed;
	int EndPos;
	void __fastcall FilterRow(void);
	System::Byte __fastcall FilterToEncode(void);
	int __fastcall IDATZlibRead(TLMDPNGZStreamRec2 &ZLIBStream, void * Buffer, int Count, int &EndPos, unsigned &crcfile);
	void __fastcall IDATZlibWrite(TLMDPNGZStreamRec2 &ZLIBStream, void * Buffer, const unsigned Length);
	void __fastcall FinishIDATZlib(TLMDPNGZStreamRec2 &ZLIBStream);
	void __fastcall PreparePalette(void);
	
protected:
	void __fastcall DecodeInterlacedAdam7(Classes::TStream* Stream, TLMDPNGZStreamRec2 &ZLIBStream, const int Size, unsigned &crcfile);
	void __fastcall DecodeNonInterlaced(Classes::TStream* Stream, TLMDPNGZStreamRec2 &ZLIBStream, const int Size, unsigned &crcfile);
	void __fastcall EncodeNonInterlaced(Classes::TStream* Stream, TLMDPNGZStreamRec2 &ZLIBStream);
	void __fastcall EncodeInterlacedAdam7(Classes::TStream* Stream, TLMDPNGZStreamRec2 &ZLIBStream);
	void __fastcall CopyNonInterlacedRGB8(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedRGB16(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedPalette148(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedPalette2(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedGray2(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedGrayscale16(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedRGBAlpha8(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedRGBAlpha16(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedGrayscaleAlpha8(char * Src, char * Dest, char * Trans);
	void __fastcall CopyNonInterlacedGrayscaleAlpha16(char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedRGB8(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedRGB16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedPalette148(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedPalette2(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedGray2(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedGrayscale16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedRGBAlpha8(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedRGBAlpha16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedGrayscaleAlpha8(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall CopyInterlacedGrayscaleAlpha16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedRGB8(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedRGB16(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedGrayscale16(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedPalette148(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedRGBAlpha8(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedRGBAlpha16(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedGrayscaleAlpha8(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeNonInterlacedGrayscaleAlpha16(char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedRGB8(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedRGB16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedPalette148(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedGrayscale16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedRGBAlpha8(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedRGBAlpha16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedGrayscaleAlpha8(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	void __fastcall EncodeInterlacedGrayscaleAlpha16(const System::Byte Pass, char * Src, char * Dest, char * Trans);
	
public:
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunkIDAT(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkIDAT(void) { }
	
};


class DELPHICLASS TLMDPNGChunktIME;
class PASCALIMPLEMENTATION TLMDPNGChunktIME : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	System::Word fYear;
	System::Byte fMonth;
	System::Byte fDay;
	System::Byte fHour;
	System::Byte fMinute;
	System::Byte fSecond;
	
public:
	__property System::Word Year = {read=fYear, write=fYear, nodefault};
	__property System::Byte Month = {read=fMonth, write=fMonth, nodefault};
	__property System::Byte Day = {read=fDay, write=fDay, nodefault};
	__property System::Byte Hour = {read=fHour, write=fHour, nodefault};
	__property System::Byte Minute = {read=fMinute, write=fMinute, nodefault};
	__property System::Byte Second = {read=fSecond, write=fSecond, nodefault};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunktIME(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunktIME(void) { }
	
};


class DELPHICLASS TLMDPNGChunkTEXT;
class PASCALIMPLEMENTATION TLMDPNGChunkTEXT : public TLMDPNGChunk
{
	typedef TLMDPNGChunk inherited;
	
private:
	System::AnsiString fKeyword;
	System::AnsiString fText;
	
public:
	__property System::AnsiString Keyword = {read=fKeyword, write=fKeyword};
	__property System::AnsiString Text = {read=fText, write=fText};
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall Assign(TLMDPNGChunk* Source);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunkTEXT(TLMDPNGObject* Owner) : TLMDPNGChunk(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkTEXT(void) { }
	
};


class DELPHICLASS TLMDPNGChunkzTXT;
class PASCALIMPLEMENTATION TLMDPNGChunkzTXT : public TLMDPNGChunkTEXT
{
	typedef TLMDPNGChunkTEXT inherited;
	
public:
	virtual bool __fastcall LoadFromStream(Classes::TStream* Stream, const TLMDPNGChunkName ChunkName, int Size);
	virtual bool __fastcall SaveToStream(Classes::TStream* Stream);
public:
	/* TLMDPNGChunk.Create */ inline __fastcall virtual TLMDPNGChunkzTXT(TLMDPNGObject* Owner) : TLMDPNGChunkTEXT(Owner) { }
	/* TLMDPNGChunk.Destroy */ inline __fastcall virtual ~TLMDPNGChunkzTXT(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Lmdpngimage__1 ZLIBErrors;
static const ShortInt FILTER_NONE = 0x0;
static const ShortInt FILTER_SUB = 0x1;
static const ShortInt FILTER_UP = 0x2;
static const ShortInt FILTER_AVERAGE = 0x3;
static const ShortInt FILTER_PAETH = 0x4;
static const ShortInt COLOR_GRAYSCALE = 0x0;
static const ShortInt COLOR_RGB = 0x2;
static const ShortInt COLOR_PALETTE = 0x3;
static const ShortInt COLOR_GRAYSCALEALPHA = 0x4;
static const ShortInt COLOR_RGBALPHA = 0x6;
extern PACKAGE unsigned __fastcall update_crc(unsigned crc, PByteArray buf, int len);
extern PACKAGE int __fastcall ByteSwap(const int a);
extern PACKAGE void __fastcall RegisterChunk(TLMDPNGChunkClass ChunkClass);

}	/* namespace Lmdpngimage */
using namespace Lmdpngimage;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdpngimageHPP
