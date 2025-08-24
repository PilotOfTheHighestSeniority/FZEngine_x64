// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcolorbox.pas' rev: 20.00

#ifndef PlmdcolorboxHPP
#define PlmdcolorboxHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcolorbox
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDColorBox;
class PASCALIMPLEMENTATION TLMDColorBox : public Extctrls::TColorBox
{
	typedef Extctrls::TColorBox inherited;
	
protected:
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TLMDColorBox(Classes::TComponent* AOwner);
public:
	/* TCustomComboBox.Destroy */ inline __fastcall virtual ~TLMDColorBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDColorBox(HWND ParentWindow) : Extctrls::TColorBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdcolorbox */
using namespace Plmdcolorbox;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcolorboxHPP
