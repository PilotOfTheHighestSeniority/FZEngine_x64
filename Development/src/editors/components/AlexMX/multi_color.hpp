// CodeGear C++Builder
// Copyright (c) 1995, 2014 by Embarcadero Technologies, Inc.
// All rights reserved

// (DO NOT EDIT: machine generated header) 'multi_color.pas' rev: 28.00 (Windows)

#ifndef Multi_colorHPP
#define Multi_colorHPP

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

namespace Multi_color
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TMultiObjColor;
class PASCALIMPLEMENTATION TMultiObjColor : public Vcl::Extctrls::TShape
{
	typedef Vcl::Extctrls::TShape inherited;
	
private:
	int m_BeforeDialog;
	int m_AfterDialog;
	bool m_Diffs;
	bool m_Changed;
	
public:
	__fastcall virtual TMultiObjColor(System::Classes::TComponent* AOwner);
	__fastcall virtual ~TMultiObjColor(void);
	void __fastcall ObjFirstInit(int value);
	void __fastcall ObjNextInit(int value);
	bool __fastcall ObjApply(int &_to);
	int __fastcall Get(void);
	void __fastcall _Set(int value);
	bool __fastcall diffs(void);
};


//-- var, const, procedure ---------------------------------------------------
}	/* namespace Multi_color */
#if !defined(DELPHIHEADER_NO_IMPLICIT_NAMESPACE_USE) && !defined(NO_USING_NAMESPACE_MULTI_COLOR)
using namespace Multi_color;
#endif
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// Multi_colorHPP
