// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinspropeditors.pas' rev: 20.00

#ifndef LmdinspropeditorsHPP
#define LmdinspropeditorsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Masks.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdinsclass.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit
#include <Lmdinseditorwnds.hpp>	// Pascal unit
#include <Lmdinspropinsp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinspropeditors
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDOrdinalPropEditor;
class PASCALIMPLEMENTATION TLMDOrdinalPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual bool __fastcall AllEqual(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDOrdinalPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDOrdinalPropEditor(void) { }
	
};


class DELPHICLASS TLMDIntegerPropEditor;
class PASCALIMPLEMENTATION TLMDIntegerPropEditor : public TLMDOrdinalPropEditor
{
	typedef TLMDOrdinalPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDIntegerPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDOrdinalPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDIntegerPropEditor(void) { }
	
};


class DELPHICLASS TLMDCharPropEditor;
class PASCALIMPLEMENTATION TLMDCharPropEditor : public TLMDOrdinalPropEditor
{
	typedef TLMDOrdinalPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDCharPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDOrdinalPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDCharPropEditor(void) { }
	
};


class DELPHICLASS TLMDEnumPropEditor;
class PASCALIMPLEMENTATION TLMDEnumPropEditor : public TLMDOrdinalPropEditor
{
	typedef TLMDOrdinalPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDEnumPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDOrdinalPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDEnumPropEditor(void) { }
	
};


class DELPHICLASS TLMDFloatPropEditor;
class PASCALIMPLEMENTATION TLMDFloatPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual bool __fastcall AllEqual(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDFloatPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDFloatPropEditor(void) { }
	
};


class DELPHICLASS TLMDStringPropEditor;
class PASCALIMPLEMENTATION TLMDStringPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual bool __fastcall AllEqual(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDStringPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDStringPropEditor(void) { }
	
};


class DELPHICLASS TLMDWideStringPropEditor;
class PASCALIMPLEMENTATION TLMDWideStringPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual bool __fastcall AllEqual(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDWideStringPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDWideStringPropEditor(void) { }
	
};


class DELPHICLASS TLMDSetElemPropEditor;
class PASCALIMPLEMENTATION TLMDSetElemPropEditor : public Lmdinspropinsp::TLMDNestedPropEditor
{
	typedef Lmdinspropinsp::TLMDNestedPropEditor inherited;
	
private:
	int FElement;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual Lmdtypes::TLMDString __fastcall GetPropName();
	virtual bool __fastcall AllEqual(void);
	
public:
	__fastcall TLMDSetElemPropEditor(Lmdinspropinsp::TLMDPropEditor* AParent, int AElement);
	__property int Element = {read=FElement, nodefault};
public:
	/* TLMDNestedPropEditor.Destroy */ inline __fastcall virtual ~TLMDSetElemPropEditor(void) { }
	
};


class DELPHICLASS TLMDSetPropEditor;
class PASCALIMPLEMENTATION TLMDSetPropEditor : public TLMDOrdinalPropEditor
{
	typedef TLMDOrdinalPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetSubProps(Classes::TList* AResult);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDSetPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDOrdinalPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDSetPropEditor(void) { }
	
};


class DELPHICLASS TLMDClassPropEditor;
class PASCALIMPLEMENTATION TLMDClassPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
private:
	bool __fastcall GetObjects(Classes::TList* AResult);
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetSubProps(Classes::TList* AResult);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDClassPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDClassPropEditor(void) { }
	
};


class DELPHICLASS TLMDComponentPropEditor;
class PASCALIMPLEMENTATION TLMDComponentPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual bool __fastcall AllEqual(void);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetSubProps(Classes::TList* AResult);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDComponentPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDComponentPropEditor(void) { }
	
};


class DELPHICLASS TLMDVariantTypePropEditor;
class PASCALIMPLEMENTATION TLMDVariantTypePropEditor : public Lmdinspropinsp::TLMDNestedPropEditor
{
	typedef Lmdinspropinsp::TLMDNestedPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual Lmdtypes::TLMDString __fastcall GetPropName();
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual bool __fastcall AllEqual(void);
public:
	/* TLMDNestedPropEditor.Create */ inline __fastcall TLMDVariantTypePropEditor(Lmdinspropinsp::TLMDPropEditor* AParent) : Lmdinspropinsp::TLMDNestedPropEditor(AParent) { }
	/* TLMDNestedPropEditor.Destroy */ inline __fastcall virtual ~TLMDVariantTypePropEditor(void) { }
	
};


class DELPHICLASS TLMDVariantPropEditor;
class PASCALIMPLEMENTATION TLMDVariantPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetSubProps(Classes::TList* AResult);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDVariantPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDVariantPropEditor(void) { }
	
};


class DELPHICLASS TLMDInt64PropEditor;
class PASCALIMPLEMENTATION TLMDInt64PropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual bool __fastcall AllEqual(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDInt64PropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDInt64PropEditor(void) { }
	
};


class DELPHICLASS TLMDComponentNamePropEditor;
class PASCALIMPLEMENTATION TLMDComponentNamePropEditor : public TLMDStringPropEditor
{
	typedef TLMDStringPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDComponentNamePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDStringPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDComponentNamePropEditor(void) { }
	
};


class DELPHICLASS TLMDDatePropEditor;
class PASCALIMPLEMENTATION TLMDDatePropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDDatePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDDatePropEditor(void) { }
	
};


class DELPHICLASS TLMDTimePropEditor;
class PASCALIMPLEMENTATION TLMDTimePropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDTimePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDTimePropEditor(void) { }
	
};


class DELPHICLASS TLMDDateTimePropEditor;
class PASCALIMPLEMENTATION TLMDDateTimePropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDDateTimePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDDateTimePropEditor(void) { }
	
};


class DELPHICLASS TLMDEventPropEditor;
class PASCALIMPLEMENTATION TLMDEventPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual bool __fastcall AllEqual(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual void __fastcall Edit(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDEventPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDEventPropEditor(void) { }
	
};


class DELPHICLASS TLMDCaptionPropEditor;
class PASCALIMPLEMENTATION TLMDCaptionPropEditor : public TLMDStringPropEditor
{
	typedef TLMDStringPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDCaptionPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDStringPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDCaptionPropEditor(void) { }
	
};


class DELPHICLASS TLMDColorPropEditor;
class PASCALIMPLEMENTATION TLMDColorPropEditor : public TLMDIntegerPropEditor
{
	typedef TLMDIntegerPropEditor inherited;
	
private:
	Classes::TStrings* FValues;
	void __fastcall AddValue(const System::UnicodeString LS);
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall Edit(void);
	virtual void __fastcall ValuesMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall ValuesMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall ValuesDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDColorPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDIntegerPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDColorPropEditor(void) { }
	
};


class DELPHICLASS TLMDCursorPropEditor;
class PASCALIMPLEMENTATION TLMDCursorPropEditor : public TLMDIntegerPropEditor
{
	typedef TLMDIntegerPropEditor inherited;
	
private:
	Classes::TStrings* FValues;
	void __fastcall AddValue(const System::UnicodeString LS);
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall ValuesMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall ValuesMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall ValuesDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDCursorPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDIntegerPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDCursorPropEditor(void) { }
	
};


class DELPHICLASS TLMDFontCharsetPropEditor;
class PASCALIMPLEMENTATION TLMDFontCharsetPropEditor : public TLMDIntegerPropEditor
{
	typedef TLMDIntegerPropEditor inherited;
	
private:
	Classes::TStrings* FValues;
	void __fastcall AddValue(const System::UnicodeString LS);
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDFontCharsetPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDIntegerPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDFontCharsetPropEditor(void) { }
	
};


class DELPHICLASS TLMDFontNamePropEditor;
class PASCALIMPLEMENTATION TLMDFontNamePropEditor : public TLMDStringPropEditor
{
	typedef TLMDStringPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDFontNamePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDStringPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDFontNamePropEditor(void) { }
	
};


class DELPHICLASS TLMDImeNamePropEditor;
class PASCALIMPLEMENTATION TLMDImeNamePropEditor : public TLMDStringPropEditor
{
	typedef TLMDStringPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDImeNamePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDStringPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDImeNamePropEditor(void) { }
	
};


class DELPHICLASS TLMDFontPropEditor;
class PASCALIMPLEMENTATION TLMDFontPropEditor : public TLMDClassPropEditor
{
	typedef TLMDClassPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall Edit(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDFontPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDClassPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDFontPropEditor(void) { }
	
};


class DELPHICLASS TLMDModalResultPropEditor;
class PASCALIMPLEMENTATION TLMDModalResultPropEditor : public TLMDIntegerPropEditor
{
	typedef TLMDIntegerPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDModalResultPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDIntegerPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDModalResultPropEditor(void) { }
	
};


class DELPHICLASS TLMDPenStylePropEditor;
class PASCALIMPLEMENTATION TLMDPenStylePropEditor : public TLMDEnumPropEditor
{
	typedef TLMDEnumPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall ValuesMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall ValuesMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall ValuesDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDPenStylePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDEnumPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDPenStylePropEditor(void) { }
	
};


class DELPHICLASS TLMDBrushStylePropEditor;
class PASCALIMPLEMENTATION TLMDBrushStylePropEditor : public TLMDEnumPropEditor
{
	typedef TLMDEnumPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall ValuesMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall ValuesMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall ValuesDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDBrushStylePropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDEnumPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDBrushStylePropEditor(void) { }
	
};


class DELPHICLASS TLMDTabOrderPropEditor;
class PASCALIMPLEMENTATION TLMDTabOrderPropEditor : public TLMDIntegerPropEditor
{
	typedef TLMDIntegerPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDTabOrderPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDIntegerPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDTabOrderPropEditor(void) { }
	
};


class DELPHICLASS TLMDShortCutPropEditor;
class PASCALIMPLEMENTATION TLMDShortCutPropEditor : public TLMDOrdinalPropEditor
{
	typedef TLMDOrdinalPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDShortCutPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDOrdinalPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDShortCutPropEditor(void) { }
	
};


class DELPHICLASS TLMDStringsPropEditor;
class PASCALIMPLEMENTATION TLMDStringsPropEditor : public TLMDClassPropEditor
{
	typedef TLMDClassPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall Edit(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDStringsPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDClassPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDStringsPropEditor(void) { }
	
};


class DELPHICLASS TLMDWideStringsPropEditor;
class PASCALIMPLEMENTATION TLMDWideStringsPropEditor : public TLMDClassPropEditor
{
	typedef TLMDClassPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall Edit(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDWideStringsPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : TLMDClassPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDWideStringsPropEditor(void) { }
	
};


class DELPHICLASS TLMDCollectionPropEditor;
class PASCALIMPLEMENTATION TLMDCollectionPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall Edit(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDCollectionPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDCollectionPropEditor(void) { }
	
};


class DELPHICLASS TLMDMenuItemPropEditor;
class PASCALIMPLEMENTATION TLMDMenuItemPropEditor : public Lmdinspropinsp::TLMDPropEditor
{
	typedef Lmdinspropinsp::TLMDPropEditor inherited;
	
protected:
	virtual Lmdinspropinsp::TLMDPropAttrs __fastcall GetAttrs(void);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall Edit(void);
public:
	/* TLMDPropEditor.Create */ inline __fastcall virtual TLMDMenuItemPropEditor(Lmdinspropinsp::TLMDCustomPropertyInspector* APropInsp, Lmdinspropinsp::TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList) : Lmdinspropinsp::TLMDPropEditor(APropInsp, AParentObjEditor, APropCount, APropList) { }
	/* TLMDPropEditor.Destroy */ inline __fastcall virtual ~TLMDMenuItemPropEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinspropeditors */
using namespace Lmdinspropeditors;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinspropeditorsHPP
