// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxsectedit.pas' rev: 20.00

#ifndef PlmdelxsecteditHPP
#define PlmdelxsecteditHPP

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
#include <Elheader.hpp>	// Pascal unit
#include <Elxheader.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxsectedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TXSectEdit;
class PASCALIMPLEMENTATION TXSectEdit : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TLabel* Label6;
	Stdctrls::TGroupBox* GroupBox1;
	Stdctrls::TLabel* Label1;
	Stdctrls::TLabel* Label5;
	Stdctrls::TLabel* Label11;
	Stdctrls::TLabel* Label8;
	Stdctrls::TGroupBox* GroupBox2;
	Stdctrls::TLabel* Label2;
	Stdctrls::TLabel* Label3;
	Stdctrls::TLabel* Label7;
	Stdctrls::TLabel* Label9;
	Stdctrls::TLabel* Label10;
	Stdctrls::TGroupBox* GroupBox3;
	Extctrls::TPanel* Panel1;
	Stdctrls::TLabel* Label4;
	Extctrls::TBevel* Bevel1;
	Elpopbtn::TElPopupButton* ElPopupButton1;
	Elpopbtn::TElPopupButton* ElPopupButton2;
	Elcheckctl::TElCheckBox* VisCB;
	Elcheckctl::TElCheckBox* ExpandableCB;
	Elcheckctl::TElCheckBox* ExpandedCB;
	Elcheckctl::TElCheckBox* FilterCB;
	Elcheckctl::TElCheckBox* LookupCB;
	Elcheckctl::TElCheckBox* ClickCB;
	Elcheckctl::TElCheckBox* ClickSelCB;
	Elcheckctl::TElCheckBox* ResizeCB;
	Elcheckctl::TElCheckBox* PswCB;
	Elcheckctl::TElCheckBox* EditCB;
	Elcheckctl::TElCheckBox* AutosizeCB;
	Elcheckctl::TElCheckBox* ShowSortMarkCB;
	Eledits::TElEdit* ImIndexEdit;
	Eledits::TElEdit* TextEB;
	Eledits::TElEdit* FieldEdit;
	Eledits::TElEdit* HintEdit;
	Eledits::TElEdit* WidthEB;
	Eledits::TElEdit* MinWidthEB;
	Eledits::TElEdit* MaxWidthEB;
	Elcombos::TElComboBox* StyleCombo;
	Elcombos::TElComboBox* ColTypeCB;
	Elcombos::TElComboBox* PopupCombo;
	Elcombos::TElComboBox* ParentCombo;
	Elcheckitemgrp::TElRadioGroup* ImAlignRG;
	Elcheckitemgrp::TElRadioGroup* SortRG;
	Elcheckitemgrp::TElRadioGroup* AlignRG;
	Elcheckitemgrp::TElRadioGroup* LayoutRG;
	Elpopbtn::TElGraphicButton* FontBtn;
	Dialogs::TFontDialog* FontDialog1;
	void __fastcall ExpandableCBClick(System::TObject* Sender);
	void __fastcall FilterCBClick(System::TObject* Sender);
	void __fastcall LookupCBClick(System::TObject* Sender);
	void __fastcall FontBtnClick(System::TObject* Sender);
	
public:
	Elxheader::TElXHeaderSection* Item;
	Elxheader::TElXHeaderSections* Items;
	Forms::TCustomForm* Form;
	void __fastcall SetData(void);
	void __fastcall GetData(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TXSectEdit(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TXSectEdit(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TXSectEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TXSectEdit(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TXSectEdit* XSectEdit;

}	/* namespace Plmdelxsectedit */
using namespace Plmdelxsectedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxsecteditHPP
