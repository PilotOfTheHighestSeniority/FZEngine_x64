// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdtypes.pas' rev: 20.00

#ifndef LmdtypesHPP
#define LmdtypesHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdtypes
{
//-- type declarations -------------------------------------------------------
typedef unsigned TLMDPtrUInt;

typedef int TLMDPtrInt;

typedef Sysutils::LongRec TLMDIntRec;

typedef unsigned TLMDSize_t;

typedef System::WideChar * PLMDChar;

typedef System::WideChar TLMDChar;

typedef System::UnicodeString TLMDBaseString;

typedef Classes::TStrings TLMDStrings;

typedef Classes::TStringList TLMDMemoryStrings;

typedef System::UnicodeString TLMDString;

typedef TLMDString TElFString;

typedef void * TLMDDataTag;

typedef Typinfo::PPropInfo TLMDPropInfo;

typedef Typinfo::PTypeInfo TLMDTypeInfo;

typedef Typinfo::PTypeData TLMDTypeData;

typedef Typinfo::PPropList TLMDPropList;

#pragma option push -b-
enum TLMDBOM { bomNone, bomUTF32BE, bomUTF32LE, bomUTF16BE, bomUTF16LE, bomUTF8, bomUTF7 };
#pragma option pop

typedef DynamicArray<System::WideChar> TLMDCharArray;

typedef DynamicArray<System::WideChar> TLMDWideCharArray;

typedef DynamicArray<char> TLMDAnsiCharArray;

typedef DynamicArray<int> TLMDIntArray;

typedef DynamicArray<System::Byte> TLMDByteArray;

typedef System::UnicodeString TLMDRegExString;

#pragma option push -b-
enum TLMDUnits { unPoints, unInches, unMillimeters, unAuto };
#pragma option pop

typedef TLMDUnits TLMDMeasureUnits;

typedef ShortInt TLMDPercent;

typedef StaticArray<void *, 134217727> TPointerList;

typedef TPointerList *PPointerList;

typedef void * TxListItem;

typedef StaticArray<System::Byte, 2147483647> TByteArr;

typedef TByteArr *PByteArr;

typedef void * PtrToPixel;

typedef void * UniPtr;

#pragma option push -b-
enum TLMDWaitStatus { wsAbandoned, wsSignaled, wsTimeout, wsFailed };
#pragma option pop

typedef void __fastcall (__closure *TLMDWndMethod)(Messages::TMessage &Message);

typedef void __fastcall (__closure *TLMDIndexEvent)(System::TObject* Sender, int Index);

typedef System::UnicodeString TLMDAboutVar;

class DELPHICLASS TLMDMargins;
class PASCALIMPLEMENTATION TLMDMargins : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	int FTop;
	int FLeft;
	int FRight;
	int FBottom;
	Classes::TNotifyEvent FOnChange;
	void __fastcall SetMargins(const int Index, const int Value);
	
protected:
	virtual void __fastcall Change(void);
	
public:
	__fastcall TLMDMargins(void)/* overload */;
	__fastcall TLMDMargins(const int ALeft, const int ATop, const int ARight, const int ABottom)/* overload */;
	__fastcall TLMDMargins(const Types::TRect &ARect)/* overload */;
	virtual void __fastcall Assign(Classes::TPersistent* ASource);
	Types::TRect __fastcall AsRect();
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	
__published:
	__property int Left = {read=FLeft, write=SetMargins, index=0, default=0};
	__property int Top = {read=FTop, write=SetMargins, index=1, default=0};
	__property int Right = {read=FRight, write=SetMargins, index=2, default=0};
	__property int Bottom = {read=FBottom, write=SetMargins, index=3, default=0};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDMargins(void) { }
	
};


#pragma option push -b-
enum TLMDPackageID { pi_LMD_BAR, pi_LMD_CHART, pi_LMD_CORE, pi_LMD_DESIGN, pi_LMD_DOCKING, pi_LMD_ELCORE, pi_LMD_ELPRO, pi_LMD_FX, pi_LMD_GRID, pi_LMD_IDE, pi_LMD_INSPECTOR, pi_LMD_LEGACY, pi_LMD_LOG, pi_LMD_PLUGIN, pi_LMD_PRINT, pi_LMD_RTF, pi_LMD_RTL, pi_LMD_RTLX, pi_LMD_SCRIPT, pi_LMD_SEARCH, pi_LMD_SHELL, pi_LMD_STORAGE, pi_LMD_SYNTAX, pi_LMD_SYS, pi_LMD_THEMES, pi_LMD_TOOLS, pi_LMD_TXT, pi_LMD_WEB };
#pragma option pop

struct Lmdtypes__2
{
	
public:
	System::UnicodeString Name;
	System::UnicodeString Version;
	System::UnicodeString ReleaseDate;
};


typedef StaticArray<Lmdtypes__2, 28> Lmdtypes__3;

//-- var, const, procedure ---------------------------------------------------
#define LMDVCL_PRODUCTNAME L"LMD-Tools 2013"
#define LMDTOOLS_REGISTRYPATH L"SOFTWARE\\LMD Innovative\\LMD-Tools 2013"
static const int MaxListSize = 0x7ffffff;
extern PACKAGE bool LMDDisableOleinit;
extern PACKAGE Lmdtypes__3 LMDPackageInfo;

}	/* namespace Lmdtypes */
using namespace Lmdtypes;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdtypesHPP
