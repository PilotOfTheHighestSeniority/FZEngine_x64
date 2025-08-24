// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdglobaleditors.pas' rev: 20.00

#ifndef PlmdglobaleditorsHPP
#define PlmdglobaleditorsHPP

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
#include <Colnedit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Toolwnds.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdglobaleditors
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBrushProperty;
class PASCALIMPLEMENTATION TLMDBrushProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	void __fastcall PropDrawValue(Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	void __fastcall PropDrawName(Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDBrushProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDBrushProperty(void) { }
	
private:
	void *__ICustomPropertyDrawing;	/* Vcleditors::ICustomPropertyDrawing */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Vcleditors::_di_ICustomPropertyDrawing()
	{
		Vcleditors::_di_ICustomPropertyDrawing intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ICustomPropertyDrawing*(void) { return (ICustomPropertyDrawing*)&__ICustomPropertyDrawing; }
	#endif
	
};


class DELPHICLASS TLMDDateTimeProperty;
class PASCALIMPLEMENTATION TLMDDateTimeProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDDateTimeProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDDateTimeProperty(void) { }
	
};


class DELPHICLASS TLMDFileNameProperty;
class PASCALIMPLEMENTATION TLMDFileNameProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall Edit(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDFileNameProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDFileNameProperty(void) { }
	
};


class DELPHICLASS TLMDHintProperty;
class PASCALIMPLEMENTATION TLMDHintProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall Edit(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDHintProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDHintProperty(void) { }
	
};


class DELPHICLASS TLMDHotkeyProperty;
class PASCALIMPLEMENTATION TLMDHotkeyProperty : public Vcleditors::TShortCutProperty
{
	typedef Vcleditors::TShortCutProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDHotkeyProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Vcleditors::TShortCutProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDHotkeyProperty(void) { }
	
};


class DELPHICLASS TLMDStringProperty;
class PASCALIMPLEMENTATION TLMDStringProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall Edit(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDStringProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDStringProperty(void) { }
	
};


class DELPHICLASS TLMDStdCaptionProperty;
class PASCALIMPLEMENTATION TLMDStdCaptionProperty : public TLMDStringProperty
{
	typedef TLMDStringProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDStdCaptionProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TLMDStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDStdCaptionProperty(void) { }
	
};


class DELPHICLASS TLMDCollectionItemsEditor;
class PASCALIMPLEMENTATION TLMDCollectionItemsEditor : public Colnedit::TCollectionEditor
{
	typedef Colnedit::TCollectionEditor inherited;
	
protected:
	Menus::TMenuItem* FItemMenu;
	Comctrls::TToolButton* FItemButton;
	virtual void __fastcall Loaded(void);
	void __fastcall OpenEditor(System::TObject* Sender);
	virtual Classes::TCollection* __fastcall GetWorkCollection(int index) = 0 ;
public:
	/* TDesignWindow.Create */ inline __fastcall virtual TLMDCollectionItemsEditor(Classes::TComponent* AOwner) : Colnedit::TCollectionEditor(AOwner) { }
	/* TDesignWindow.Destroy */ inline __fastcall virtual ~TLMDCollectionItemsEditor(void) { }
	
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDCollectionItemsEditor(Classes::TComponent* AOwner, int Dummy) : Colnedit::TCollectionEditor(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCollectionItemsEditor(HWND ParentWindow) : Colnedit::TCollectionEditor(ParentWindow) { }
	
};


class DELPHICLASS TLMDWideStringsProperty;
class PASCALIMPLEMENTATION TLMDWideStringsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall Edit(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDWideStringsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDWideStringsProperty(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Graphics::TBitmap* __fastcall LMDGetToolBitmap(void);

}	/* namespace Plmdglobaleditors */
using namespace Plmdglobaleditors;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdglobaleditorsHPP
