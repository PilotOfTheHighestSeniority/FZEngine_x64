// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmddatetimeeditordlg.pas' rev: 20.00

#ifndef PlmddatetimeeditordlgHPP
#define PlmddatetimeeditordlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Lmdshspinedit.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmddatetimeeditordlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDFrmDateTimeEditor;
class PASCALIMPLEMENTATION TLMDFrmDateTimeEditor : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TButton* LMDButton1;
	Stdctrls::TGroupBox* LMDGroupBox1;
	Stdctrls::TLabel* LMDSimpleLabel1;
	Stdctrls::TLabel* LMDSimpleLabel2;
	Stdctrls::TLabel* LMDSimpleLabel3;
	Lmdshspinedit::TLMDShSpinEdit* DayEdit;
	Lmdshspinedit::TLMDShSpinEdit* MonthEdit;
	Lmdshspinedit::TLMDShSpinEdit* YearEdit;
	Stdctrls::TGroupBox* LMDGroupBox2;
	Stdctrls::TLabel* LMDSimpleLabel4;
	Stdctrls::TLabel* LMDSimpleLabel5;
	Stdctrls::TLabel* LMDSimpleLabel6;
	Lmdshspinedit::TLMDShSpinEdit* HourEdit;
	Lmdshspinedit::TLMDShSpinEdit* MinuteEdit;
	Lmdshspinedit::TLMDShSpinEdit* SecondEdit;
	Stdctrls::TButton* LMDButton2;
	Stdctrls::TButton* Button1;
	Stdctrls::TButton* Button2;
	void __fastcall LMDButton1Click(System::TObject* Sender);
	void __fastcall LMDButton2Click(System::TObject* Sender);
	void __fastcall LMDAssist1CancelClick(System::TObject* Sender);
	void __fastcall LMDAssist1Completed(System::TObject* Sender, bool &Cancel);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDFrmDateTimeEditor(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDFrmDateTimeEditor(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDFrmDateTimeEditor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDFrmDateTimeEditor(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmddatetimeeditordlg */
using namespace Plmddatetimeeditordlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmddatetimeeditordlgHPP
