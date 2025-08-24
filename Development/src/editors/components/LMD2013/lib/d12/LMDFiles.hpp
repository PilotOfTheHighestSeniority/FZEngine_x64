// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfiles.pas' rev: 20.00

#ifndef LmdfilesHPP
#define LmdfilesHPP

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
#include <Types.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfiles
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDFileStream;
class PASCALIMPLEMENTATION TLMDFileStream : public Classes::THandleStream
{
	typedef Classes::THandleStream inherited;
	
public:
	__fastcall TLMDFileStream(const Lmdtypes::TLMDString FileName, System::Word Mode)/* overload */;
	__fastcall TLMDFileStream(const Lmdtypes::TLMDString FileName, System::Word Mode, unsigned Rights)/* overload */;
	__fastcall virtual ~TLMDFileStream(void);
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE unsigned __fastcall LMDFileOpen(const Lmdtypes::TLMDString FileName, unsigned Mode);
extern PACKAGE unsigned __fastcall LMDFileCreate(const Lmdtypes::TLMDString FileName);
extern PACKAGE Lmdtypes::TLMDBOM __fastcall LMDReadBOMEx(const Classes::TStream* AStream, int &ABomLen, bool ARestorePos = false);
extern PACKAGE Lmdtypes::TLMDBOM __fastcall LMDReadBOM(const Classes::TStream* AStream, bool ARestorePos = false);
extern PACKAGE void __fastcall LMDWriteBOM(const Classes::TStream* AStream, const Lmdtypes::TLMDBOM ABOM);
extern PACKAGE int __fastcall LMDFileAge(const Lmdtypes::TLMDString FileName);
extern PACKAGE bool __fastcall LMDFileExists(const Lmdtypes::TLMDString FileName);

}	/* namespace Lmdfiles */
using namespace Lmdfiles;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfilesHPP
