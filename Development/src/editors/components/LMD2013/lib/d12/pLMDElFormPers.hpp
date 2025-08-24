// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelformpers.pas' rev: 20.00

#ifndef PlmdelformpersHPP
#define PlmdelformpersHPP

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
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Plmdcst.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elimglst.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Elfrmpers.hpp>	// Pascal unit
#include <Elmtree.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelformpers
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TPersPropsForm;
class PASCALIMPLEMENTATION TPersPropsForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* BtnPanel;
	Elpopbtn::TElPopupButton* OkBtn;
	Elpopbtn::TElPopupButton* CancelBtn;
	Elimglst::TElImageList* ImageList;
	Eltree::TElTree* Tree;
	Elfrmpers::TElFormPersist* ElFormPersist1;
	Elini::TElIniFile* ElIniFile1;
	Ellabel::TElLabel* ElLabel1;
	void __fastcall TreeItemChange(System::TObject* Sender, Eltree::TElTreeItem* Item, Eltreeinplaceeditors::TItemChangeMode ItemChangeMode);
	void __fastcall TreeHeaderSectionCollapse(System::TObject* Sender, Elheader::TElHeaderSection* Section);
	void __fastcall TreeHeaderSectionExpand(System::TObject* Sender, Elheader::TElHeaderSection* Section);
	void __fastcall ElFormPersist1Restore(System::TObject* Sender);
	void __fastcall ElFormPersist1Save(System::TObject* Sender);
	
protected:
	int FOldWidth;
	
public:
	Elmtree::TElMTree* Props;
	Elfrmpers::TElFormPersist* FPers;
	void __fastcall GetData(void);
	void __fastcall SetData(void);
	__fastcall virtual TPersPropsForm(Classes::TComponent* AOwner);
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TPersPropsForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TPersPropsForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TPersPropsForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TPropListProperty;
class PASCALIMPLEMENTATION TPropListProperty : public Designeditors::TPropertyEditor
{
	typedef Designeditors::TPropertyEditor inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TPropListProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TPropertyEditor(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TPropListProperty(void) { }
	
};


class DELPHICLASS TElPropListEditor;
class PASCALIMPLEMENTATION TElPropListEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TElPropListEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElPropListEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TPersPropsForm* PersPropsForm;

}	/* namespace Plmdelformpers */
using namespace Plmdelformpers;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelformpersHPP
