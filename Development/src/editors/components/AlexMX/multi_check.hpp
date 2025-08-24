// CodeGear C++Builder
// Copyright (c) 1995, 2014 by Embarcadero Technologies, Inc.
// All rights reserved

// (DO NOT EDIT: machine generated header) 'multi_check.pas' rev: 28.00 (Windows)

#ifndef Multi_checkHPP
#define Multi_checkHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member 
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <SysInit.hpp>	// Pascal unit
#include <Winapi.Messages.hpp>	// Pascal unit
#include <Winapi.Windows.hpp>	// Pascal unit
#include <System.SysUtils.hpp>	// Pascal unit
#include <System.Classes.hpp>	// Pascal unit
#include <Vcl.Controls.hpp>	// Pascal unit
#include <Vcl.Forms.hpp>	// Pascal unit
#include <Vcl.Menus.hpp>	// Pascal unit
#include <Vcl.Graphics.hpp>	// Pascal unit
#include <Vcl.StdCtrls.hpp>	// Pascal unit
#include <Vcl.ExtCtrls.hpp>	// Pascal unit
#include <Vcl.ComCtrls.hpp>	// Pascal unit
#include <Winapi.CommCtrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Multi_check
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TMultiObjCheck;
class PASCALIMPLEMENTATION TMultiObjCheck : public Vcl::Stdctrls::TCheckBox
{
	typedef Vcl::Stdctrls::TCheckBox inherited;
	
__published:
	void __fastcall ObjFirstInit(Vcl::Stdctrls::TCheckBoxState chk);
	void __fastcall ObjNextInit(Vcl::Stdctrls::TCheckBoxState chk);
	void __fastcall ObjApply(int &_to);
public:
	/* TCustomCheckBox.Create */ inline __fastcall virtual TMultiObjCheck(System::Classes::TComponent* AOwner) : Vcl::Stdctrls::TCheckBox(AOwner) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TMultiObjCheck(HWND ParentWindow) : Vcl::Stdctrls::TCheckBox(ParentWindow) { }
	/* TWinControl.Destroy */ inline __fastcall virtual ~TMultiObjCheck(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
}	/* namespace Multi_check */
#if !defined(DELPHIHEADER_NO_IMPLICIT_NAMESPACE_USE) && !defined(NO_USING_NAMESPACE_MULTI_CHECK)
using namespace Multi_check;
#endif
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// Multi_checkHPP
