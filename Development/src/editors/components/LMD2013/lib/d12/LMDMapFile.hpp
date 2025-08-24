// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdmapfile.pas' rev: 20.00

#ifndef LmdmapfileHPP
#define LmdmapfileHPP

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
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdzlib.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdmapfile
{
//-- type declarations -------------------------------------------------------
struct TLMDMapUnit
{
	
public:
	unsigned StartAddr;
	unsigned Length;
	int NameIndex;
	int LineNumberBegin;
	int LineNumberEnd;
};


struct TLMDMapProc
{
	
public:
	unsigned Addr;
	int ClassNameIndex;
	int NameIndex;
};


struct TLMDMapLine
{
	
public:
	unsigned Addr;
	unsigned Number;
};


class DELPHICLASS TLMDMapFile;
class PASCALIMPLEMENTATION TLMDMapFile : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	typedef DynamicArray<TLMDMapLine> _TLMDMapFile__1;
	
	typedef DynamicArray<System::UnicodeString> _TLMDMapFile__2;
	
	typedef DynamicArray<TLMDMapProc> _TLMDMapFile__3;
	
	typedef DynamicArray<TLMDMapUnit> _TLMDMapFile__4;
	
	
private:
	_TLMDMapFile__1 FMapLines;
	_TLMDMapFile__2 FMapNames;
	_TLMDMapFile__3 FMapProcs;
	_TLMDMapFile__4 FMapUnits;
	Classes::TStringList* FBuffer;
	int FBufferIndex;
	__fastcall TLMDMapFile(void);
	bool __fastcall FindSegmentBegin(System::UnicodeString ASegmentName, bool AReset = true);
	int __fastcall LineIndex(const unsigned AAddress);
	bool __fastcall LoadParsedInfo(void);
	System::UnicodeString __fastcall MapFileName();
	unsigned __fastcall MapNameIndex(System::UnicodeString AName);
	bool __fastcall ParseAddress(System::UnicodeString &ALine, System::UnicodeString AStopString, unsigned &AAddress, System::WideChar APrefix = (System::WideChar)(0x24));
	bool __fastcall ParseLineNumbers(System::UnicodeString &ALine, unsigned &AType, unsigned &AStartAddress, unsigned &ALineNumber);
	bool __fastcall ParseMapFile(void);
	bool __fastcall ParseProcedure(System::UnicodeString ALine, unsigned &AType, unsigned &AStartAddress, System::UnicodeString &AProcedureName);
	void __fastcall ParseProcName(System::UnicodeString AMapName, System::UnicodeString &AClassName, System::UnicodeString &AProcName);
	bool __fastcall ParseUnit(System::UnicodeString ALine, unsigned &AType, unsigned &AStartAddress, unsigned &ALength, System::UnicodeString &AUnitName);
	int __fastcall ProcedureIndex(const unsigned AAddress);
	bool __fastcall SaveParsedInfo(void);
	int __fastcall UnitIndex(const unsigned AAddress);
	void __fastcall SkipBlankLines(void);
	
public:
	__fastcall virtual ~TLMDMapFile(void);
	__classmethod TLMDMapFile* __fastcall Instance();
	bool __fastcall LineExists(const unsigned AAddress);
	System::UnicodeString __fastcall LineNumber(const unsigned AAddress);
	int __fastcall LineNumberAsInt(const unsigned AAddress);
	unsigned __fastcall MapFileAddress(const void * AAddress);
	bool __fastcall ProcedureExists(const unsigned AAddress);
	System::UnicodeString __fastcall ProcedureName(const unsigned AAddress);
	bool __fastcall UnitExists(const unsigned AAddress);
	HIDESBASE System::UnicodeString __fastcall UnitName(const unsigned AAddress);
public:
	/* TObject.Create */ inline __fastcall TLMDMapFile(void) : System::TObject() { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdmapfile */
using namespace Lmdmapfile;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdmapfileHPP
