// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelitemcol.pas' rev: 20.00

#ifndef PlmdelitemcolHPP
#define PlmdelitemcolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelitemcol
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TItemColDlg;
class PASCALIMPLEMENTATION TItemColDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpopbtn::TElPopupButton* OKBtn;
	Elpopbtn::TElPopupButton* CancelBtn;
	Elpgctl::TElPageControl* ElPageControl1;
	Elpgctl::TElTabSheet* ElTabSheet1;
	Elpgctl::TElTabSheet* ElTabSheet2;
	Elpgctl::TElTabSheet* ElTabSheet3;
	Eledits::TElMemo* ColTextMemo;
	Eledits::TElMemo* HintEdit;
	Eledits::TElMemo* TextEdit;
	Eledits::TElEdit* OvIndex2Edit;
	Eledits::TElEdit* OvIndexEdit;
	Eledits::TElEdit* StIndex2Edit;
	Eledits::TElEdit* Index2Edit;
	Eledits::TElEdit* IndexEdit;
	Eledits::TElEdit* StIndexEdit;
	Elcheckctl::TElCheckBox* ShowChecksCB;
	Elcheckctl::TElCheckBox* ColorsCB;
	Elcheckctl::TElCheckBox* StylesCB;
	Elclrcmb::TElColorCombo* StrikeLineColorCB;
	Elcombos::TElComboBox* BorderStyleCombo;
	Eledits::TElEdit* IndentEdit;
	Eledits::TElEdit* HeightEdit;
	Eledits::TElEdit* TagEdit;
	Elcheckctl::TElCheckBox* WholeLineCB;
	Elcheckctl::TElCheckBox* WordWrapCB;
	Elcheckctl::TElCheckBox* CheckBox1;
	Elcheckctl::TElCheckBox* SuppressLinesCB;
	Elcheckctl::TElCheckBox* IndentAdjustCB;
	Elcheckctl::TElCheckBox* OwnHeightCB;
	Elcheckctl::TElCheckBox* MultilineCB;
	Elcheckctl::TElCheckBox* SuppressButtonsCB;
	Elcheckctl::TElCheckBox* AllowEditCB;
	Elcheckctl::TElCheckBox* HorZlineCB;
	Elcheckctl::TElCheckBox* StrikeOutCB;
	Elcheckctl::TElCheckBox* HtmlCB;
	Elcheckctl::TElCheckBox* HiddenCB;
	Elcheckctl::TElCheckBox* EnabledCB;
	Elcheckctl::TElCheckBox* ForcedBtnsCB;
	Ellabel::TElLabel* Label2;
	Ellabel::TElLabel* Label1;
	Ellabel::TElLabel* Label13;
	Ellabel::TElLabel* Label16;
	Ellabel::TElLabel* Label11;
	Ellabel::TElLabel* Label10;
	Ellabel::TElLabel* Label7;
	Ellabel::TElLabel* Label6;
	Ellabel::TElLabel* Label3;
	Ellabel::TElLabel* Label15;
	Ellabel::TElLabel* Label14;
	Elgroupbox::TElGroupBox* ColorsGB;
	Ellabel::TElLabel* Label4;
	Ellabel::TElLabel* Label5;
	Ellabel::TElLabel* Label12;
	Elcheckctl::TElCheckBox* UseBkColorCB;
	Elclrcmb::TElColorCombo* ColorCombo;
	Elclrcmb::TElColorCombo* BkColorCombo;
	Elclrcmb::TElColorCombo* RowBkColorCombo;
	Elgroupbox::TElGroupBox* CBGroup;
	Ellabel::TElLabel* Label8;
	Ellabel::TElLabel* Label9;
	Elcheckctl::TElCheckBox* CBEnabledCB;
	Elcombos::TElComboBox* CBTypeCombo;
	Elcombos::TElComboBox* CBStateCombo;
	Elgroupbox::TElGroupBox* StylesGB;
	Elcheckctl::TElCheckBox* BoldCB;
	Elcheckctl::TElCheckBox* ItCB;
	Elcheckctl::TElCheckBox* ULCB;
	Elcheckctl::TElCheckBox* StrikeCB;
	Dialogs::TFontDialog* FontDialog1;
	Elpopbtn::TElGraphicButton* FontBtn;
	void __fastcall ColorsCBClick(System::TObject* Sender);
	void __fastcall StylesCBClick(System::TObject* Sender);
	void __fastcall FormCloseQuery(System::TObject* Sender, bool &CanClose);
	void __fastcall OKBtnClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall CancelBtnClick(System::TObject* Sender);
	void __fastcall ShowChecksCBClick(System::TObject* Sender);
	void __fastcall CBTypeComboChange(System::TObject* Sender);
	void __fastcall StrikeOutCBClick(System::TObject* Sender);
	void __fastcall OwnHeightCBClick(System::TObject* Sender);
	void __fastcall IndentAdjustCBClick(System::TObject* Sender);
	void __fastcall FontBtnClick(System::TObject* Sender);
	
public:
	Eltree::TElTreeItem* Item;
	bool ByCancel;
	void __fastcall SetData(void);
	void __fastcall GetData(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TItemColDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TItemColDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TItemColDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TItemColDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TItemColDlg* ItemColDlg;

}	/* namespace Plmdelitemcol */
using namespace Plmdelitemcol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelitemcolHPP
