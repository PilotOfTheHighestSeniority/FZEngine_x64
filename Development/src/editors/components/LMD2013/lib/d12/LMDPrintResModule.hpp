// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintresmodule.pas' rev: 20.00

#ifndef LmdprintresmoduleHPP
#define LmdprintresmoduleHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintresmodule
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPrintResDataModule;
class PASCALIMPLEMENTATION TLMDPrintResDataModule : public Classes::TDataModule
{
	typedef Classes::TDataModule inherited;
	
__published:
	Controls::TImageList* PrintToolbarImgList;
public:
	/* TDataModule.Create */ inline __fastcall virtual TLMDPrintResDataModule(Classes::TComponent* AOwner) : Classes::TDataModule(AOwner) { }
	/* TDataModule.CreateNew */ inline __fastcall virtual TLMDPrintResDataModule(Classes::TComponent* AOwner, int Dummy) : Classes::TDataModule(AOwner, Dummy) { }
	/* TDataModule.Destroy */ inline __fastcall virtual ~TLMDPrintResDataModule(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDPrintResDataModule* LMDPrintResDataModule;

}	/* namespace Lmdprintresmodule */
using namespace Lmdprintresmodule;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintresmoduleHPP
