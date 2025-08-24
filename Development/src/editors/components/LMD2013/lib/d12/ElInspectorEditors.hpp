// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elinspectoreditors.pas' rev: 20.00

#ifndef ElinspectoreditorsHPP
#define ElinspectoreditorsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elinspector.hpp>	// Pascal unit
#include <Elspin.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Eltreestdeditors.hpp>	// Pascal unit
#include <Eltreecolorcombo.hpp>	// Pascal unit
#include <Eltreedtpickedit.hpp>	// Pascal unit
#include <Eltreecombobox.hpp>	// Pascal unit
#include <Eltreecurredit.hpp>	// Pascal unit
#include <Eltreemaskedit.hpp>	// Pascal unit
#include <Eltreememocomboedit.hpp>	// Pascal unit
#include <Eltreememoedit.hpp>	// Pascal unit
#include <Eltreemodaledit.hpp>	// Pascal unit
#include <Eltreespinedit.hpp>	// Pascal unit
#include <Eltreebtnedit.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Elcappropdlg.hpp>	// Pascal unit
#include <Elpictpropdlg.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elinspectoreditors
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElInspectorProxy;
class PASCALIMPLEMENTATION TElInspectorProxy : public Elinspector::TCustomElInspector
{
	typedef Elinspector::TCustomElInspector inherited;
	
public:
	/* TCustomElInspector.Create */ inline __fastcall virtual TElInspectorProxy(Classes::TComponent* AOwner) : Elinspector::TCustomElInspector(AOwner) { }
	/* TCustomElInspector.Destroy */ inline __fastcall virtual ~TElInspectorProxy(void) { }
	
public:
	/* TCustomElTree.CreateClass */ inline __fastcall TElInspectorProxy(Classes::TComponent* AOwner, Eltree::TElTreeItemClass ItemClass) : Elinspector::TCustomElInspector(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElInspectorProxy(HWND ParentWindow) : Elinspector::TCustomElInspector(ParentWindow) { }
	
};


class DELPHICLASS TElInspectorInplaceManager;
class PASCALIMPLEMENTATION TElInspectorInplaceManager : public Eltreeinplaceeditors::TElTreeInplaceManager
{
	typedef Eltreeinplaceeditors::TElTreeInplaceManager inherited;
	
public:
	HIDESBASE Eltreeinplaceeditors::TElTreeInplaceEditor* __fastcall GetSuitableEditor(System::TClass AEditorClass);
public:
	/* TElTreeInplaceManager.Create */ inline __fastcall virtual TElInspectorInplaceManager(Classes::TComponent* AOwner) : Eltreeinplaceeditors::TElTreeInplaceManager(AOwner) { }
	/* TElTreeInplaceManager.Destroy */ inline __fastcall virtual ~TElInspectorInplaceManager(void) { }
	
};


class DELPHICLASS TElHelperEditor;
class PASCALIMPLEMENTATION TElHelperEditor : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Eltreeinplaceeditors::TElTreeInplaceEditor* FOwner;
	bool FRebuild;
	Eledits::TCustomElEdit* Editor;
	Classes::TWndMethod OldEditorProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	
protected:
	void __fastcall DoAfterOperation(void);
	void __fastcall DoBeforeOpeation(void);
	void __fastcall AssignValue(void);
	
public:
	__fastcall TElHelperEditor(Eltreeinplaceeditors::TElTreeInplaceEditor* AOwner, const Eledits::TCustomElEdit* AEditor);
	__fastcall virtual ~TElHelperEditor(void);
};


class DELPHICLASS TElInspectorInplaceColorCombo;
class PASCALIMPLEMENTATION TElInspectorInplaceColorCombo : public Eltreecolorcombo::TElTreeInplaceColorCombo
{
	typedef Eltreecolorcombo::TElTreeInplaceColorCombo inherited;
	
private:
	TElHelperEditor* FElHelper;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	void __fastcall TriggerChange(System::TObject* Sender);
	
public:
	__fastcall virtual TElInspectorInplaceColorCombo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorInplaceColorCombo(void);
};


class DELPHICLASS TElInspectorInplaceComboBox;
class PASCALIMPLEMENTATION TElInspectorInplaceComboBox : public Eltreecombobox::TElTreeInplaceComboBox
{
	typedef Eltreecombobox::TElTreeInplaceComboBox inherited;
	
private:
	TElHelperEditor* FElHelper;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	void __fastcall TriggerChange(System::TObject* Sender);
	
public:
	__fastcall virtual TElInspectorInplaceComboBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorInplaceComboBox(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
};


class DELPHICLASS TElInspectorInplaceSpinEdit;
class PASCALIMPLEMENTATION TElInspectorInplaceSpinEdit : public Eltreespinedit::TElTreeInplaceSpinEdit
{
	typedef Eltreespinedit::TElTreeInplaceSpinEdit inherited;
	
private:
	TElHelperEditor* FElHelper;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElInspectorInplaceSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorInplaceSpinEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
};


class DELPHICLASS TElInspectorInplaceFloatSpinEdit;
class PASCALIMPLEMENTATION TElInspectorInplaceFloatSpinEdit : public Eltreespinedit::TElTreeInplaceFloatSpinEdit
{
	typedef Eltreespinedit::TElTreeInplaceFloatSpinEdit inherited;
	
private:
	TElHelperEditor* FElHelper;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElInspectorInplaceFloatSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorInplaceFloatSpinEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
};


class DELPHICLASS TElInspectorInplaceEdit;
class PASCALIMPLEMENTATION TElInspectorInplaceEdit : public Eltreestdeditors::TElTreeInplaceEdit
{
	typedef Eltreestdeditors::TElTreeInplaceEdit inherited;
	
private:
	TElHelperEditor* FElHelper;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElInspectorInplaceEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorInplaceEdit(void);
};


class DELPHICLASS TElInspectorInplaceButtonEdit;
class PASCALIMPLEMENTATION TElInspectorInplaceButtonEdit : public Eltreebtnedit::TElTreeInplaceButtonEdit
{
	typedef Eltreebtnedit::TElTreeInplaceButtonEdit inherited;
	
private:
	TElHelperEditor* FElHelper;
	
protected:
	virtual void __fastcall BtnClick(System::TObject* Sender);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElInspectorInplaceButtonEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorInplaceButtonEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
};


class DELPHICLASS TElInspectorInplaceStringsEdit;
class PASCALIMPLEMENTATION TElInspectorInplaceStringsEdit : public Eltreebtnedit::TElTreeInplaceButtonEdit
{
	typedef Eltreebtnedit::TElTreeInplaceButtonEdit inherited;
	
protected:
	void __fastcall BtnClick(System::TObject* Sender);
	
public:
	__fastcall virtual TElInspectorInplaceStringsEdit(Classes::TComponent* AOwner);
public:
	/* TElTreeInplaceButtonEdit.Destroy */ inline __fastcall virtual ~TElInspectorInplaceStringsEdit(void) { }
	
};


class DELPHICLASS TElInspectorInplaceFontEdit;
class PASCALIMPLEMENTATION TElInspectorInplaceFontEdit : public Eltreebtnedit::TElTreeInplaceButtonEdit
{
	typedef Eltreebtnedit::TElTreeInplaceButtonEdit inherited;
	
protected:
	void __fastcall BtnClick(System::TObject* Sender);
	
public:
	__fastcall virtual TElInspectorInplaceFontEdit(Classes::TComponent* AOwner);
public:
	/* TElTreeInplaceButtonEdit.Destroy */ inline __fastcall virtual ~TElInspectorInplaceFontEdit(void) { }
	
};


class DELPHICLASS TElInspectorInplacePictureEdit;
class PASCALIMPLEMENTATION TElInspectorInplacePictureEdit : public Eltreebtnedit::TElTreeInplaceButtonEdit
{
	typedef Eltreebtnedit::TElTreeInplaceButtonEdit inherited;
	
protected:
	void __fastcall BtnClick(System::TObject* Sender);
	
public:
	__fastcall virtual TElInspectorInplacePictureEdit(Classes::TComponent* AOwner);
public:
	/* TElTreeInplaceButtonEdit.Destroy */ inline __fastcall virtual ~TElInspectorInplacePictureEdit(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Elinspector::TElInspectorClassesList* ElRegisteredEditors;

}	/* namespace Elinspectoreditors */
using namespace Elinspectoreditors;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElinspectoreditorsHPP
