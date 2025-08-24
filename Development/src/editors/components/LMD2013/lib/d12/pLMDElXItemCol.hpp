// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxitemcol.pas' rev: 20.00

#ifndef PlmdelxitemcolHPP
#define PlmdelxitemcolHPP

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
#include <Elxtree.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Eltreeadvedit.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Eltreestdeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxitemcol
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TXItemColDlg;
class PASCALIMPLEMENTATION TXItemColDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Eltreeadvedit::TElTreeInplaceAdvancedEdit* ElTreeInplaceAdvancedEdit1;
	Elpopbtn::TElPopupButton* OKBtn;
	Elpopbtn::TElPopupButton* CancelBtn;
	Elpgctl::TElPageControl* ElPageControl1;
	Elpgctl::TElTabSheet* ElTabSheet1;
	Elpgctl::TElTabSheet* ElTabSheet2;
	Elpgctl::TElTabSheet* ElTabSheet3;
	Elpgctl::TElTabSheet* ElTabSheet4;
	Eledits::TElMemo* HintEdit;
	Eledits::TElMemo* TextEdit;
	Elgroupbox::TElGroupBox* CheckBoxGB;
	Elcheckctl::TElCheckBox* CBEnabledCB;
	Elcombos::TElComboBox* CBTypeCombo;
	Elcombos::TElComboBox* CBStateCombo;
	Elgroupbox::TElGroupBox* OwnStyleGB;
	Elgroupbox::TElGroupBox* ColorsGB;
	Elclrcmb::TElColorCombo* ColorCombo;
	Elclrcmb::TElColorCombo* BkColorCombo;
	Elclrcmb::TElColorCombo* RowBkColorCombo;
	Elgroupbox::TElGroupBox* StylesGB;
	Elcheckctl::TElCheckBox* ItCB;
	Elcheckctl::TElCheckBox* ULCB;
	Elcheckctl::TElCheckBox* BoldCB;
	Elcheckctl::TElCheckBox* StrikeCB;
	Elclrcmb::TElColorCombo* StrikeLineColorCB;
	Elgroupbox::TElGroupBox* ElGroupBox2;
	Elcombos::TElComboBox* BorderStyleCombo;
	Elclrcmb::TElColorCombo* BorderSpaceColorCB;
	Elcheckitemgrp::TElCheckGroup* BorderSidesCG;
	Elcheckctl::TElCheckBox* StrikeOutCB;
	Elcheckctl::TElCheckBox* UseBkColorsCB;
	Elgroupbox::TElGroupBox* CellStyleGB;
	Elgroupbox::TElGroupBox* ElGroupBox5;
	Elcheckctl::TElCheckBox* CellItCB;
	Elcheckctl::TElCheckBox* CellULCB;
	Elcheckctl::TElCheckBox* CellBoldCB;
	Elcheckctl::TElCheckBox* CellStrikeCB;
	Elgroupbox::TElGroupBox* CellColorsGB;
	Elclrcmb::TElColorCombo* CellColorCombo;
	Elclrcmb::TElColorCombo* CellBkColorCombo;
	Elclrcmb::TElColorCombo* CellRowBkColorCombo;
	Elclrcmb::TElColorCombo* CellStrikeLineColorCB;
	Elgroupbox::TElGroupBox* ElGroupBox3;
	Elcombos::TElComboBox* CellBorderStyleCombo;
	Elclrcmb::TElColorCombo* CellBorderSpaceColorCB;
	Elcheckitemgrp::TElCheckGroup* CellBorderSidesCG;
	Elcheckctl::TElCheckBox* CellUseBkColorsCB;
	Elcheckctl::TElCheckBox* CellStrikeOutCB;
	Elxtree::TElXTree* CellTree;
	Eledits::TElEdit* IndentEdit;
	Eledits::TElEdit* HeightEdit;
	Eledits::TElEdit* TagEdit;
	Elcheckctl::TElCheckBox* OwnHeightCB;
	Elcheckctl::TElCheckBox* IndentAdjustCB;
	Elcheckctl::TElCheckBox* WholeLineCB;
	Elcheckctl::TElCheckBox* SuppressLinesCB;
	Elcheckctl::TElCheckBox* SuppressButtonsCB;
	Elcheckctl::TElCheckBox* ForcedBtnsCB;
	Elcheckctl::TElCheckBox* AllowEditCB;
	Elcheckctl::TElCheckBox* HorZlineCB;
	Elcheckctl::TElCheckBox* WordWrapCB;
	Elcheckctl::TElCheckBox* MultilineCB;
	Elcheckctl::TElCheckBox* HintHTMLCB;
	Elcheckctl::TElCheckBox* HtmlCB;
	Elcheckctl::TElCheckBox* HiddenCB;
	Elcheckctl::TElCheckBox* EnabledCB;
	Elgroupbox::TElGroupBox* ElGroupBox1;
	Ellabel::TElLabel* Label6;
	Ellabel::TElLabel* Label7;
	Ellabel::TElLabel* Label16;
	Eledits::TElEdit* IndexEdit;
	Eledits::TElEdit* StIndexEdit;
	Eledits::TElEdit* OvIndexEdit;
	Eledits::TElEdit* Index2Edit;
	Eledits::TElEdit* StIndex2Edit;
	Eledits::TElEdit* OvIndex2Edit;
	Ellabel::TElLabel* Label14;
	Ellabel::TElLabel* Label13;
	Ellabel::TElLabel* Label2;
	Ellabel::TElLabel* Label8;
	Ellabel::TElLabel* Label9;
	Ellabel::TElLabel* Label4;
	Ellabel::TElLabel* Label5;
	Ellabel::TElLabel* Label12;
	Ellabel::TElLabel* Label15;
	Ellabel::TElLabel* Label19;
	Ellabel::TElLabel* Label1;
	Ellabel::TElLabel* Label17;
	Ellabel::TElLabel* Label18;
	Ellabel::TElLabel* Label3;
	Ellabel::TElLabel* Label20;
	Ellabel::TElLabel* Label10;
	Ellabel::TElLabel* Label11;
	Elpopbtn::TElGraphicButton* FontBtn;
	Dialogs::TFontDialog* FontDialog1;
	void __fastcall FormCloseQuery(System::TObject* Sender, bool &CanClose);
	void __fastcall OKBtnClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall CancelBtnClick(System::TObject* Sender);
	void __fastcall CBTypeComboChange(System::TObject* Sender);
	void __fastcall StrikeOutCBClick(System::TObject* Sender);
	void __fastcall OwnHeightCBClick(System::TObject* Sender);
	void __fastcall IndentAdjustCBClick(System::TObject* Sender);
	void __fastcall ColorsGBClick(System::TObject* Sender);
	void __fastcall OwnStyleGBClick(System::TObject* Sender);
	void __fastcall CheckBoxGBClick(System::TObject* Sender);
	void __fastcall CellColorsGBClick(System::TObject* Sender);
	void __fastcall CellTreeItemSelectedChange(System::TObject* Sender, Elxtree::TElXTreeItem* Item);
	void __fastcall ElTreeInplaceAdvancedEdit1BeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall TextEditChange(System::TObject* Sender);
	void __fastcall CellStrikeOutCBClick(System::TObject* Sender);
	void __fastcall CellTreeInplaceEditorNeeded(System::TObject* Sender, Elxtree::TElXTreeItem* Item, int SectionIndex, Elheader::TElFieldType SupposedFieldType, Eltreeinplaceeditors::TElTreeInplaceEditor* &Editor);
	void __fastcall FontBtnClick(System::TObject* Sender);
	
public:
	Elxtree::TElXTreeItem* Item;
	bool ByCancel;
	int MainTreeColumn;
	void __fastcall SetData(void);
	void __fastcall GetData(void);
	void __fastcall SetCellStyleData(int AIndex);
	void __fastcall GetCellStyleData(int AIndex);
	void __fastcall CellStyleClick(System::TObject* Sender);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TXItemColDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TXItemColDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TXItemColDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TXItemColDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TXItemColDlg* XItemColDlg;

}	/* namespace Plmdelxitemcol */
using namespace Plmdelxitemcol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxitemcolHPP
