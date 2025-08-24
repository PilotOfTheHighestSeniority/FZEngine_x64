// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcombrushdlg.pas' rev: 20.00

#ifndef PlmdcombrushdlgHPP
#define PlmdcombrushdlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Plmdcolorbox.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcombrushdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDComBrushEditorDlg;
class PASCALIMPLEMENTATION TLMDComBrushEditorDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TBevel* Bevel1;
	Stdctrls::TLabel* Label5;
	Stdctrls::TLabel* Label1;
	Stdctrls::TComboBox* cmb;
	Extctrls::TBevel* LMDDrawEdge1;
	Extctrls::TShape* test;
	Stdctrls::TButton* btnOK;
	Stdctrls::TButton* btnCancel;
	Plmdcolorbox::TLMDColorBox* cmbc;
	Buttons::TSpeedButton* btnColor;
	Dialogs::TColorDialog* dlgColor;
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall cmbcChange(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall FormActivate(System::TObject* Sender);
	void __fastcall cmbChange(System::TObject* Sender);
	void __fastcall btnColorClick(System::TObject* Sender);
	
private:
	bool FShow;
	
public:
	void __fastcall SetLabels(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDComBrushEditorDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDComBrushEditorDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDComBrushEditorDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDComBrushEditorDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdcombrushdlg */
using namespace Plmdcombrushdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcombrushdlgHPP
