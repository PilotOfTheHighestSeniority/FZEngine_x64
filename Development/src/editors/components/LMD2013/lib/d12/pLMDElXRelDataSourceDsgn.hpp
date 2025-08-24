// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxreldatasourcedsgn.pas' rev: 20.00

#ifndef PlmdelxreldatasourcedsgnHPP
#define PlmdelxreldatasourcedsgnHPP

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
#include <Extctrls.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit
#include <Elspin.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Eldbtree.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Elimglst.hpp>	// Pascal unit
#include <Plmdelxrelationsdsgn.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxreldatasourcedsgn
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TELRelDataSourceEditor;
class PASCALIMPLEMENTATION TELRelDataSourceEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TELRelDataSourceEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TELRelDataSourceEditor(void) { }
	
};


class DELPHICLASS TElRelDataSourceDsgn;
class PASCALIMPLEMENTATION TElRelDataSourceDsgn : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TBevel* Bevel1;
	Extctrls::TPanel* Panel1;
	Extctrls::TPanel* Panel2;
	Elpgctl::TElPageControl* ElPageControl1;
	Elpgctl::TElTabSheet* ElTabSheet1;
	Elpgctl::TElTabSheet* ElTabSheet2;
	Extctrls::TBevel* Bevel2;
	Elpopbtn::TElPopupButton* Button1;
	Elpopbtn::TElPopupButton* Button2;
	Elpopbtn::TElPopupButton* Button3;
	Extctrls::TImage* Image1;
	Elpgctl::TElTabSheet* ElTabSheet3;
	Extctrls::TImage* Image2;
	Elcombos::TElComboBox* SimpleRootCB;
	Elcombos::TElComboBox* SimpleRootFieldCB;
	Elcombos::TElComboBox* SimpleDetailDataSetCB;
	Elcombos::TElComboBox* SimpleDetailDisplayCB;
	Elcombos::TElComboBox* SimpleMasterFieldCB;
	Elcombos::TElComboBox* SimpleDetailFieldCB;
	Elcheckctl::TElCheckBox* ElCheckBox1;
	Eledits::TElEdit* ElEdit1;
	Elcheckctl::TElCheckBox* ElCheckBox2;
	Eledits::TElEdit* ElEdit2;
	Elcheckctl::TElCheckBox* ElCheckBox3;
	Elcombos::TElComboBox* SimpleDetailRelDisplayCB;
	Elcombos::TElComboBox* SimpleDetailRelFieldCB;
	Elcombos::TElComboBox* SimpleDetailRelCB;
	Eledits::TElEdit* ElEdit3;
	Elcombos::TElComboBox* SimpleMasterRelFieldCB;
	Elcombos::TElComboBox* SimpleMasterRelCB;
	Elcombos::TElComboBox* SimpleMasterDataSetCB;
	Elpgctl::TElTabSheet* ElTabSheet4;
	Elpgctl::TElTabSheet* ElTabSheet5;
	Elpgctl::TElTabSheet* ElTabSheet6;
	Ellabel::TElLabel* ElLabel16;
	Ellabel::TElLabel* ElLabel17;
	Elcheckitemgrp::TElRadioGroup* ElRadioGroup1;
	Elcheckitemgrp::TElRadioGroup* ElRadioGroup2;
	Elcheckctl::TElCheckBox* ElCheckBox4;
	Ellabel::TElLabel* ElLabel18;
	Eledits::TElEdit* ElEdit4;
	Ellabel::TElLabel* ElLabel19;
	Elcombos::TElComboBox* RootCB;
	Elcombos::TElComboBox* RootFieldCB;
	Elcheckctl::TElCheckBox* ElCheckBox5;
	Eledits::TElEdit* ElEdit5;
	Ellabel::TElLabel* ElLabel22;
	Elcheckctl::TElCheckBox* ElCheckBox6;
	Ellabel::TElLabel* ElLabel23;
	Eledits::TElEdit* ElEdit6;
	Elcheckctl::TElCheckBox* ElCheckBox9;
	Elpgctl::TElTabSheet* ElTabSheet7;
	Elpopbtn::TElPopupButton* ElPopupButton1;
	Elpopbtn::TElPopupButton* ElPopupButton2;
	Elpopbtn::TElPopupButton* ElPopupButton3;
	Elpopbtn::TElPopupButton* ElPopupButton4;
	Extctrls::TShape* Shape4;
	Extctrls::TShape* Shape5;
	Extctrls::TShape* Shape6;
	Ellabel::TElLabel* ElLabel7;
	Ellabel::TElLabel* ElLabel30;
	Ellabel::TElLabel* ElLabel3;
	Ellabel::TElLabel* ElLabel21;
	Ellabel::TElLabel* ElLabel2;
	Extctrls::TShape* Shape1;
	Extctrls::TShape* Shape2;
	Extctrls::TShape* Shape3;
	Ellabel::TElLabel* ElLabel8;
	Ellabel::TElLabel* ElLabel6;
	Ellabel::TElLabel* ElLabel5;
	Ellabel::TElLabel* ElLabel4;
	Ellabel::TElLabel* ElLabel15;
	Ellabel::TElLabel* ElLabel1;
	Ellabel::TElLabel* ElLabel31;
	Extctrls::TImage* Image4;
	Extctrls::TShape* Shape7;
	Extctrls::TShape* Shape8;
	Extctrls::TShape* Shape9;
	Ellabel::TElLabel* ElLabel32;
	Extctrls::TImage* Image5;
	Ellabel::TElLabel* ElLabel14;
	Ellabel::TElLabel* ElLabel13;
	Ellabel::TElLabel* ElLabel12;
	Ellabel::TElLabel* ElLabel11;
	Ellabel::TElLabel* ElLabel10;
	Ellabel::TElLabel* ElLabel9;
	Extctrls::TImage* Image3;
	Extctrls::TImage* Image6;
	Elimglst::TElImageList* ElImageList1;
	Elcheckctl::TElCheckBox* ActiveCB;
	Ellabel::TElLabel* ElLabel25;
	Eledits::TElEdit* CaptionEdit;
	Elcheckctl::TElCheckBox* ShowcaptionCB;
	Elcombos::TElComboBox* MasterDataSetCB;
	Ellabel::TElLabel* ElLabel20;
	Ellabel::TElLabel* ElLabel24;
	Elcombos::TElComboBox* MasterFieldCB;
	Elcombos::TElComboBox* DetailDataSetCB;
	Ellabel::TElLabel* ElLabel26;
	Ellabel::TElLabel* ElLabel27;
	Ellabel::TElLabel* ElLabel28;
	Elcombos::TElComboBox* DetailFieldCB;
	Elcombos::TElComboBox* DetailDisplayCB;
	Elcheckctl::TElCheckBox* DenyDisplCB;
	Ellabel::TElLabel* ElLabel29;
	Elspin::TElSpinEdit* ActiveLevelEdit;
	Stdctrls::TListBox* ElListBox1;
	void __fastcall Button1Click(System::TObject* Sender);
	void __fastcall Button2Click(System::TObject* Sender);
	void __fastcall Button3Click(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall ElRadioGroup1Click(System::TObject* Sender);
	void __fastcall ElCheckBox5Click(System::TObject* Sender);
	void __fastcall ElCheckBox6Click(System::TObject* Sender);
	void __fastcall ElPopupButton2Click(System::TObject* Sender);
	void __fastcall ElPopupButton1Click(System::TObject* Sender);
	void __fastcall ElPageControl1Change(System::TObject* Sender);
	void __fastcall ElPopupButton3Click(System::TObject* Sender);
	void __fastcall ElPopupButton4Click(System::TObject* Sender);
	void __fastcall ActiveCBClick(System::TObject* Sender);
	void __fastcall CaptionEditChange(System::TObject* Sender);
	void __fastcall ShowcaptionCBClick(System::TObject* Sender);
	void __fastcall MasterDataSetCBChange(System::TObject* Sender);
	void __fastcall MasterFieldCBChange(System::TObject* Sender);
	void __fastcall DetailDataSetCBChange(System::TObject* Sender);
	void __fastcall DetailFieldCBChange(System::TObject* Sender);
	void __fastcall DetailDisplayCBChange(System::TObject* Sender);
	void __fastcall DenyDisplCBClick(System::TObject* Sender);
	void __fastcall ActiveLevelEditChange(System::TObject* Sender);
	void __fastcall ElListBox1Click(System::TObject* Sender);
	void __fastcall ElRadioGroup2Click(System::TObject* Sender);
	void __fastcall ElEdit4Change(System::TObject* Sender);
	void __fastcall ElCheckBox4Click(System::TObject* Sender);
	void __fastcall RootCBChange(System::TObject* Sender);
	void __fastcall RootFieldCBChange(System::TObject* Sender);
	void __fastcall ElEdit6Change(System::TObject* Sender);
	void __fastcall ElCheckBox9Click(System::TObject* Sender);
	void __fastcall ElCheckBox1Click(System::TObject* Sender);
	void __fastcall ElEdit1Change(System::TObject* Sender);
	void __fastcall SimpleRootCBChange(System::TObject* Sender);
	void __fastcall SimpleRootFieldCBChange(System::TObject* Sender);
	void __fastcall ElEdit5Change(System::TObject* Sender);
	void __fastcall SimpleMasterDataSetCBChange(System::TObject* Sender);
	void __fastcall SimpleDetailDataSetCBChange(System::TObject* Sender);
	void __fastcall SimpleMasterFieldCBChange(System::TObject* Sender);
	void __fastcall SimpleDetailFieldCBChange(System::TObject* Sender);
	void __fastcall SimpleDetailDisplayCBChange(System::TObject* Sender);
	void __fastcall ElEdit2Change(System::TObject* Sender);
	void __fastcall ElCheckBox2Click(System::TObject* Sender);
	void __fastcall SimpleMasterRelCBChange(System::TObject* Sender);
	void __fastcall SimpleDetailRelCBChange(System::TObject* Sender);
	void __fastcall SimpleMasterRelFieldCBChange(System::TObject* Sender);
	void __fastcall SimpleDetailRelFieldCBChange(System::TObject* Sender);
	void __fastcall SimpleDetailRelDisplayCBChange(System::TObject* Sender);
	void __fastcall ElEdit3Change(System::TObject* Sender);
	void __fastcall ElCheckBox3Click(System::TObject* Sender);
	
public:
	Classes::TComponent* AComp;
	Eldbxtree::TElXRelDataSource* DElRelDataSource;
	Eldbxtree::TElXRelationsItem* DRelationsItem;
	Designintf::_di_IDesigner FDesigner;
	void __fastcall ColorTabs(void);
	void __fastcall GetData(void);
	void __fastcall SetEnabledForControl(bool val);
	void __fastcall Initialize(void);
	void __fastcall InitializeStep(void);
	void __fastcall SetDBStr(const System::UnicodeString S);
	void __fastcall CheckFieldType(void);
	void __fastcall FinalizeStep(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElRelDataSourceDsgn(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElRelDataSourceDsgn(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElRelDataSourceDsgn(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElRelDataSourceDsgn(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


typedef StaticArray<System::UnicodeString, 7> Plmdelxreldatasourcedsgn__3;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElRelDataSourceDsgn* ElRelDataSourceDsgn;
extern PACKAGE int Step;
extern PACKAGE int StepCount;
extern PACKAGE int SelfRef;
extern PACKAGE Plmdelxreldatasourcedsgn__3 Descr;
extern PACKAGE StaticArray<Graphics::TColor, 4> Color1;
extern PACKAGE StaticArray<Graphics::TColor, 4> Color2;
#define SNoSelfRefrence L"Change to master\\detail tree type because different sets "\
	"are used."

}	/* namespace Plmdelxreldatasourcedsgn */
using namespace Plmdelxreldatasourcedsgn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxreldatasourcedsgnHPP
