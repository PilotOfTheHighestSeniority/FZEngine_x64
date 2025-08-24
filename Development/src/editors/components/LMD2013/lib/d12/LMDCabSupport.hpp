// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcabsupport.pas' rev: 20.00

#ifndef LmdcabsupportHPP
#define LmdcabsupportHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcabsupport
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDCabError;
class PASCALIMPLEMENTATION ELMDCabError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDCabError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDCabError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDCabError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDCabError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDCabError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDCabError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDCabError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDCabError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDCabError(void) { }
	
};


#pragma option push -b-
enum TLMDFDIError { FDINone, FDICabinetNotFound, FDINotACabinet, FDIUnknownCABVersion, FDICorruptCAB, FDIAllocFail, FDIBadCompressType, FDIMDIFail, FDITargetFile, FDIReserveMismatch, FDIWrongCabinet, FDIUserAbort };
#pragma option pop

#pragma option push -b-
enum TLMDFCIError { FCINone, FCIOpenSrc, FCIReadSrc, FCIAllocFail, FCITempFile, FCIBadCompressType, FCICabFile, FCIUserAbort, FCIMCIMail };
#pragma option pop

struct TLMDFDICabinetInfo
{
	
public:
	int cbCabinet;
	System::Word cFolders;
	System::Word cFiles;
	System::Word setID;
	System::Word iCabinet;
	int fReserve;
	int hasprev;
	int hasnext;
};


class DELPHICLASS TLMDCabinetItem;
class PASCALIMPLEMENTATION TLMDCabinetItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	System::TDateTime FDate;
	System::AnsiString FFileName;
	__int64 FSize;
	bool FSelected;
	System::AnsiString FDestPath;
	System::AnsiString __fastcall GetShortFileName();
	
public:
	__fastcall virtual TLMDCabinetItem(Classes::TCollection* Collection);
	__fastcall virtual ~TLMDCabinetItem(void);
	__property __int64 FileSize = {read=FSize, write=FSize};
	__property System::TDateTime FileDate = {read=FDate, write=FDate};
	__property bool Selected = {read=FSelected, write=FSelected, nodefault};
	__property System::AnsiString FileName = {read=FFileName, write=FFileName};
	__property System::AnsiString ShortFileName = {read=GetShortFileName};
	__property System::AnsiString DestinationPath = {read=FDestPath, write=FDestPath};
};


class DELPHICLASS TLMDCabinetItems;
class DELPHICLASS TLMDCustomCabComponent;
class PASCALIMPLEMENTATION TLMDCabinetItems : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
public:
	TLMDCabinetItem* operator[](int index) { return Items[index]; }
	
private:
	TLMDCabinetItem* FSelected;
	HIDESBASE TLMDCabinetItem* __fastcall GetItem(int index);
	int __fastcall GetSelCount(void);
	
public:
	__fastcall TLMDCabinetItems(TLMDCustomCabComponent* Owner);
	__fastcall virtual ~TLMDCabinetItems(void);
	HIDESBASE TLMDCabinetItem* __fastcall Add(void);
	__property TLMDCabinetItem* Selected = {read=FSelected, write=FSelected};
	__property int SelCount = {read=GetSelCount, nodefault};
	__property TLMDCabinetItem* Items[int index] = {read=GetItem/*, default*/};
};


typedef void __fastcall (__closure *TLMDCabProgessEvent)(System::TObject* Sender, const System::AnsiString FileName, int FileIndex, __int64 CurrentFileSize, __int64 CurrentCabSize);

typedef void __fastcall (__closure *TLMDCabErrorEvent)(System::TObject* Sender, System::Word ErrorCode);

class PASCALIMPLEMENTATION TLMDCustomCabComponent : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
public:
	TLMDCabinetItem* operator[](int Index) { return Item[Index]; }
	
private:
	TLMDCabinetItems* FItems;
	System::Byte FInternal;
	System::Word FLastError;
	int FCurrent;
	__int64 FSourceSize;
	bool FRaiseExceptions;
	TLMDCabProgessEvent FOnProgress;
	Classes::TNotifyEvent FOnStart;
	Classes::TNotifyEvent FOnFinish;
	TLMDCabErrorEvent FOnError;
	int __fastcall GetFileCount(void);
	TLMDCabinetItem* __fastcall GetItem(int Index);
	TLMDCabinetItem* __fastcall GetItemByName(const System::AnsiString Index);
	
protected:
	Sysutils::TFileName FFileName;
	virtual __int64 __fastcall GetTotalFileSize(void) = 0 ;
	void __fastcall DoHandleError(System::Word ErrorCode);
	
public:
	__fastcall virtual TLMDCustomCabComponent(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomCabComponent(void);
	void __fastcall Reset(void);
	__property TLMDCabinetItems* Items = {read=FItems};
	__property TLMDCabinetItem* Item[int Index] = {read=GetItem/*, default*/};
	__property TLMDCabinetItem* ItemByName[const System::AnsiString Index] = {read=GetItemByName};
	__property int FileCount = {read=GetFileCount, nodefault};
	__property System::Word LastError = {read=FLastError, nodefault};
	__property __int64 OriginalFileSize = {read=GetTotalFileSize};
	__property __int64 SourceFileSize = {read=FSourceSize};
	
__published:
	__property About;
	__property bool RaiseExceptions = {read=FRaiseExceptions, write=FRaiseExceptions, default=0};
	__property TLMDCabErrorEvent OnError = {read=FOnError, write=FOnError};
	__property Classes::TNotifyEvent OnFinish = {read=FOnFinish, write=FOnFinish};
	__property Classes::TNotifyEvent OnStart = {read=FOnStart, write=FOnStart};
	__property TLMDCabProgessEvent OnProgress = {read=FOnProgress, write=FOnProgress};
};


#pragma option push -b-
enum TLMDCabCompressionType { cctNone, cctMSZIP, cctLZX };
#pragma option pop

#pragma option push -b-
enum TLMDCabLZXLevel { cllLowest, cllLower, cllLow, cllMedium, cllHigh, cllHigher, cllHighest };
#pragma option pop

class DELPHICLASS TLMDCabCompress;
class PASCALIMPLEMENTATION TLMDCabCompress : public TLMDCustomCabComponent
{
	typedef TLMDCustomCabComponent inherited;
	
private:
	Sysutils::TFileName FFileName;
	TLMDCabCompressionType FCompressionType;
	TLMDCabLZXLevel FCompressionLevel;
	__int64 FCompressedSize;
	System::Word __fastcall GetCompType(void);
	
protected:
	int __fastcall DoProgress(unsigned typeStatus, unsigned cb1, unsigned cb2);
	virtual __int64 __fastcall GetTotalFileSize(void);
	
public:
	__fastcall virtual TLMDCabCompress(Classes::TComponent* AOwner);
	void __fastcall AddFolder(const System::AnsiString SourcePath)/* overload */;
	void __fastcall AddFolder(const System::AnsiString SourcePath, const System::AnsiString DestPath)/* overload */;
	void __fastcall AddFolder(const System::AnsiString SourcePath, const System::AnsiString DestPath, bool RecurseDirs)/* overload */;
	void __fastcall AddFile(const System::AnsiString SourceName, const System::AnsiString DestPath = "");
	bool __fastcall Compress(void);
	__property __int64 CompressedFileSize = {read=FCompressedSize};
	
__published:
	__property TLMDCabCompressionType CompressionType = {read=FCompressionType, write=FCompressionType, default=1};
	__property TLMDCabLZXLevel CompressionLZXLevel = {read=FCompressionLevel, write=FCompressionLevel, default=6};
	__property Sysutils::TFileName FileName = {read=FFileName, write=FFileName};
public:
	/* TLMDCustomCabComponent.Destroy */ inline __fastcall virtual ~TLMDCabCompress(void) { }
	
};


#pragma option push -b-
enum TLMDCabDeCompressOption { dcoForceDirectories, dcoOverwriteFiles };
#pragma option pop

typedef Set<TLMDCabDeCompressOption, dcoForceDirectories, dcoOverwriteFiles>  TLMDCabDeCompressOptions;

typedef void __fastcall (__closure *TLMDCabItemRequestEvent)(System::TObject* Sender, const System::AnsiString ItemName, bool &Cancel);

class DELPHICLASS TLMDCabDeCompress;
class PASCALIMPLEMENTATION TLMDCabDeCompress : public TLMDCustomCabComponent
{
	typedef TLMDCustomCabComponent inherited;
	
private:
	System::AnsiString FDestination;
	int FExtractFileCount;
	TLMDCabDeCompressOptions FOptions;
	__int64 FCurrentDeCompressed;
	TLMDCabItemRequestEvent FOnFolderRequired;
	TLMDCabItemRequestEvent FOnFileExists;
	void __fastcall SetFileName(const Sysutils::TFileName Value);
	int __fastcall GetSelCount(void);
	bool __fastcall GetSelected(int index);
	void __fastcall SetSelected(int index, const bool Value);
	
protected:
	virtual bool __fastcall DoDeCompress(System::Byte op = (System::Byte)(0x0));
	virtual __int64 __fastcall GetTotalFileSize(void);
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TLMDCabDeCompress(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCabDeCompress(void);
	void __fastcall Refresh(void);
	bool __fastcall Extract(int index)/* overload */;
	bool __fastcall Extract(const Sysutils::TFileName Value)/* overload */;
	bool __fastcall Extract(TLMDCabinetItem* item)/* overload */;
	bool __fastcall Extract(bool Selected = false)/* overload */;
	bool __fastcall IsCabFile(const Sysutils::TFileName Value);
	bool __fastcall IsMultiPart(const Sysutils::TFileName Value);
	int __fastcall FileCountFromFile(const Sysutils::TFileName Value);
	void __fastcall GetFileList(Classes::TStrings* aList);
	void __fastcall SelectAll(bool doSelect = true);
	__property bool Selected[int index] = {read=GetSelected, write=SetSelected};
	__property int SelCount = {read=GetSelCount, nodefault};
	__property int ExtractFileCount = {read=FExtractFileCount, nodefault};
	
__published:
	__property Sysutils::TFileName FileName = {read=FFileName, write=SetFileName};
	__property System::AnsiString DestinationPath = {read=FDestination, write=FDestination};
	__property TLMDCabDeCompressOptions Options = {read=FOptions, write=FOptions, default=3};
	__property TLMDCabItemRequestEvent OnFileExists = {read=FOnFileExists, write=FOnFileExists};
	__property TLMDCabItemRequestEvent OnFolderRequired = {read=FOnFolderRequired, write=FOnFolderRequired};
};


//-- var, const, procedure ---------------------------------------------------
#define defCabOptions (Set<TLMDCabDeCompressOption, dcoForceDirectories, dcoOverwriteFiles> () << dcoForceDirectories << dcoOverwriteFiles )
extern PACKAGE bool __fastcall LMDCABIsValidFile(const System::AnsiString FileName)/* overload */;
extern PACKAGE bool __fastcall LMDCABIsValidFile(const System::AnsiString FileName, TLMDFDICabinetInfo &info)/* overload */;
extern PACKAGE bool __fastcall LMDCABIsMultiPart(const System::AnsiString FileName);
extern PACKAGE int __fastcall LMDCABGetFileCount(const System::AnsiString FileName);
extern PACKAGE System::AnsiString __fastcall LMDCabFCIErrorToString(System::Word ErrorCode);
extern PACKAGE System::AnsiString __fastcall LMDCabFDIErrorToString(System::Word ErrorCode);
extern PACKAGE bool __fastcall LMDCabCompressFile(const System::AnsiString CABFileName, const System::AnsiString SourceFileName, TLMDCabCompressionType compType = (TLMDCabCompressionType)(0x1));
extern PACKAGE bool __fastcall LMDCabCompressFolder(const System::AnsiString CABFileName, const System::AnsiString FolderName, bool subDirs = true, TLMDCabCompressionType compType = (TLMDCabCompressionType)(0x1));
extern PACKAGE bool __fastcall LMDCabGetFileList(const System::AnsiString CABFileName, Classes::TStrings* filelist);
extern PACKAGE bool __fastcall LMDCABExtractFile(const System::AnsiString CABFileName, const System::AnsiString DestPath, const System::AnsiString SourceFileName);
extern PACKAGE bool __fastcall LMDCABExtractAll(const System::AnsiString CABFileName, const System::AnsiString DestPath);

}	/* namespace Lmdcabsupport */
using namespace Lmdcabsupport;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcabsupportHPP
