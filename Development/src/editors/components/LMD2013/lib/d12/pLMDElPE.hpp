// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelpe.pas' rev: 20.00

#ifndef PlmdelpeHPP
#define PlmdelpeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Colnedit.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Vcleditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelpe
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElActivePageProperty;
class PASCALIMPLEMENTATION TElActivePageProperty : public Designeditors::TComponentProperty
{
	typedef Designeditors::TComponentProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall GetValues(Classes::TGetStrProc Proc);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElActivePageProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TComponentProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElActivePageProperty(void) { }
	
};


class DELPHICLASS TElImageIndexProperty;
class PASCALIMPLEMENTATION TElImageIndexProperty : public Designeditors::TIntegerProperty
{
	typedef Designeditors::TIntegerProperty inherited;
	
protected:
	virtual Imglist::TCustomImageList* __fastcall GetImages(void);
	virtual System::UnicodeString __fastcall GetImagesPropertyName();
	__property Imglist::TCustomImageList* Images = {read=GetImages};
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall GetValues(Classes::TGetStrProc Proc);
	void __fastcall PropDrawName(Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	void __fastcall PropDrawValue(Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	void __fastcall ListMeasureWidth(const System::UnicodeString Value, Graphics::TCanvas* ACanvas, int &AWidth);
	void __fastcall ListMeasureHeight(const System::UnicodeString Value, Graphics::TCanvas* ACanvas, int &AHeight);
	void __fastcall ListDrawValue(const System::UnicodeString Value, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TIntegerProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElImageIndexProperty(void) { }
	
private:
	void *__ICustomPropertyDrawing;	/* Vcleditors::ICustomPropertyDrawing */
	void *__ICustomPropertyListDrawing;	/* Vcleditors::ICustomPropertyListDrawing */
	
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
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Vcleditors::_di_ICustomPropertyListDrawing()
	{
		Vcleditors::_di_ICustomPropertyListDrawing intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ICustomPropertyListDrawing*(void) { return (ICustomPropertyListDrawing*)&__ICustomPropertyListDrawing; }
	#endif
	
};


class DELPHICLASS TElCurrencyEditButtonImageIndexProperty;
class PASCALIMPLEMENTATION TElCurrencyEditButtonImageIndexProperty : public TElImageIndexProperty
{
	typedef TElImageIndexProperty inherited;
	
protected:
	virtual System::UnicodeString __fastcall GetImagesPropertyName();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElCurrencyEditButtonImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TElImageIndexProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElCurrencyEditButtonImageIndexProperty(void) { }
	
};


class DELPHICLASS TElFormProperty;
class PASCALIMPLEMENTATION TElFormProperty : public Designeditors::TEnumProperty
{
	typedef Designeditors::TEnumProperty inherited;
	
private:
	Classes::TStringList* List;
	System::UnicodeString FormName;
	System::UnicodeString FileName;
	void __fastcall EnumProc(const System::UnicodeString FileName, const System::UnicodeString UnitName, const System::UnicodeString FormName, const System::UnicodeString DesignClass, Classes::TStrings* CoClasses);
	void __fastcall FNProc(const System::UnicodeString FileName, const System::UnicodeString UnitName, const System::UnicodeString FormName, const System::UnicodeString DesignClass, Classes::TStrings* CoClasses);
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
	virtual void __fastcall GetValues(Classes::TGetStrProc Proc);
	virtual void __fastcall SetValue(const System::UnicodeString Value)/* overload */;
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElFormProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TEnumProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElFormProperty(void) { }
	
	
/* Hoisted overloads: */
	
public:
	inline void __fastcall  SetValue(const System::WideString Value){ Designeditors::TPropertyEditor::SetValue(Value); }
	
};


class DELPHICLASS TElHTMLContainerItemsProperty;
class PASCALIMPLEMENTATION TElHTMLContainerItemsProperty : public Colnedit::TCollectionProperty
{
	typedef Colnedit::TCollectionProperty inherited;
	
public:
	virtual Colnedit::TCollectionEditorClass __fastcall GetEditorClass(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElHTMLContainerItemsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Colnedit::TCollectionProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElHTMLContainerItemsProperty(void) { }
	
};


class DELPHICLASS TElHTMLStringsProperty;
class PASCALIMPLEMENTATION TElHTMLStringsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall Edit(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElHTMLStringsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElHTMLStringsProperty(void) { }
	
};


class DELPHICLASS TElHTMLStringProperty;
class PASCALIMPLEMENTATION TElHTMLStringProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElHTMLStringProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElHTMLStringProperty(void) { }
	
};


class DELPHICLASS TElMlCaptionProperty;
class PASCALIMPLEMENTATION TElMlCaptionProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElMlCaptionProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElMlCaptionProperty(void) { }
	
};


class DELPHICLASS TElSectionsProperty;
class PASCALIMPLEMENTATION TElSectionsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElSectionsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElSectionsProperty(void) { }
	
};


class DELPHICLASS TElXSectionsProperty;
class PASCALIMPLEMENTATION TElXSectionsProperty : public Designeditors::TClassProperty
{
	typedef Designeditors::TClassProperty inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElXSectionsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TClassProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElXSectionsProperty(void) { }
	
};


class DELPHICLASS TElSideBarSectionImageIndexProperty;
class PASCALIMPLEMENTATION TElSideBarSectionImageIndexProperty : public TElImageIndexProperty
{
	typedef TElImageIndexProperty inherited;
	
protected:
	virtual Imglist::TCustomImageList* __fastcall GetImages(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElSideBarSectionImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TElImageIndexProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElSideBarSectionImageIndexProperty(void) { }
	
};


class DELPHICLASS TElSideBarItemImageIndexProperty;
class PASCALIMPLEMENTATION TElSideBarItemImageIndexProperty : public TElImageIndexProperty
{
	typedef TElImageIndexProperty inherited;
	
protected:
	virtual Imglist::TCustomImageList* __fastcall GetImages(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElSideBarItemImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TElImageIndexProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElSideBarItemImageIndexProperty(void) { }
	
};


class DELPHICLASS TStrPoolItemsProperty;
class PASCALIMPLEMENTATION TStrPoolItemsProperty : public Designeditors::TPropertyEditor
{
	typedef Designeditors::TPropertyEditor inherited;
	
public:
	virtual void __fastcall Edit(void);
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TStrPoolItemsProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TPropertyEditor(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TStrPoolItemsProperty(void) { }
	
};


class DELPHICLASS TElTabSheetImageIndexProperty;
class PASCALIMPLEMENTATION TElTabSheetImageIndexProperty : public TElImageIndexProperty
{
	typedef TElImageIndexProperty inherited;
	
protected:
	virtual Imglist::TCustomImageList* __fastcall GetImages(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElTabSheetImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TElImageIndexProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElTabSheetImageIndexProperty(void) { }
	
};


class DELPHICLASS TElToolButtonImageIndexProperty;
class PASCALIMPLEMENTATION TElToolButtonImageIndexProperty : public TElImageIndexProperty
{
	typedef TElImageIndexProperty inherited;
	
protected:
	virtual Imglist::TCustomImageList* __fastcall GetImages(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TElToolButtonImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TElImageIndexProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TElToolButtonImageIndexProperty(void) { }
	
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

}	/* namespace Plmdelpe */
using namespace Plmdelpe;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelpeHPP
