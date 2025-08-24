// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdforms.pas' rev: 20.00

#ifndef LmdformsHPP
#define LmdformsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicodecontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdforms
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDWideForm;
class PASCALIMPLEMENTATION TLMDWideForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
private:
	Lmdtypes::TLMDString FCaption;
	Lmdtypes::TLMDString __fastcall GetCaption();
	void __fastcall SetCaption(const Lmdtypes::TLMDString Value);
	
protected:
	virtual void __fastcall CreateWindowHandle(const Controls::TCreateParams &Params);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall virtual TLMDWideForm(Classes::TComponent* AOwner);
	
__published:
	__property Lmdtypes::TLMDString Caption = {read=GetCaption, write=SetCaption};
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDWideForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDWideForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDWideForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdforms */
using namespace Lmdforms;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdformsHPP
