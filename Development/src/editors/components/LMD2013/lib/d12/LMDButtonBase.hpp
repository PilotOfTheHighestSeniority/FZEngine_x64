// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbuttonbase.pas' rev: 20.00

#ifndef LmdbuttonbaseHPP
#define LmdbuttonbaseHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbuttonbase
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDButtonState { bsUp, bsDisabledUp, bsMouseOver, bsOptionSet, bsDown, bsDragOver, bsDropDownOpen, bsDisabledDown, bsDefaultEd };
#pragma option pop

#pragma option push -b-
enum TLMDUserButtonStyle { ubsWin31, ubsWin40, ubsDelphi, ubsDelphiFlat, ubsFlat, ubsFlatUnColored, ubsNavigator, ubsExplorer, ubsExplorerColored, ubsIntegrated, ubsCombo, ubsOffice, ubsOfficeTransp, ubsWin40Ext };
#pragma option pop

#pragma option push -b-
enum TLMDGlyphKind { gkCustom, gkEllipsis, gkFile, gkFolder, gkCalculator, gkCalender, gkSearch, gkColor, gkFont };
#pragma option pop

#pragma option push -b-
enum TLMDArrowPosition { apRightText, apLeftText, apRightGlyph, apLeftGlyph };
#pragma option pop

#pragma option push -b-
enum TLMDNormalButtonStyle { nbsAutoDetect, nbsWin31, nbsWin40 };
#pragma option pop

typedef StaticArray<System::UnicodeString, 3> Lmdbuttonbase__1;

class DELPHICLASS TLMDButtonFace;
class PASCALIMPLEMENTATION TLMDButtonFace : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	/* TObject.Create */ inline __fastcall TLMDButtonFace(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDButtonFace(void) { }
	
};


#pragma pack(push,1)
struct TLMDButtonFaceIndex
{
	
public:
	System::Word ListIndex;
	System::Word ImageIndex;
};
#pragma pack(pop)


typedef StaticArray<TLMDButtonFaceIndex, 9> TLMDButtonFaceIndices;

//-- var, const, procedure ---------------------------------------------------
static const ShortInt BDF_ROUNDED = 0x1;
static const ShortInt BDF_FOCUSED = 0x2;
static const ShortInt BDF_SPEEDBUTTON = 0x4;
static const ShortInt BDF_EXTDOWNSTYLE = 0x8;
static const ShortInt BDF_MIDDLE = 0x10;
static const ShortInt BDF_DEFAULT = 0x20;
static const ShortInt BDF_MOUSEOVER = 0x40;
static const Byte BDF_SPLIT = 0x80;
static const Word BDF_SPLITPARTTWO = 0x100;
static const Word BDF_CTLXP = 0x200;
static const ShortInt LMDBTNTIMERBORDER = 0x0;
static const ShortInt LMDBTNTIMERREPEATED = 0x1;
extern PACKAGE Lmdbuttonbase__1 TLMDNormalBtnStyleString;
extern PACKAGE void __fastcall LMDButtonReadExtStyle(Classes::TReader* Reader, TLMDUserButtonStyle &aExtStyle, bool &aXP);
extern PACKAGE bool __fastcall LMDIsXPToolButton(const TLMDUserButtonStyle Value);
extern PACKAGE System::Byte __fastcall LMDGetButtonBevel(TLMDUserButtonStyle Style, TLMDButtonState State);
extern PACKAGE TLMDButtonFaceIndex __fastcall LMDMMReturnFaceIndex(int ListIndex, int ImageIndex);
extern PACKAGE void __fastcall LMDMMSynchronize(TLMDButtonFaceIndex *aValue, bool HotState = false);
extern PACKAGE void __fastcall LMDMMInitFace(TLMDButtonFaceIndex *aValue);
extern PACKAGE void __fastcall LMDMMCopyFace(TLMDButtonFaceIndex *aTarget, TLMDButtonFaceIndex *aSource);

}	/* namespace Lmdbuttonbase */
using namespace Lmdbuttonbase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbuttonbaseHPP
