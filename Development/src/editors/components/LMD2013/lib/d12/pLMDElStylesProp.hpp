// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelstylesprop.pas' rev: 20.00

#ifndef PlmdelstylespropHPP
#define PlmdelstylespropHPP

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
#include <Buttons.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Eldbtree.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elactrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelstylesprop
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElStylesDefsProperty;
class PASCALIMPLEMENTATION TElStylesDefsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElStylesDefsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElStylesDefsProperty(void) { }
	
};


class DELPHICLASS TStylesPropDlg;
class PASCALIMPLEMENTATION TStylesPropDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpgctl::TElPageControl* PageControl1;
	Elpgctl::TElTabSheet* TabSheet1;
	Elpgctl::TElTabSheet* TabSheet2;
	Elpanel::TElPanel* Panel1;
	Elpopbtn::TElPopupButton* OKBtn;
	Comctrls::TTabControl* ListStyle;
	Elpopbtn::TElPopupButton* Button1;
	Elgroupbox::TElGroupBox* Styles;
	Elcheckctl::TElCheckBox* StylesCB;
	Elcheckctl::TElCheckBox* ColorsCB;
	Elgroupbox::TElGroupBox* StylesGB;
	Elcheckctl::TElCheckBox* BoldCB;
	Elcheckctl::TElCheckBox* ItCB;
	Elcheckctl::TElCheckBox* ULCB;
	Elcheckctl::TElCheckBox* StrikeCB;
	Elgroupbox::TElGroupBox* ColorsGB;
	Elcheckctl::TElCheckBox* UseBkColorCB;
	Elactrls::TElAdvancedComboBox* ColorCombo;
	Elactrls::TElAdvancedComboBox* BkColorCombo;
	Elactrls::TElAdvancedComboBox* RowBkColorCombo;
	Elcheckctl::TElCheckBox* ShowChecksCB;
	Elgroupbox::TElGroupBox* CBGroup;
	Elcheckctl::TElCheckBox* CBEnabledCB;
	Elactrls::TElAdvancedComboBox* CheckBoxCB;
	Elgroupbox::TElGroupBox* Image1GB;
	Elactrls::TElAdvancedComboBox* ImageCB;
	Elactrls::TElAdvancedComboBox* StImageCB;
	Elactrls::TElAdvancedComboBox* Image2CB;
	Elactrls::TElAdvancedComboBox* StImage2CB;
	Elgroupbox::TElGroupBox* Image0GB;
	Eledits::TElEdit* IndexEdit;
	Eledits::TElEdit* Index2Edit;
	Eledits::TElEdit* StIndexEdit;
	Eledits::TElEdit* StIndex2Edit;
	Elcheckitemgrp::TElRadioGroup* ImagesGB;
	Elgroupbox::TElGroupBox* PatternGB;
	Elpopbtn::TElGraphicButton* SpeedButton1;
	Eledits::TElEdit* PatternE;
	Elactrls::TElAdvancedComboBox* PatternCB;
	Elcheckctl::TElCheckBox* UsePatternCB;
	Elgroupbox::TElGroupBox* Misc;
	Elcheckctl::TElCheckBox* EnabledCB;
	Elcheckctl::TElCheckBox* HiddenCB;
	Elcheckctl::TElCheckBox* HtmlCB;
	Elcheckctl::TElCheckBox* MultilineCB;
	Elcheckctl::TElCheckBox* HorZlineCB;
	Elcheckctl::TElCheckBox* AllowEditCB;
	Elcheckctl::TElCheckBox* ForcedBtnsCB;
	Elcheckctl::TElCheckBox* SuppressButtonsCB;
	Elcheckctl::TElCheckBox* SuppressLinesCB;
	Elcheckctl::TElCheckBox* IndentAdjustCB;
	Elcheckctl::TElCheckBox* OwnHeightCB;
	Elcheckctl::TElCheckBox* StrikeOutCB;
	Elgroupbox::TElGroupBox* Hints;
	Elcheckitemgrp::TElRadioGroup* HintRG;
	Eledits::TElEdit* HintED;
	Elcheckctl::TElCheckBox* HTMLCBL;
	Elactrls::TElAdvancedComboBox* HintCB;
	Eledits::TElEdit* CaptionE;
	Elcheckctl::TElCheckBox* CaptionCB;
	Elactrls::TElAdvancedComboBox* BorderStyleCombo;
	Elactrls::TElAdvancedComboBox* StrikeLineColorCB;
	Elgroupbox::TElGroupBox* Styles1;
	Elcheckctl::TElCheckBox* StylesCB1;
	Elcheckctl::TElCheckBox* ColorsCB1;
	Elgroupbox::TElGroupBox* StylesGB1;
	Elcheckctl::TElCheckBox* BoldCB1;
	Elcheckctl::TElCheckBox* ItCB1;
	Elcheckctl::TElCheckBox* ULCB1;
	Elcheckctl::TElCheckBox* StrikeCB1;
	Elgroupbox::TElGroupBox* ColorsGB1;
	Elcheckctl::TElCheckBox* UseBkColorCB1;
	Elactrls::TElAdvancedComboBox* ColorCombo1;
	Elactrls::TElAdvancedComboBox* BkColorCombo1;
	Elactrls::TElAdvancedComboBox* RowBkColorCombo1;
	Elcheckctl::TElCheckBox* ShowChecksCB1;
	Elgroupbox::TElGroupBox* CBGroup1;
	Elcheckctl::TElCheckBox* CBEnabledCB1;
	Elactrls::TElAdvancedComboBox* CheckBoxCB1;
	Elcheckitemgrp::TElRadioGroup* ImagesGB1;
	Elgroupbox::TElGroupBox* Image0GB1;
	Eledits::TElEdit* IndexEdit1;
	Eledits::TElEdit* Index2Edit1;
	Eledits::TElEdit* StIndexEdit1;
	Eledits::TElEdit* StIndex2Edit1;
	Elgroupbox::TElGroupBox* Image1GB1;
	Elactrls::TElAdvancedComboBox* ImageCB1;
	Elactrls::TElAdvancedComboBox* StImageCB1;
	Elactrls::TElAdvancedComboBox* Image2CB1;
	Elactrls::TElAdvancedComboBox* StImage2CB1;
	Elcheckctl::TElCheckBox* UsePatternCB1;
	Elgroupbox::TElGroupBox* PatternGB1;
	Elpopbtn::TElGraphicButton* SpeedButton2;
	Eledits::TElEdit* PatternE1;
	Elactrls::TElAdvancedComboBox* PatternCB1;
	Elgroupbox::TElGroupBox* Misc1;
	Elcheckctl::TElCheckBox* EnabledCB1;
	Elcheckctl::TElCheckBox* HiddenCB1;
	Elcheckctl::TElCheckBox* HtmlCB1;
	Elcheckctl::TElCheckBox* MultilineCB1;
	Elcheckctl::TElCheckBox* HorZlineCB1;
	Elcheckctl::TElCheckBox* AllowEditCB1;
	Elcheckctl::TElCheckBox* ForcedBtnsCB1;
	Elcheckctl::TElCheckBox* SuppressButtonsCB1;
	Elcheckctl::TElCheckBox* SuppressLinesCB1;
	Elcheckctl::TElCheckBox* IndentAdjustCB1;
	Elcheckctl::TElCheckBox* OwnHeightCB1;
	Elcheckctl::TElCheckBox* StrikeOutCB1;
	Elgroupbox::TElGroupBox* GroupBox1;
	Elcheckitemgrp::TElRadioGroup* HintRG1;
	Eledits::TElEdit* HintED1;
	Elcheckctl::TElCheckBox* HTMLCBL1;
	Elactrls::TElAdvancedComboBox* HintCB1;
	Elcheckctl::TElCheckBox* CaptionCB1;
	Eledits::TElEdit* CaptionE1;
	Elactrls::TElAdvancedComboBox* BorderStyleCombo1;
	Elactrls::TElAdvancedComboBox* StrikeLineColorCB1;
	Eledits::TElEdit* HeightEdit;
	Eledits::TElEdit* IndentEdit;
	Eledits::TElEdit* IndentEdit1;
	Eledits::TElEdit* HeightEdit1;
	Ellabel::TElLabel* Label4;
	Ellabel::TElLabel* Label5;
	Ellabel::TElLabel* Label12;
	Ellabel::TElLabel* Label7;
	Ellabel::TElLabel* Label10;
	Ellabel::TElLabel* Label11;
	Ellabel::TElLabel* Label24;
	Ellabel::TElLabel* Label25;
	Ellabel::TElLabel* Label8;
	Ellabel::TElLabel* Label9;
	Ellabel::TElLabel* Label14;
	Ellabel::TElLabel* Label16;
	Ellabel::TElLabel* Label30;
	Ellabel::TElLabel* Label15;
	Ellabel::TElLabel* Label32;
	Ellabel::TElLabel* Label26;
	Ellabel::TElLabel* Label27;
	Ellabel::TElLabel* Label20;
	Ellabel::TElLabel* Label21;
	Ellabel::TElLabel* Label22;
	Ellabel::TElLabel* Label1;
	Ellabel::TElLabel* Label2;
	Ellabel::TElLabel* Label3;
	Ellabel::TElLabel* Label6;
	Ellabel::TElLabel* Label13;
	Ellabel::TElLabel* Label17;
	Ellabel::TElLabel* Label18;
	Ellabel::TElLabel* Label19;
	Ellabel::TElLabel* Label23;
	Ellabel::TElLabel* Label31;
	Ellabel::TElLabel* Label33;
	Ellabel::TElLabel* Label34;
	Ellabel::TElLabel* Label28;
	Ellabel::TElLabel* Label29;
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall OKBtnClick(System::TObject* Sender);
	void __fastcall StylesCB1Click(System::TObject* Sender);
	void __fastcall StylesCBClick(System::TObject* Sender);
	void __fastcall ColorsCBClick(System::TObject* Sender);
	void __fastcall ColorsCB1Click(System::TObject* Sender);
	void __fastcall ShowChecksCBClick(System::TObject* Sender);
	void __fastcall ShowChecksCB1Click(System::TObject* Sender);
	void __fastcall StrikeOutCBClick(System::TObject* Sender);
	void __fastcall StrikeOutCB1Click(System::TObject* Sender);
	void __fastcall OwnHeightCBClick(System::TObject* Sender);
	void __fastcall OwnHeightCB1Click(System::TObject* Sender);
	void __fastcall IndentAdjustCB1Click(System::TObject* Sender);
	void __fastcall IndentAdjustCBClick(System::TObject* Sender);
	void __fastcall ListStyleChange(System::TObject* Sender);
	void __fastcall ListStyleChanging(System::TObject* Sender, bool &AllowChange);
	void __fastcall FormCloseQuery(System::TObject* Sender, bool &CanClose);
	void __fastcall ImagesGBClick(System::TObject* Sender);
	void __fastcall ImagesGB1Click(System::TObject* Sender);
	void __fastcall Button1Click(System::TObject* Sender);
	void __fastcall HintRGClick(System::TObject* Sender);
	void __fastcall HintRG1Click(System::TObject* Sender);
	void __fastcall UsePatternCBClick(System::TObject* Sender);
	void __fastcall SpeedButton1Click(System::TObject* Sender);
	void __fastcall SpeedButton2Click(System::TObject* Sender);
	void __fastcall UsePatternCB1Click(System::TObject* Sender);
	void __fastcall PageControl1ClosePageQuery(System::TObject* Sender, Elpgctl::TElTabSheet* Page, bool &CanClose);
	void __fastcall PageControl1Change(System::TObject* Sender);
	
public:
	Classes::TComponent* AComp;
	Eldbtree::TElStylesDefs* DStylesDefs;
	Eldbtree::TElStylesDefsItem* DStylesDefsItem;
	void __fastcall SetData(int param);
	void __fastcall GetData(int param);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TStylesPropDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TStylesPropDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TStylesPropDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TStylesPropDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TStylesPropDlg* StylesPropDlg;

}	/* namespace Plmdelstylesprop */
using namespace Plmdelstylesprop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelstylespropHPP
