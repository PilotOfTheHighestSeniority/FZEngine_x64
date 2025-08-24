// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdstreamutils.pas' rev: 20.00

#ifndef LmdstreamutilsHPP
#define LmdstreamutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdwave.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdstreamutils
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDBmpSaveDIBStream(Classes::TStream* Stream, Graphics::TBitmap* Bitmap, int Colors);
extern PACKAGE void __fastcall stWriteInteger(Classes::TStream* Stream, int aValue);
extern PACKAGE void __fastcall stWriteString(Classes::TStream* Stream, const System::UnicodeString aValue);
extern PACKAGE void __fastcall stWriteStringList(Classes::TStream* Stream, Classes::TStrings* aValue, bool Compressed);
extern PACKAGE void __fastcall stWriteByte(Classes::TStream* Stream, System::Byte aValue);
extern PACKAGE void __fastcall stWriteWord(Classes::TStream* Stream, System::Word aValue);
extern PACKAGE void __fastcall stWriteWave(Classes::TStream* Stream, Lmdwave::TLMDWave* aValue, bool Compressed);
extern PACKAGE void __fastcall stWriteBitmap(Classes::TStream* Stream, Graphics::TBitmap* aValue, bool Compressed, int Colors);
extern PACKAGE int __fastcall stReadInteger(Classes::TStream* Stream);
extern PACKAGE System::UnicodeString __fastcall stReadString(Classes::TStream* Stream);
extern PACKAGE void __fastcall stReadStringList(Classes::TStream* Stream, Classes::TStrings* aValue, bool Compressed);
extern PACKAGE System::Byte __fastcall stReadByte(Classes::TStream* Stream);
extern PACKAGE System::Word __fastcall stReadWord(Classes::TStream* Stream);
extern PACKAGE void __fastcall stReadWave(Classes::TStream* Stream, Lmdwave::TLMDWave* aValue, bool Compressed);
extern PACKAGE void __fastcall stReadBitmap(Classes::TStream* Stream, Graphics::TBitmap* aValue, bool Compressed);

}	/* namespace Lmdstreamutils */
using namespace Lmdstreamutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdstreamutilsHPP
