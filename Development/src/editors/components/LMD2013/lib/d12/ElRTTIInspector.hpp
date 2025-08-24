// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elrttiinspector.pas' rev: 20.00

#ifndef ElrttiinspectorHPP
#define ElrttiinspectorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elinspector.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elstack.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Elproptools.hpp>	// Pascal unit
#include <Elinspectoreditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elrttiinspector
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElTypeKinds { etkProperties, etkMethods, etkAny };
#pragma option pop

class DELPHICLASS TElInspectorProp;
class PASCALIMPLEMENTATION TElInspectorProp : public Elinspector::TElInspectorRegister
{
	typedef Elinspector::TElInspectorRegister inherited;
	
protected:
	System::UnicodeString FName;
	System::TClass FParentClass;
	Typinfo::TTypeInfo *FTypeInfo;
	
public:
	__fastcall TElInspectorProp(const Elinspector::TElClassInplaceEditor AClass, const Elinspector::TElClassInspectorData AInspData, const System::TClass AParentClass, const System::UnicodeString AName, const Typinfo::PTypeInfo ATypeInfo);
	__property System::UnicodeString Name = {read=FName, write=FName};
	__property System::TClass ParentClass = {read=FParentClass, write=FParentClass};
	__property Typinfo::PTypeInfo TypeInfo = {read=FTypeInfo, write=FTypeInfo};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInspectorProp(void) { }
	
};


class DELPHICLASS TElInspectorInherits;
class PASCALIMPLEMENTATION TElInspectorInherits : public Elinspector::TElInspectorRegister
{
	typedef Elinspector::TElInspectorRegister inherited;
	
protected:
	System::TClass FParentClass;
	
public:
	__fastcall TElInspectorInherits(const Elinspector::TElClassInplaceEditor AClass, const Elinspector::TElClassInspectorData AInspData, const System::TClass AParent);
	__property System::TClass ParentClass = {read=FParentClass, write=FParentClass};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInspectorInherits(void) { }
	
};


class DELPHICLASS TElInspectorTypeKind;
class PASCALIMPLEMENTATION TElInspectorTypeKind : public Elinspector::TElInspectorRegister
{
	typedef Elinspector::TElInspectorRegister inherited;
	
protected:
	Typinfo::TTypeKind FTypeKind;
	
public:
	__fastcall TElInspectorTypeKind(const Elinspector::TElClassInplaceEditor AClass, const Elinspector::TElClassInspectorData AInspData, const Typinfo::TTypeKind ATypeKind);
	__property Typinfo::TTypeKind TypeKind = {read=FTypeKind, write=FTypeKind, nodefault};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInspectorTypeKind(void) { }
	
};


class DELPHICLASS TElInspectorTypeInfo;
class PASCALIMPLEMENTATION TElInspectorTypeInfo : public Elinspector::TElInspectorRegister
{
	typedef Elinspector::TElInspectorRegister inherited;
	
protected:
	Typinfo::TTypeInfo *FTypeInfo;
	
public:
	__fastcall TElInspectorTypeInfo(const Elinspector::TElClassInplaceEditor AClass, const Elinspector::TElClassInspectorData AInspData, const Typinfo::PTypeInfo ATypeinfo);
	__property Typinfo::PTypeInfo TypeInfo = {read=FTypeInfo, write=FTypeInfo};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInspectorTypeInfo(void) { }
	
};


class DELPHICLASS TElRTTIClassList;
class PASCALIMPLEMENTATION TElRTTIClassList : public Elinspector::TElInspectorClassesList
{
	typedef Elinspector::TElInspectorClassesList inherited;
	
public:
	HIDESBASE Elinspector::TElInspectorRegister* __fastcall GetNeededData(const Typinfo::PPropInfo PropInfo);
	virtual Elinspector::TElInspectorRegister* __fastcall GetNeededEditor(const Elinspector::TElInspectorItem* AItem);
public:
	/* TLMDObjectList.Create */ inline __fastcall TElRTTIClassList(void) : Elinspector::TElInspectorClassesList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElRTTIClassList(void) { }
	
};


class DELPHICLASS TElRTTIClassEnumerator;
class PASCALIMPLEMENTATION TElRTTIClassEnumerator : public Elinspector::TElEnumerator
{
	typedef Elinspector::TElEnumerator inherited;
	
protected:
	int FCurrent;
	System::TObject* FInstance;
	int FPropCount;
	Typinfo::TPropList *FPropList;
	Typinfo::TTypeKinds FTypeKinds;
	
public:
	__fastcall TElRTTIClassEnumerator(void);
	virtual Elinspector::TElInspectorData* __fastcall GetFirstItem(void);
	virtual Elinspector::TElInspectorData* __fastcall GetNextItem(void);
	__property System::TObject* Instance = {read=FInstance, write=FInstance};
	__property Typinfo::TTypeKinds TypeKinds = {read=FTypeKinds, write=FTypeKinds, default=524030};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElRTTIClassEnumerator(void) { }
	
};


class DELPHICLASS TElRTTISetEnumerator;
class DELPHICLASS TElSetProperty;
class PASCALIMPLEMENTATION TElRTTISetEnumerator : public Elinspector::TElEnumerator
{
	typedef Elinspector::TElEnumerator inherited;
	
protected:
	int FCurrent;
	System::TObject* FInstance;
	TElSetProperty* FParentSet;
	
public:
	virtual Elinspector::TElInspectorData* __fastcall GetFirstItem(void);
	virtual Elinspector::TElInspectorData* __fastcall GetNextItem(void);
	__property System::TObject* Instance = {read=FInstance, write=FInstance};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElRTTISetEnumerator(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElRTTISetEnumerator(void) : Elinspector::TElEnumerator() { }
	
};


class DELPHICLASS TElInspectorRTTIDataSource;
class PASCALIMPLEMENTATION TElInspectorRTTIDataSource : public Elinspector::TElInspectorDataSource
{
	typedef Elinspector::TElInspectorDataSource inherited;
	
protected:
	Elinspector::TElCategories* FCategories;
	Elinspector::TElInspectorClassesList* FElRegClass;
	Classes::TComponent* FInstance;
	System::TObject* FObjectInstance;
	Elstack::TElStack* FStack;
	Typinfo::TTypeKinds FTypeKinds;
	Lmdobjectlist::TLMDObjectList* FTreeList;
	TElTypeKinds FElTypeKinds;
	virtual Elinspector::TElCategories* __fastcall GetCategories(void);
	virtual Elinspector::TElInspectorClassesList* __fastcall GetRegClass(void);
	bool __fastcall IsInStack(System::TObject* AInstance);
	System::TObject* __fastcall PopInstance(void);
	void __fastcall SetElTypeKind(const TElTypeKinds Value);
	void __fastcall PushInstance(System::TObject* AInstance);
	virtual void __fastcall SetCategories(const Elinspector::TElCategories* Value);
	void __fastcall SetInspector(const Elinspector::TElInspector* Value);
	void __fastcall SetInstance(const Classes::TComponent* Value);
	void __fastcall SetObjectInstance(const System::TObject* Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TElInspectorRTTIDataSource(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorRTTIDataSource(void);
	virtual void __fastcall ClearItemIndex(void);
	virtual Elinspector::TElEnumerator* __fastcall CreateEnumerator(Elinspector::TElInspectorData* Item);
	virtual void __fastcall DestroyEnumerator(Elinspector::TElEnumerator* AEnum);
	__property Elinspector::TElInspectorClassesList* RegisterList = {read=GetRegClass};
	__property Typinfo::TTypeKinds TypeKinds = {read=FTypeKinds, write=FTypeKinds, nodefault};
	__property System::TObject* ObjectInstance = {read=FObjectInstance, write=SetObjectInstance};
	
__published:
	__property Categories;
	__property Classes::TComponent* Instance = {read=FInstance, write=SetInstance};
	__property TElTypeKinds ElTypeKinds = {read=FElTypeKinds, write=SetElTypeKind, nodefault};
};


class DELPHICLASS TElPropertyData;
class PASCALIMPLEMENTATION TElPropertyData : public Elinspector::TElInspectorData
{
	typedef Elinspector::TElInspectorData inherited;
	
protected:
	Lmdtypes::TLMDString FDisplayName;
	System::TObject* FInstance;
	Lmdtypes::TLMDString FName;
	Typinfo::TPropInfo *FPropertyInfo;
	Lmdtypes::TLMDString FValue;
	virtual int __fastcall GetAsOrd(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString(void) = 0 ;
	virtual bool __fastcall GetIsDefault(void);
	virtual bool __fastcall GetIsReadOnly(void);
	virtual Lmdtypes::TLMDString __fastcall GetName();
	Typinfo::PTypeInfo __fastcall GetPropertyType(void);
	Typinfo::TTypeKind __fastcall GetTypeKind(void);
	virtual void __fastcall SetAsOrd(int Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value) = 0 ;
	
public:
	bool __fastcall CheckNotReadOnly(void);
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
	__property bool AsBoolean = {read=GetAsBoolean, write=SetAsBoolean, nodefault};
	__property System::TDateTime AsDateTime = {read=GetAsDateTime, write=SetAsDateTime};
	__property double AsFloat = {read=GetAsFloat, write=SetAsFloat};
	__property __int64 AsInt64 = {read=GetAsInt64, write=SetAsInt64};
	__property int AsInteger = {read=GetAsInteger, write=SetAsInteger, nodefault};
	__property System::TMethod AsMethod = {read=GetAsMethod, write=SetAsMethod};
	__property System::TObject* AsObject = {read=GetAsObject, write=SetAsObject};
	__property Lmdtypes::TLMDString AsString = {read=GetAsString, write=SetAsString};
	__property System::Variant AsVariant = {read=GetAsVariant, write=SetAsVariant};
	__property Lmdtypes::TLMDString DisplayName = {read=GetDisplayName, write=SetDisplayName};
	__property System::TObject* Instance = {read=FInstance, write=FInstance};
	__property bool IsComplex = {read=GetIsComplex, nodefault};
	__property bool IsDefault = {read=GetIsDefault, nodefault};
	__property bool IsEnumerable = {read=GetIsEnumerable, nodefault};
	__property bool IsReadOnly = {read=GetIsReadOnly, nodefault};
	__property int MaxValue = {read=GetMaxValue, nodefault};
	__property int MinValue = {read=GetMinValue, nodefault};
	__property Lmdtypes::TLMDString Name = {read=GetName};
	__property Typinfo::PPropInfo PropertyInfo = {read=FPropertyInfo, write=FPropertyInfo};
	__property Typinfo::PTypeInfo PropertyType = {read=GetPropertyType};
	__property Lmdtypes::TLMDString Value = {read=GetAsString, write=SetAsString};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElPropertyData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElPropertyData(void) : Elinspector::TElInspectorData() { }
	
};


class DELPHICLASS TElUnknowProperty;
class PASCALIMPLEMENTATION TElUnknowProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElUnknowProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElUnknowProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElOrdProperty;
class PASCALIMPLEMENTATION TElOrdProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual int __fastcall GetAsOrd(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
	virtual void __fastcall SetAsOrd(int Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElOrdProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElOrdProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElEnumProperty;
class PASCALIMPLEMENTATION TElEnumProperty : public TElOrdProperty
{
	typedef TElOrdProperty inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsEnumerable(void);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElEnumProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElEnumProperty(void) : TElOrdProperty() { }
	
};


class DELPHICLASS TElBooleanProperty;
class PASCALIMPLEMENTATION TElBooleanProperty : public TElEnumProperty
{
	typedef TElEnumProperty inherited;
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElBooleanProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElBooleanProperty(void) : TElEnumProperty() { }
	
};


class DELPHICLASS TElCharProperty;
class PASCALIMPLEMENTATION TElCharProperty : public TElOrdProperty
{
	typedef TElOrdProperty inherited;
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElCharProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElCharProperty(void) : TElOrdProperty() { }
	
};


class DELPHICLASS TElClassProperty;
class PASCALIMPLEMENTATION TElClassProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual System::TObject* __fastcall GetAsObject(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsComplex(void);
	virtual void __fastcall SetAsObject(System::TObject* Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElClassProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElClassProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElComponentProperty;
class PASCALIMPLEMENTATION TElComponentProperty : public TElClassProperty
{
	typedef TElClassProperty inherited;
	
protected:
	virtual bool __fastcall GetIsComplex(void);
	virtual bool __fastcall GetIsEnumerable(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsReference(void);
	virtual void __fastcall SetAsObject(System::TObject* Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElComponentProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElComponentProperty(void) : TElClassProperty() { }
	
};


class DELPHICLASS TElFontProperty;
class PASCALIMPLEMENTATION TElFontProperty : public TElClassProperty
{
	typedef TElClassProperty inherited;
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElFontProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElFontProperty(void) : TElClassProperty() { }
	
};


class DELPHICLASS TElInt64Property;
class PASCALIMPLEMENTATION TElInt64Property : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual __int64 __fastcall GetAsInt64(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsInt64(__int64 Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInt64Property(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElInt64Property(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElStringProperty;
class PASCALIMPLEMENTATION TElStringProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElStringProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElStringProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElWideStringProperty;
class PASCALIMPLEMENTATION TElWideStringProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElWideStringProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElWideStringProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElCaptionProperty;
class PASCALIMPLEMENTATION TElCaptionProperty : public TElStringProperty
{
	typedef TElStringProperty inherited;
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElCaptionProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElCaptionProperty(void) : TElStringProperty() { }
	
};


class DELPHICLASS TElIntegerProperty;
class PASCALIMPLEMENTATION TElIntegerProperty : public TElOrdProperty
{
	typedef TElOrdProperty inherited;
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElIntegerProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElIntegerProperty(void) : TElOrdProperty() { }
	
};


class DELPHICLASS TElColorProperty;
class PASCALIMPLEMENTATION TElColorProperty : public TElIntegerProperty
{
	typedef TElIntegerProperty inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsEnumerable(void);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElColorProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElColorProperty(void) : TElIntegerProperty() { }
	
};


class DELPHICLASS TElFloatProperty;
class PASCALIMPLEMENTATION TElFloatProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual double __fastcall GetAsFloat(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsFloat(double Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElFloatProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElFloatProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElCharsetProperty;
class PASCALIMPLEMENTATION TElCharsetProperty : public TElIntegerProperty
{
	typedef TElIntegerProperty inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsEnumerable(void);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElCharsetProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElCharsetProperty(void) : TElIntegerProperty() { }
	
};


class DELPHICLASS TElCursorProperty;
class PASCALIMPLEMENTATION TElCursorProperty : public TElIntegerProperty
{
	typedef TElIntegerProperty inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsEnumerable(void);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElCursorProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElCursorProperty(void) : TElIntegerProperty() { }
	
};


class PASCALIMPLEMENTATION TElSetProperty : public TElOrdProperty
{
	typedef TElOrdProperty inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsComplex(void);
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
	Typinfo::PTypeInfo __fastcall GetTypeInfo(void);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElSetProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElSetProperty(void) : TElOrdProperty() { }
	
};


class DELPHICLASS TElSetElementProperty;
class PASCALIMPLEMENTATION TElSetElementProperty : public TElBooleanProperty
{
	typedef TElBooleanProperty inherited;
	
protected:
	TElSetProperty* FParentSet;
	int FSetIndex;
	virtual bool __fastcall GetAsBoolean(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual Lmdtypes::TLMDString __fastcall GetName();
	Typinfo::PTypeInfo __fastcall GetTypeInfo(void);
	virtual void __fastcall SetAsBoolean(bool Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
	__property TElSetProperty* ParentSet = {read=FParentSet, write=FParentSet};
	__property int SetIndex = {read=FSetIndex, write=FSetIndex, nodefault};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElSetElementProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElSetElementProperty(void) : TElBooleanProperty() { }
	
};


class DELPHICLASS TElMethodProperty;
class PASCALIMPLEMENTATION TElMethodProperty : public TElPropertyData
{
	typedef TElPropertyData inherited;
	
protected:
	virtual System::TMethod __fastcall GetAsMethod();
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsEnumerable(void);
	virtual void __fastcall SetAsMethod(const System::TMethod &Value);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElMethodProperty(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElMethodProperty(void) : TElPropertyData() { }
	
};


class DELPHICLASS TElIdentProperty;
class PASCALIMPLEMENTATION TElIdentProperty : public TElIntegerProperty
{
	typedef TElIntegerProperty inherited;
	
protected:
	Classes::TIdentToInt FIdentToInt;
	Classes::TIntToIdent FIntToIdent;
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual bool __fastcall GetIsEnumerable(void);
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	
public:
	__fastcall TElIdentProperty(void);
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElIdentProperty(void) { }
	
};


class DELPHICLASS TSetElement;
class PASCALIMPLEMENTATION TSetElement : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
public:
	Typinfo::TPropInfo *PropInfo;
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TSetElement(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TSetElement(void) : Classes::TPersistent() { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elrttiinspector */
using namespace Elrttiinspector;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElrttiinspectorHPP
