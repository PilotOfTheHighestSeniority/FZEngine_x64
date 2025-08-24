// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdusp10.pas' rev: 20.00

#ifndef Lmdusp10HPP
#define Lmdusp10HPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdusp10
{
//-- type declarations -------------------------------------------------------
typedef void * PSCRIPT_CACHE;

typedef void * TScriptCache;

typedef void * *PScriptCache;

struct SCRIPT_CONTROL;
typedef SCRIPT_CONTROL *PSCRIPT_CONTROL;

struct SCRIPT_CONTROL
{
	
public:
	System::Word uDefaultLanguage;
	System::Byte fFlags;
	System::Byte fReserved;
};


typedef SCRIPT_CONTROL tag_SCRIPT_CONTROL;

typedef SCRIPT_CONTROL TScriptControl;

typedef SCRIPT_CONTROL *PScriptControl;

typedef System::Word SCRIPT_STATE;

typedef SCRIPT_STATE *PSCRIPT_STATE;

typedef SCRIPT_STATE tag_SCRIPT_STATE;

typedef SCRIPT_STATE TScriptState;

typedef SCRIPT_STATE *PScriptState;

struct SCRIPT_ANALYSIS
{
	
public:
	System::Word Flags;
	SCRIPT_STATE S;
};


typedef SCRIPT_ANALYSIS *PSCRIPT_ANALYSIS;

typedef SCRIPT_ANALYSIS tag_SCRIPT_ANALYSIS;

typedef SCRIPT_ANALYSIS TScriptAnalysis;

typedef SCRIPT_ANALYSIS *PScriptAnalysis;

struct SCRIPT_ITEM;
typedef SCRIPT_ITEM *PSCRIPT_ITEM;

struct SCRIPT_ITEM
{
	
public:
	int iCharPos;
	SCRIPT_ANALYSIS a;
};


typedef SCRIPT_ITEM tag_SCRIPT_ITEM;

typedef SCRIPT_ITEM TScriptItem;

typedef SCRIPT_ITEM *PScriptItem;

#pragma option push -b-
enum SCRIPT_JUSTIFY { SCRIPT_JUSTIFY_NONE, SCRIPT_JUSTIFY_ARABIC_BLANK, SCRIPT_JUSTIFY_CHARACTER, SCRIPT_JUSTIFY_RESERVED1, SCRIPT_JUSTIFY_BLANK, SCRIPT_JUSTIFY_RESERVED2, SCRIPT_JUSTIFY_RESERVED3, SCRIPT_JUSTIFY_ARABIC_NORMAL, SCRIPT_JUSTIFY_ARABIC_KASHIDA, SCRIPT_JUSTIFY_ARABIC_ALEF, SCRIPT_JUSTIFY_ARABIC_HA, SCRIPT_JUSTIFY_ARABIC_RA, SCRIPT_JUSTIFY_ARABIC_BA, SCRIPT_JUSTIFY_ARABIC_BARA, SCRIPT_JUSTIFY_ARABIC_SEEN, SCRIPT_JUSTIFY_RESERVED4 };
#pragma option pop

typedef SCRIPT_JUSTIFY tag_SCRIPT_JUSTIFY;

struct SCRIPT_VISATTR;
typedef SCRIPT_VISATTR *PSCRIPT_VISATTR;

struct SCRIPT_VISATTR
{
	
public:
	System::Byte fFlags;
	System::Byte fShapeReserved;
};


typedef SCRIPT_VISATTR tag_SCRIPT_VISATTR;

typedef SCRIPT_VISATTR TScriptVisattr;

typedef SCRIPT_VISATTR *PScriptVisattr;

struct GOFFSET;
typedef GOFFSET *PGOFFSET;

struct GOFFSET
{
	
public:
	int du;
	int dv;
};


typedef GOFFSET TGOffset;

#pragma option push -b-
enum TScriptLogAttrs { fSoftBreak, fWhiteSpace, fCharStop, fWordStop, fInvalid, fRes1, fRes2, fRes3 };
#pragma option pop

typedef Set<TScriptLogAttrs, fSoftBreak, fRes3>  SCRIPT_LOGATTR;

typedef SCRIPT_LOGATTR *PSCRIPT_LOGATTR;

typedef SCRIPT_LOGATTR tag_SCRIPT_LOGATTR;

typedef SCRIPT_LOGATTR TScriptLogAttr;

typedef SCRIPT_LOGATTR *PScriptLogAttr;

struct SCRIPT_PROPERTIES;
typedef SCRIPT_PROPERTIES *PSCRIPT_PROPERTIES;

typedef PSCRIPT_PROPERTIES *PPSCRIPT_PROPERTIES;

struct SCRIPT_PROPERTIES
{
	
public:
	System::Word LangId;
	System::Word flag1;
	System::Word flag2;
};


struct SCRIPT_FONTPROPERTIES;
typedef SCRIPT_FONTPROPERTIES *PSCRIPT_FONTPROPERTIES;

struct SCRIPT_FONTPROPERTIES
{
	
public:
	int cBytes;
	System::Word wgBlank;
	System::Word wgDefault;
	System::Word wgInvalid;
	System::Word wgKashida;
	int iKashidaWidth;
};


typedef SCRIPT_FONTPROPERTIES TScriptFontproperties;

typedef SCRIPT_FONTPROPERTIES *PScriptFontproperties;

struct SCRIPT_TABDEF;
typedef SCRIPT_TABDEF *PSCRIPT_TABDEF;

struct SCRIPT_TABDEF
{
	
public:
	int cTabStops;
	int iScale;
	int *pTabStops;
	int iTabOrigin;
};


typedef SCRIPT_TABDEF tag_SCRIPT_TABDEF;

typedef SCRIPT_TABDEF TScriptTabDef;

typedef SCRIPT_TABDEF *PScriptTabDef;

typedef void * SCRIPT_STRING_ANALYSIS;

typedef void * TScriptStringAnalysis;

typedef void * *PScriptStringAnalysis;

struct SCRIPT_DIGITSUBSTITUTE;
typedef SCRIPT_DIGITSUBSTITUTE *PSCRIPT_DIGITSUBSTITUTE;

struct SCRIPT_DIGITSUBSTITUTE
{
	
public:
	int flag0;
	System::Word flag1;
	unsigned dwReserved;
};


typedef SCRIPT_DIGITSUBSTITUTE tag_SCRIPT_DIGITSUBSTITUTE;

//-- var, const, procedure ---------------------------------------------------
#define usp10 L"usp10.dll"
static const Word USPBUILD = 0x190;
static const ShortInt SCRIPT_UNDEFINED = 0x0;
static const HRESULT USP_E_SCRIPT_NOT_IN_FONT = -2147220992;
extern "C" HRESULT __fastcall ScriptFreeCache(PScriptCache psc);
static const int scContextDigits = 0x10000;
static const int scInvertPreBoundDir = 0x20000;
static const int scInvertPostBoundDir = 0x40000;
static const int scLinkStringBefore = 0x80000;
static const int scLinkStringAfter = 0x100000;
static const int scNeutralOverride = 0x200000;
static const int scNumericOverride = 0x400000;
static const int scLegacyBidiClass = 0x800000;
static const ShortInt ssBidiLevel = 0x1f;
static const ShortInt ssOverrideDirection = 0x20;
static const ShortInt ssInhibitSymSwap = 0x40;
static const Byte ssCharShape = 0x80;
static const Word ssDigitSubstitute = 0x100;
static const Word ssInhibitLigate = 0x200;
static const Word ssDisplayZWG = 0x400;
static const Word ssArabicNumContext = 0x800;
static const Word ssGcpClusters = 0x1000;
static const Word ssReserved = 0x2000;
static const Word ssEngineReserved = 0xc000;
static const Word saScript = 0x3ff;
static const Word saRTL = 0x400;
static const Word saLayoutRTL = 0x800;
static const Word saLinkBefore = 0x1000;
static const Word saLinkAfter = 0x2000;
static const Word saLogicalOrder = 0x4000;
static const Word saNoGlyphIndex = 0x8000;
extern "C" HRESULT __stdcall ScriptItemize(const System::WideChar * pwcInChars, int cInChars, int cMaxItems, const PSCRIPT_CONTROL psControl, const PSCRIPT_STATE psState, PScriptItem pItems, System::PInteger pcItems);
extern "C" HRESULT __stdcall ScriptLayout(int cRuns, const System::PByte pbLevel, System::PInteger piVisualToLogical, System::PInteger piLogicalToVisual);
static const ShortInt svJustification = 0xf;
static const ShortInt svClusterStart = 0x10;
static const ShortInt svDiacritic = 0x20;
static const ShortInt svZeroWidth = 0x40;
static const Byte svReserved = 0x80;
extern "C" HRESULT __stdcall ScriptShape(HDC hdc, PScriptCache psc, const System::WideChar * pwcChars, int cChars, int cMaxGlyphs, PSCRIPT_ANALYSIS psa, PWORD pwOutGlyphs, PWORD pwLogClust, PScriptVisattr psva, System::PInteger pcGlyphs);
extern "C" HRESULT __stdcall ScriptPlace(HDC hdc, PScriptCache psc, const PWORD pwGlyphs, int cGlyphs, const PScriptVisattr psva, PSCRIPT_ANALYSIS psa, System::PInteger piAdvance, PGOFFSET pGoffset, PABC pABC);
extern "C" HRESULT __stdcall ScriptTextOut(const HDC hdc, PScriptCache psc, int x, int y, unsigned fuOptions, const Types::PRect lprc, const PSCRIPT_ANALYSIS psa, const System::WideChar * pwcReserved, int iReserved, const PWORD pwGlyphs, int cGlyphs, const System::PInteger piAdvance, const System::PInteger piJustify, const PGOFFSET pGoffset);
extern "C" HRESULT __stdcall ScriptJustify(const PSCRIPT_VISATTR psva, const System::PInteger piAdvance, int cGlyphs, int iDx, int iMinKashida, System::PInteger piJustify);
extern "C" HRESULT __stdcall ScriptBreak(const System::WideChar * pwcChars, int cChars, const PSCRIPT_ANALYSIS psa, PScriptLogAttr psla);
extern "C" HRESULT __stdcall ScriptCPtoX(int iCP, BOOL fTrailing, int cChars, int cGlyphs, PWORD pwLogClust, PSCRIPT_VISATTR psva, System::PInteger piAdvance, PSCRIPT_ANALYSIS psa, System::PInteger piX);
extern "C" HRESULT __stdcall ScriptXtoCP(int iX, int cChars, int cGlyphs, PWORD pwLogClust, PSCRIPT_VISATTR psva, System::PInteger piAdvance, PSCRIPT_ANALYSIS psa, System::PInteger piCP, System::PInteger piTrailing);
extern "C" HRESULT __stdcall ScriptGetLogicalWidths(PSCRIPT_ANALYSIS psa, int cChars, int cGlyphs, System::PInteger piGlyphWidth, PWORD pwLogClust, PScriptVisattr psva, System::PInteger piDx);
extern "C" HRESULT __stdcall ScriptApplyLogicalWidth(System::PInteger piDx, int cChars, int cGlyphs, PWORD pwLogClust, PSCRIPT_VISATTR psva, System::PInteger piAdvance, PSCRIPT_ANALYSIS psa, PABC pABC, System::PInteger piJustify);
static const ShortInt SGCM_RTL = 0x1;
extern "C" HRESULT __stdcall ScriptGetCMap(HDC hdc, PScriptCache psc, System::WideChar * pwcInChars, int cChars, unsigned dwFlags, PWORD pwOutGlyphs);
extern "C" HRESULT __stdcall ScriptGetGlyphABCWidth(HDC hdc, PScriptCache psc, System::Word wGlyph, PABC pABC);
static const int sp1Numeric = 0x10000;
static const int sp1Complex = 0x20000;
static const int sp1NeedsWordBreaking = 0x40000;
static const int sp1NeedsCaretInfo = 0x80000;
static const int sp1CharSet = 0xff00000;
static const int sp1Control = 0x10000000;
static const int sp1PrivateUseArea = 0x20000000;
static const int sp1NeedsCharacterJustify = 0x40000000;
static const unsigned sp1InvalidGlyph = 0x80000000;
static const ShortInt sp2InvalidLogAttr = 0x1;
static const ShortInt sp2CDM = 0x2;
static const ShortInt sp2AmbiguousCharSet = 0x4;
static const ShortInt sp2ClusterSizeVaries = 0x8;
static const ShortInt sp2RejectInvalid = 0x10;
extern "C" HRESULT __stdcall ScriptGetProperties(PPSCRIPT_PROPERTIES &ppSp, System::PInteger piNumScripts);
extern "C" HRESULT __stdcall ScriptGetFontProperties(HDC hdc, PScriptCache psc, PScriptFontproperties sfp);
extern "C" HRESULT __stdcall ScriptCacheGetHeight(HDC hdc, PScriptCache psc, System::PInteger tmHeight);
static const ShortInt SSA_PASSWORD = 0x1;
static const ShortInt SSA_TAB = 0x2;
static const ShortInt SSA_CLIP = 0x4;
static const ShortInt SSA_FIT = 0x8;
static const ShortInt SSA_DZWG = 0x10;
static const ShortInt SSA_FALLBACK = 0x20;
static const ShortInt SSA_BREAK = 0x40;
static const Byte SSA_GLYPHS = 0x80;
static const Word SSA_RTL = 0x100;
static const Word SSA_GCP = 0x200;
static const Word SSA_HOTKEY = 0x400;
static const Word SSA_METAFILE = 0x800;
static const Word SSA_LINK = 0x1000;
static const Word SSA_HIDEHOTKEY = 0x2000;
static const Word SSA_HOTKEYONLY = 0x2400;
static const int SSA_FULLMEASURE = 0x4000000;
static const int SSA_LPKANSIFALLBACK = 0x8000000;
static const int SSA_PIDX = 0x10000000;
static const int SSA_LAYOUTRTL = 0x20000000;
static const int SSA_DONTGLYPH = 0x40000000;
static const unsigned SSA_NOKASHIDA = 0x80000000;
extern "C" HRESULT __stdcall ScriptStringAnalyse(HDC hdc, const System::WideChar * pString, int cString, int cGlyphs, int iCharset, unsigned dwFlags, int iReqWidth, PScriptControl psControl, PScriptState psState, const System::PInteger piDx, PScriptTabDef pTabdef, const System::PByte pbInClass, PScriptStringAnalysis pssa);
extern "C" HRESULT __stdcall ScriptStringFree(void * pssa);
extern "C" Types::PSize __stdcall ScriptString_pSize(void * ssa);
extern "C" System::PInteger __stdcall ScriptString_pcOutChars(void * ssa);
extern "C" PSCRIPT_LOGATTR __stdcall ScriptString_pLogAttr(void * ssa);
extern "C" HRESULT __stdcall ScriptStringGetOrder(void * ssa, PUINT puOrder);
extern "C" HRESULT __stdcall ScriptStringCPtoX(void * ssa, int icp, BOOL fTrailing, System::PInteger pX);
extern "C" HRESULT __stdcall ScriptStringXtoCP(void * ssa, int iX, System::PInteger piCh, System::PInteger piTrailing);
extern "C" HRESULT __stdcall ScriptStringGetLogicalWidths(void * ssa, System::PInteger piDx);
extern "C" HRESULT __stdcall ScriptStringValidate(void * ssa);
extern "C" HRESULT __stdcall ScriptStringOut(void * ssa, int iX, int iY, unsigned uOptions, const Types::PRect prc, int iMinSel, int iMaxSel, BOOL fDisabled);
static const ShortInt SIC_COMPLEX = 0x1;
static const ShortInt SIC_ASCIIDIGIT = 0x2;
static const ShortInt SIC_NEUTRAL = 0x4;
extern "C" HRESULT __stdcall ScriptIsComplex(System::WideChar * pwcInChars, int cInChars, unsigned dwFlags);
static const Word sdNationalDigitLanguage = 0xffff;
static const unsigned sdTraditionalDigitLanguage = 0xffff0000;
static const Byte sdDigitSubstitute = 0xff;
extern "C" HRESULT __stdcall ScriptRecordDigitSubstitution(unsigned Locale, PSCRIPT_DIGITSUBSTITUTE psds);
static const ShortInt SCRIPT_DIGITSUBSTITUTE_CONTEXT = 0x0;
static const ShortInt SCRIPT_DIGITSUBSTITUTE_NONE = 0x1;
static const ShortInt SCRIPT_DIGITSUBSTITUTE_NATIONAL = 0x2;
static const ShortInt SCRIPT_DIGITSUBSTITUTE_TRADITIONAL = 0x3;
extern "C" HRESULT __stdcall ScriptApplyDigitSubstitution(PSCRIPT_DIGITSUBSTITUTE psds, PSCRIPT_CONTROL psc, PSCRIPT_STATE pss);

}	/* namespace Lmdusp10 */
using namespace Lmdusp10;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// Lmdusp10HPP
