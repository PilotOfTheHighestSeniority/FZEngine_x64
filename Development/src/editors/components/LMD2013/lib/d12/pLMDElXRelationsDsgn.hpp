// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxrelationsdsgn.pas' rev: 20.00

#ifndef PlmdelxrelationsdsgnHPP
#define PlmdelxrelationsdsgnHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elspin.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxrelationsdsgn
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TRelationsEditor;
class PASCALIMPLEMENTATION TRelationsEditor : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Ellabel::TElLabel* ElLabel29;
	Ellabel::TElLabel* ElLabel28;
	Ellabel::TElLabel* ElLabel27;
	Ellabel::TElLabel* ElLabel26;
	Ellabel::TElLabel* ElLabel25;
	Ellabel::TElLabel* ElLabel24;
	Ellabel::TElLabel* ElLabel20;
	Elcheckctl::TElCheckBox* ActiveCB;
	Elspin::TElSpinEdit* ActiveLevelEdit;
	Elpopbtn::TElPopupButton* ElPopupButton2;
	Elpopbtn::TElPopupButton* ElPopupButton1;
	Eledits::TElEdit* CaptionEdit;
	Elcombos::TElComboBox* DetailDisplayCB;
	Elcombos::TElComboBox* DetailFieldCB;
	Elcombos::TElComboBox* DetailDataSetCB;
	Elcombos::TElComboBox* MasterFieldCB;
	Elcombos::TElComboBox* MasterDataSetCB;
	Elcheckctl::TElCheckBox* ShowcaptionCB;
	Elcheckctl::TElCheckBox* DenyDisplCB;
	Elpopbtn::TElPopupButton* ElPopupButton3;
	Elpopbtn::TElPopupButton* ElPopupButton4;
	Extctrls::TPanel* panel1;
	Extctrls::TBevel* Bevel2;
	Stdctrls::TButton* Button2;
	Elpanel::TElPanel* ElPanel1;
	Stdctrls::TListBox* ElListBox1;
	void __fastcall Button3Click(System::TObject* Sender);
	void __fastcall ElPopupButton1Click(System::TObject* Sender);
	void __fastcall ElPopupButton2Click(System::TObject* Sender);
	void __fastcall ElPopupButton3Click(System::TObject* Sender);
	void __fastcall ElPopupButton4Click(System::TObject* Sender);
	void __fastcall Button2Click(System::TObject* Sender);
	void __fastcall ElListBox1Click(System::TObject* Sender);
	void __fastcall MasterDataSetCBChange(System::TObject* Sender);
	void __fastcall DetailDataSetCBChange(System::TObject* Sender);
	void __fastcall MasterFieldCBChange(System::TObject* Sender);
	void __fastcall DetailFieldCBChange(System::TObject* Sender);
	void __fastcall DetailDisplayCBChange(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall CaptionEditChange(System::TObject* Sender);
	void __fastcall ShowcaptionCBClick(System::TObject* Sender);
	void __fastcall ActiveCBClick(System::TObject* Sender);
	void __fastcall DenyDisplCBClick(System::TObject* Sender);
	void __fastcall ActiveLevelEditChange(System::TObject* Sender);
	
public:
	Classes::TComponent* AComp;
	Eldbxtree::TElXRelations* DRelations;
	Eldbxtree::TElXRelationsItem* DRelationsItem;
	Designintf::_di_IDesigner FDesigner;
	void __fastcall GetData(void);
	void __fastcall SetEnabledForControl(bool val);
	void __fastcall Initialize(void);
	void __fastcall SetDBStr(const System::UnicodeString S);
	void __fastcall CheckFieldType(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TRelationsEditor(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TRelationsEditor(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TRelationsEditor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TRelationsEditor(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElRelationsProperty;
class PASCALIMPLEMENTATION TElRelationsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElRelationsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElRelationsProperty(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TRelationsEditor* RelationsEditor;

}	/* namespace Plmdelxrelationsdsgn */
using namespace Plmdelxrelationsdsgn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxrelationsdsgnHPP
