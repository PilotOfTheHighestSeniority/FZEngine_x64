// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdtaskdialogbuttondsgn.pas' rev: 20.00

#ifndef LmdtaskdialogbuttondsgnHPP
#define LmdtaskdialogbuttondsgnHPP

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
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdtaskdialogbuttondsgn
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TfrmButtonDesigner;
class PASCALIMPLEMENTATION TfrmButtonDesigner : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TGroupBox* GroupBox1;
	Stdctrls::TButton* Button1;
	Stdctrls::TButton* Button2;
	Stdctrls::TLabel* Label1;
	Stdctrls::TLabel* Label2;
	Comctrls::TUpDown* updId;
	Stdctrls::TEdit* edtButtonID;
	Stdctrls::TMemo* edtNote;
	Stdctrls::TEdit* edtButtonCaption;
	Stdctrls::TLabel* lblNote;
	void __fastcall edtButtonIDKeyPress(System::TObject* Sender, System::WideChar &Key);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TfrmButtonDesigner(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TfrmButtonDesigner(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TfrmButtonDesigner(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TfrmButtonDesigner(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdtaskdialogbuttondsgn */
using namespace Lmdtaskdialogbuttondsgn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdtaskdialogbuttondsgnHPP
