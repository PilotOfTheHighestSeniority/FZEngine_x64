// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcebase.pas' rev: 20.00

#ifndef PlmdcebaseHPP
#define PlmdcebaseHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Vcleditors.hpp>	// Pascal unit
#include <Designmenus.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcebase
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDComponentEditor;
class PASCALIMPLEMENTATION TLMDComponentEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
private:
	System::UnicodeString FPropName;
	Designintf::_di_IProperty FProp;
	void __fastcall int_GetPropEditProc(const Designintf::_di_IProperty Prop);
	
protected:
	void __fastcall HandleThemeModeEvent(System::TObject* Sender);
	void __fastcall AddThemeModeItems(Designmenus::_di_IMenuItem AItem);
	void __fastcall OpenEditorDlg(const System::UnicodeString aPropName);
	
public:
	virtual void __fastcall PrepareItem(int Index, const Designmenus::_di_IMenuItem AItem);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TLMDComponentEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDComponentEditor(void) { }
	
};


class DELPHICLASS TLMDDefaultEditor;
class PASCALIMPLEMENTATION TLMDDefaultEditor : public TLMDComponentEditor
{
	typedef TLMDComponentEditor inherited;
	
public:
	Designintf::_di_IProperty FFirst;
	Designintf::_di_IProperty FBest;
	bool FContinue;
	void __fastcall CheckEdit(const Designintf::_di_IProperty Prop);
	
protected:
	virtual void __fastcall EditProperty(const Designintf::_di_IProperty Prop, bool &Continue);
	
public:
	virtual void __fastcall Edit(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TLMDDefaultEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : TLMDComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDDefaultEditor(void) { }
	
private:
	void *__IDefaultEditor;	/* Designintf::IDefaultEditor */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Designintf::_di_IDefaultEditor()
	{
		Designintf::_di_IDefaultEditor intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IDefaultEditor*(void) { return (IDefaultEditor*)&__IDefaultEditor; }
	#endif
	
};


class DELPHICLASS TLMDBaseFormEditorObject;
class PASCALIMPLEMENTATION TLMDBaseFormEditorObject : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	Designintf::_di_IDesigner Designer;
	Forms::TCustomForm* Form;
	
public:
	virtual System::UnicodeString __fastcall GetName(void) = 0 ;
	virtual void __fastcall PrepareItem(const Designmenus::_di_IMenuItem AItem) = 0 ;
	virtual void __fastcall HandleClickEvent(System::TObject* Sender) = 0 ;
public:
	/* TObject.Create */ inline __fastcall TLMDBaseFormEditorObject(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDBaseFormEditorObject(void) { }
	
};


class DELPHICLASS TLMDFormEditorTemplateObject;
class PASCALIMPLEMENTATION TLMDFormEditorTemplateObject : public TLMDBaseFormEditorObject
{
	typedef TLMDBaseFormEditorObject inherited;
	
public:
	virtual System::UnicodeString __fastcall GetName();
	virtual void __fastcall PrepareItem(const Designmenus::_di_IMenuItem AItem);
	virtual void __fastcall HandleClickEvent(System::TObject* Sender);
public:
	/* TObject.Create */ inline __fastcall TLMDFormEditorTemplateObject(void) : TLMDBaseFormEditorObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDFormEditorTemplateObject(void) { }
	
};


class DELPHICLASS TLMDFormEditorControlsObject;
class PASCALIMPLEMENTATION TLMDFormEditorControlsObject : public TLMDBaseFormEditorObject
{
	typedef TLMDBaseFormEditorObject inherited;
	
public:
	virtual System::UnicodeString __fastcall GetName();
	virtual void __fastcall PrepareItem(const Designmenus::_di_IMenuItem AItem);
	virtual void __fastcall HandleClickEvent(System::TObject* Sender);
public:
	/* TObject.Create */ inline __fastcall TLMDFormEditorControlsObject(void) : TLMDBaseFormEditorObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDFormEditorControlsObject(void) { }
	
};


class DELPHICLASS TLMDFormEditor;
class PASCALIMPLEMENTATION TLMDFormEditor : public TLMDDefaultEditor
{
	typedef TLMDDefaultEditor inherited;
	
protected:
	Forms::TCustomForm* __fastcall GetForm(void);
	
public:
	virtual int __fastcall GetVerbCount(void);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual void __fastcall PrepareItem(int Index, const Designmenus::_di_IMenuItem AItem);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TLMDFormEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : TLMDDefaultEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDFormEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
#define IDS_THEMEMODE L"ThemeMode"
#define IDS_UPDATECTLXP L"Form: Update ThemeMode property"
extern PACKAGE void __fastcall LMDRegisterFormEditorObject(TLMDBaseFormEditorObject* aObject);

}	/* namespace Plmdcebase */
using namespace Plmdcebase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcebaseHPP
