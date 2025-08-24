// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcrc32.pas' rev: 20.00

#ifndef Elcrc32HPP
#define Elcrc32HPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcrc32
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE int __fastcall CRCBuffer(int InitialCRC, void * Buffer, int BufLen);
extern PACKAGE int __fastcall CRCStr(System::UnicodeString Str);
extern PACKAGE int __fastcall CRC32(int crc, const System::Byte c);

}	/* namespace Elcrc32 */
using namespace Elcrc32;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// Elcrc32HPP
