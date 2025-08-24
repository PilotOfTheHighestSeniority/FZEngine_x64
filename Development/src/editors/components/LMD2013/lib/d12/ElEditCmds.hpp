// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eleditcmds.pas' rev: 20.00

#ifndef EleditcmdsHPP
#define EleditcmdsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eleditcmds
{
//-- type declarations -------------------------------------------------------
typedef int TElCommand;

class DELPHICLASS TElKeyCommand;
class PASCALIMPLEMENTATION TElKeyCommand : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TShortCut __fastcall GetShortCut(void);
	
protected:
	System::Word FKey;
	Classes::TShiftState FShiftState;
	System::Word FKey2;
	Classes::TShiftState FShiftState2;
	TElCommand FCommand;
	Lmdtypes::TLMDString FDescription;
	
public:
	__fastcall TElKeyCommand(const System::Word AKey, const Classes::TShiftState AShiftState, const TElCommand ACommand, const Lmdtypes::TLMDString ADescription)/* overload */;
	__fastcall TElKeyCommand(const System::Word AKey, const Classes::TShiftState AShiftState, const System::Word AKey2, const Classes::TShiftState AShiftState2, const TElCommand ACommand, const Lmdtypes::TLMDString ADescription)/* overload */;
	__property System::Word Key = {read=FKey, nodefault};
	__property Classes::TShiftState ShiftState = {read=FShiftState, nodefault};
	__property System::Word Key2 = {read=FKey2, nodefault};
	__property Classes::TShiftState ShiftState2 = {read=FShiftState2, nodefault};
	__property TElCommand Command = {read=FCommand, nodefault};
	__property Lmdtypes::TLMDString Description = {read=FDescription};
	__property Classes::TShortCut ShortCut = {read=GetShortCut, nodefault};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElKeyCommand(void) { }
	
};


class DELPHICLASS TElKeyCommandList;
class PASCALIMPLEMENTATION TElKeyCommandList : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	TElKeyCommand* operator[](TElCommand Index) { return Commands[Index]; }
	
protected:
	Lmdobjectlist::TLMDObjectList* FCommandList;
	TElKeyCommand* __fastcall GetCommand(TElCommand Index);
	
public:
	__fastcall TElKeyCommandList(void);
	__fastcall virtual ~TElKeyCommandList(void);
	void __fastcall DefaultKeyBind(void);
	void __fastcall Add(const System::Word AKey, const Classes::TShiftState AShiftState, const TElCommand ACommand, const Lmdtypes::TLMDString ADescription)/* overload */;
	void __fastcall Add(const System::Word AKey, const Classes::TShiftState AShiftState, const System::Word AKey2, const Classes::TShiftState AShiftState2, const TElCommand ACommand, const Lmdtypes::TLMDString ADescription)/* overload */;
	TElCommand __fastcall Find(System::Word AKey, Classes::TShiftState AShiftState)/* overload */;
	TElCommand __fastcall Find(const System::Word AKey, const Classes::TShiftState AShiftState, System::Word AKey2, const Classes::TShiftState AShiftState2)/* overload */;
	void __fastcall Delete(TElCommand ACommand);
	__property TElKeyCommand* Commands[TElCommand Index] = {read=GetCommand/*, default*/};
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt eecLeft = 0x1;
static const ShortInt eecRight = 0x2;
static const ShortInt eecUp = 0x3;
static const ShortInt eecDown = 0x4;
static const ShortInt eecLineHome = 0x5;
static const ShortInt eecLineEnd = 0x6;
static const ShortInt eecNextWord = 0x7;
static const ShortInt eecPrevWord = 0x8;
static const ShortInt eecPageUp = 0x9;
static const ShortInt eecPageDown = 0xa;
static const ShortInt eecTextHome = 0xb;
static const ShortInt eecTextEnd = 0xc;
static const ShortInt eecUndo = 0x65;
static const ShortInt eecRedo = 0x66;
static const ShortInt eecCut = 0x67;
static const ShortInt eecCopy = 0x68;
static const ShortInt eecPaste = 0x69;
static const ShortInt eecDeletePrevChar = 0x6a;
static const ShortInt eecDeleteChar = 0x6b;
static const ShortInt eecDeletePrevWord = 0x6c;
static const ShortInt eecDeleteWord = 0x6d;
static const ShortInt eecChar = 0x6e;
static const ShortInt eecNewLine = 0x6f;
static const ShortInt eecTab = 0x70;
static const ShortInt eecIndent = 0x71;
static const ShortInt eecUnIndent = 0x72;
static const ShortInt eecWideString = 0x73;
static const ShortInt eecSetBookmark0 = 0x76;
static const ShortInt eecSetBookmark1 = 0x77;
static const ShortInt eecSetBookmark2 = 0x78;
static const ShortInt eecSetBookmark3 = 0x79;
static const ShortInt eecSetBookmark4 = 0x7a;
static const ShortInt eecSetBookmark5 = 0x7b;
static const ShortInt eecSetBookmark6 = 0x7c;
static const ShortInt eecSetBookmark7 = 0x7d;
static const ShortInt eecSetBookmark8 = 0x7e;
static const ShortInt eecSetBookmark9 = 0x7f;
static const Byte eecGotoBookmark0 = 0x83;
static const Byte eecGotoBookmark1 = 0x84;
static const Byte eecGotoBookmark2 = 0x85;
static const Byte eecGotoBookmark3 = 0x86;
static const Byte eecGotoBookmark4 = 0x87;
static const Byte eecGotoBookmark5 = 0x88;
static const Byte eecGotoBookmark6 = 0x89;
static const Byte eecGotoBookmark7 = 0x8a;
static const Byte eecGotoBookmark8 = 0x8b;
static const Byte eecGotoBookmark9 = 0x8c;
static const Byte eecSetStress = 0x8d;
static const Byte eecSelectCommands = 0xc8;
static const Byte eecSelectLeft = 0xc9;
static const Byte eecSelectRight = 0xca;
static const Byte eecSelectHome = 0xcb;
static const Byte eecSelectEnd = 0xcc;
static const Byte eecSelectPrevAll = 0xcd;
static const Byte eecSelectNextAll = 0xce;
static const Byte eecSelectPrevWord = 0xcf;
static const Byte eecSelectNextWord = 0xd0;
static const Byte eecSelectUp = 0xd1;
static const Byte eecSelectDown = 0xd2;
static const Byte eecSelectPageUp = 0xd3;
static const Byte eecSelectPageDown = 0xd4;
static const Byte eecSelectAll = 0xd7;
static const Byte eecSelectDelete = 0xd8;
static const Byte eecSelectNone = 0xd9;
static const ShortInt eecNone = 0x0;
static const int eecLastCommand = 2147483647;
static const int eecWaitForSecondKey = 0x7ffffffe;

}	/* namespace Eleditcmds */
using namespace Eleditcmds;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EleditcmdsHPP
