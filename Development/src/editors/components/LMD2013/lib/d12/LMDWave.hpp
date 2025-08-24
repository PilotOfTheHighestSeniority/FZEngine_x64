// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdwave.pas' rev: 20.00

#ifndef LmdwaveHPP
#define LmdwaveHPP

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
#include <Messages.hpp>	// Pascal unit
#include <Mmsystem.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------
namespace Lmdwave
{
#pragma option push -b-
enum TLMDSndPlayMode { sdSync, sdAsync, sdLoop };
#pragma option pop
class DELPHICLASS TLMDCustomWave;
class PASCALIMPLEMENTATION TLMDCustomWave : public Lmdobject::TLMDObject 
{
	typedef Lmdobject::TLMDObject inherited;
protected:
	virtual bool __fastcall PlaySoundExt(TLMDSndPlayMode aValue) = 0 ;
public:
	bool __fastcall PlaySound(TLMDSndPlayMode aValue);
protected:
	#pragma option push -w-inl
	/* TLMDObject.Create */ inline __fastcall virtual TLMDCustomWave(Classes::TPersistent* Owner) : Lmdobject::TLMDObject(
		Owner) { }
	#pragma option pop
public:
	#pragma option push -w-inl
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDCustomWave(void) { }
	#pragma option pop
};
};

namespace Lmdwave
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDInvalidWave;
class PASCALIMPLEMENTATION ELMDInvalidWave : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDInvalidWave(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDInvalidWave(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDInvalidWave(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDInvalidWave(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDInvalidWave(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDInvalidWave(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDInvalidWave(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDInvalidWave(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDInvalidWave(void) { }
	
};


class DELPHICLASS ELMDErrorCheckingWave;
class PASCALIMPLEMENTATION ELMDErrorCheckingWave : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDErrorCheckingWave(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDErrorCheckingWave(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDErrorCheckingWave(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDErrorCheckingWave(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDErrorCheckingWave(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDErrorCheckingWave(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDErrorCheckingWave(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDErrorCheckingWave(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDErrorCheckingWave(void) { }
	
};


#pragma option push -b-
enum TLMDWaveFormat { wfUnknown, wfPCM };
#pragma option pop

#pragma option push -b-
enum TLMDChannelMode { cmUnknown, cmMono, cmStereo };
#pragma option pop

struct TLMDWaveInfo
{
	
public:
	int Size;
	int SampleRate;
	TLMDChannelMode Channels;
	TLMDWaveFormat Format;
	System::Word BitsCount;
};


class DELPHICLASS TLMDWave;
class PASCALIMPLEMENTATION TLMDWave : public TLMDCustomWave
{
	typedef TLMDCustomWave inherited;
	
private:
	Classes::TMemoryStream* FMemoryWave;
	System::Word __fastcall GetBits(void);
	bool __fastcall GetEmpty(void);
	TLMDWaveInfo __fastcall GetInfo();
	TLMDChannelMode __fastcall GetChannelMode(void);
	TLMDWaveFormat __fastcall GetFormat(void);
	int __fastcall GetSampleRate(void);
	int __fastcall GetSize(void);
	void __fastcall NewWave(Classes::TMemoryStream* Stream);
	void __fastcall ReadStream(int size, Classes::TStream* Stream);
	void __fastcall WriteStream(Classes::TStream* Stream, bool WriteSize);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	
public:
	__fastcall virtual TLMDWave(Classes::TPersistent* Owner);
	__fastcall virtual TLMDWave(const System::UnicodeString FileName);
	__fastcall virtual ~TLMDWave(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	void __fastcall FreeWave(void);
	void __fastcall LoadCompressedFromStream(Classes::TStream* Stream);
	virtual void __fastcall LoadFromFile(const System::UnicodeString Filename);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall LoadFromStreamEx(Classes::TStream* Stream);
	bool __fastcall Play(void);
	virtual bool __fastcall PlaySoundExt(TLMDSndPlayMode aValue);
	virtual void __fastcall SaveToFile(const System::UnicodeString Filename);
	void __fastcall SaveCompressedToStream(Classes::TStream* Stream);
	virtual void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall SaveToStreamEx(Classes::TStream* Stream);
	void __fastcall Stop(void);
	__property System::Word Bits = {read=GetBits, nodefault};
	__property TLMDChannelMode ChannelMode = {read=GetChannelMode, nodefault};
	__property bool Empty = {read=GetEmpty, nodefault};
	__property TLMDWaveFormat Format = {read=GetFormat, nodefault};
	__property TLMDWaveInfo Info = {read=GetInfo};
	__property Classes::TMemoryStream* MemoryWave = {read=FMemoryWave};
	__property int SampleRate = {read=GetSampleRate, nodefault};
	__property int Size = {read=GetSize, nodefault};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDMMWavePossible(void);
extern PACKAGE bool __fastcall LMDGetWaveFileInfo(const Sysutils::TFileName FileName, TLMDWaveInfo &info);
extern PACKAGE bool __fastcall LMDGetWaveStreamInfo(Classes::TStream* Stream, TLMDWaveInfo &info);

}	/* namespace Lmdwave */
using namespace Lmdwave;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdwaveHPP
