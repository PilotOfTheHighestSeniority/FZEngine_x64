// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxgridcolprop.pas' rev: 20.00

#ifndef PlmdelxgridcolpropHPP
#define PlmdelxgridcolpropHPP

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
#include <Elspin.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit
#include <Eldbxtreegrids.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Eltreecombobox.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Eltreegrids.hpp>	// Pascal unit
#include <Elactrls.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Htmllbx.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxgridcolprop
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElXColumnsDefsProperty;
class PASCALIMPLEMENTATION TElXColumnsDefsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElXColumnsDefsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElXColumnsDefsProperty(void) { }
	
};


class DELPHICLASS TXColumnDefs;
class PASCALIMPLEMENTATION TXColumnDefs : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* Panel1;
	Elpanel::TElPanel* Panel2;
	Ellabel::TElLabel* NLabel1;
	Ellabel::TElLabel* NLabel2;
	Elspin::TElSpinEdit* Edit1;
	Elpanel::TElPanel* Panel4;
	Elpopbtn::TElPopupButton* Button1;
	Elpopbtn::TElPopupButton* Button2;
	Elpopbtn::TElPopupButton* Button3;
	Elpopbtn::TElPopupButton* Button4;
	Eltreegrids::TElTreeStringGrid* Tree;
	Eltreecombobox::TElTreeInplaceComboBox* InplaceCombo;
	Elactrls::TElAdvancedComboBox* DataSetCB;
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall DataSetCBChange(System::TObject* Sender);
	void __fastcall Edit1Change(System::TObject* Sender);
	void __fastcall Button1Click(System::TObject* Sender);
	void __fastcall Button2Click(System::TObject* Sender);
	void __fastcall Button3Click(System::TObject* Sender);
	void __fastcall Button4Click(System::TObject* Sender);
	void __fastcall TreeItemDeletion(System::TObject* Sender, Eltree::TElTreeItem* Item);
	void __fastcall TreeItemDraw(System::TObject* Sender, Eltree::TElTreeItem* Item, Graphics::TCanvas* Surface, const Types::TRect &R, int SectionIndex);
	void __fastcall TreeClick(System::TObject* Sender);
	void __fastcall InplaceComboBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall FormCloseQuery(System::TObject* Sender, bool &CanClose);
	void __fastcall InplaceComboAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	
private:
	int oldvalue;
	
public:
	Classes::TComponent* AComp;
	Eldbxtree::TElXStylesDefs* DStylesDefs;
	Eldbxtree::TElXStylesDefsItem* DStylesDefsItem;
	void __fastcall SetValue(void);
	void __fastcall GetValue(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TXColumnDefs(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TXColumnDefs(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TXColumnDefs(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TXColumnDefs(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TXColumnDefs* ColumnDefs;

}	/* namespace Plmdelxgridcolprop */
using namespace Plmdelxgridcolprop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxgridcolpropHPP
