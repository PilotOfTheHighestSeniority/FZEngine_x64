// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdactionsdata.pas' rev: 20.00

#ifndef PlmdactionsdataHPP
#define PlmdactionsdataHPP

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

namespace Plmdactionsdata
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDActionsData;
class PASCALIMPLEMENTATION TLMDActionsData : public Classes::TDataModule
{
	typedef Classes::TDataModule inherited;
	
__published:
	Controls::TImageList* Icons;
public:
	/* TDataModule.Create */ inline __fastcall virtual TLMDActionsData(Classes::TComponent* AOwner) : Classes::TDataModule(AOwner) { }
	/* TDataModule.CreateNew */ inline __fastcall virtual TLMDActionsData(Classes::TComponent* AOwner, int Dummy) : Classes::TDataModule(AOwner, Dummy) { }
	/* TDataModule.Destroy */ inline __fastcall virtual ~TLMDActionsData(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDActionsData* LMDActionsData;

}	/* namespace Plmdactionsdata */
using namespace Plmdactionsdata;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdactionsdataHPP
