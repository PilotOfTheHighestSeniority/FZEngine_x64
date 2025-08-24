// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcappropdlg.pas' rev: 20.00

#ifndef ElcappropdlgHPP
#define ElcappropdlgHPP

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
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elfrmpers.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcappropdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElCapPropDialog;
class PASCALIMPLEMENTATION TElCapPropDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* Panel1;
	Stdctrls::TButton* OkButton;
	Stdctrls::TButton* CancelButton;
	Extctrls::TPanel* Panel2;
	Stdctrls::TLabel* LineCounter;
	Eledits::TElEdit* Memo;
	Buttons::TSpeedButton* Load;
	Buttons::TSpeedButton* Save;
	Dialogs::TOpenDialog* OpenDialog;
	Dialogs::TSaveDialog* SaveDialog;
	void __fastcall MemoChange(System::TObject* Sender);
	void __fastcall LoadClick(System::TObject* Sender);
	void __fastcall SaveClick(System::TObject* Sender);
	void __fastcall FormKeyPress(System::TObject* Sender, System::WideChar &Key);
	
private:
	Lmdtypes::TLMDString __fastcall GetValue();
	void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	
public:
	__property Lmdtypes::TLMDString Value = {read=GetValue, write=SetValue};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElCapPropDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElCapPropDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElCapPropDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCapPropDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElCapPropDialog* ElCapPropDialog;

}	/* namespace Elcappropdlg */
using namespace Elcappropdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcappropdlgHPP
