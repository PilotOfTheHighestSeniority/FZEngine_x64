// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinspropinsp.pas' rev: 20.00

#ifndef LmdinspropinspHPP
#define LmdinspropinspHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Grids.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Masks.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdhashtable.hpp>	// Pascal unit
#include <Lmdinsclass.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit
#include <Lmdinsproppage.hpp>	// Pascal unit
#include <Lmdinseditorutils.hpp>	// Pascal unit
#include <Lmdinseditorwnds.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinspropinsp
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDPropertyInspector;
class PASCALIMPLEMENTATION ELMDPropertyInspector : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPropertyInspector(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPropertyInspector(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPropertyInspector(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPropertyInspector(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPropertyInspector(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPropertyInspector(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPropertyInspector(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPropertyInspector(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPropertyInspector(void) { }
	
};


class DELPHICLASS ELMDPropEditor;
class PASCALIMPLEMENTATION ELMDPropEditor : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPropEditor(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPropEditor(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPropEditor(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPropEditor(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPropEditor(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPropEditor(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPropEditor(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPropEditor(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPropEditor(void) { }
	
};


typedef TMetaClass* TLMDPropEditorClass;

class DELPHICLASS ILMDProperty;
class PASCALIMPLEMENTATION ILMDProperty : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	virtual Lmdtypes::TLMDString __fastcall Name(void) = 0 ;
	virtual Typinfo::PTypeInfo __fastcall PropType(void) = 0 ;
	virtual Typinfo::PPropInfo __fastcall RTTIPropInfo(void);
	virtual bool __fastcall IsReadable(void) = 0 ;
	virtual bool __fastcall IsWritable(void) = 0 ;
	virtual bool __fastcall IsDefaultValue(Classes::TPersistent* Instance) = 0 ;
	virtual System::Extended __fastcall GetFloatValue(Classes::TPersistent* Instance);
	virtual __int64 __fastcall GetInt64Value(Classes::TPersistent* Instance);
	virtual int __fastcall GetOrdValue(Classes::TPersistent* Instance);
	virtual System::UnicodeString __fastcall GetStrValue(Classes::TPersistent* Instance);
	virtual System::WideString __fastcall GetWideStrValue(Classes::TPersistent* Instance);
	virtual System::Variant __fastcall GetVariantValue(Classes::TPersistent* Instance);
	virtual System::TObject* __fastcall GetObjectValue(Classes::TPersistent* Instance);
	virtual void __fastcall SetFloatValue(Classes::TPersistent* Instance, System::Extended AValue);
	virtual void __fastcall SetInt64Value(Classes::TPersistent* Instance, __int64 AValue);
	virtual void __fastcall SetOrdValue(Classes::TPersistent* Instance, int AValue);
	virtual void __fastcall SetStrValue(Classes::TPersistent* Instance, const System::UnicodeString AValue);
	virtual void __fastcall SetWideStrValue(Classes::TPersistent* Instance, const System::WideString AValue);
	virtual void __fastcall SetVariantValue(Classes::TPersistent* Instance, const System::Variant &AValue);
	virtual void __fastcall SetObjectValue(Classes::TPersistent* Instance, System::TObject* AValue);
public:
	/* TObject.Create */ inline __fastcall ILMDProperty(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~ILMDProperty(void) { }
	
};


#pragma option push -b-
enum TLMDPropAttr { praValueList, praSubProperties, praDialog, praMultiSelect, praSortList, praReadOnly, praVolatileSubProperties, praNotNestable, praAutoUpdate, praOwnerDrawValues, praComponentRef };
#pragma option pop

typedef Set<TLMDPropAttr, praValueList, praComponentRef>  TLMDPropAttrs;

struct TLMDPropEditorPropListItem
{
	
public:
	Classes::TPersistent* Instance;
	ILMDProperty* PropInfo;
};


struct TLMDPropertyInspectorEditorDescr
{
	
public:
	Typinfo::TTypeInfo *TypeInfo;
	System::TClass ObjectClass;
	Lmdtypes::TLMDString PropName;
	TLMDPropEditorClass EditorClass;
};


typedef StaticArray<TLMDPropEditorPropListItem, 1024> TLMDPropEditorPropList;

typedef TLMDPropEditorPropList *PLMDPropEditorPropList;

class DELPHICLASS TLMDPropEditor;
class DELPHICLASS TLMDCustomPropertyInspector;
class DELPHICLASS TLMDPropertyInspectorPageItem;
class PASCALIMPLEMENTATION TLMDPropEditor : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDCustomPropertyInspector* FPropInsp;
	TLMDPropertyInspectorPageItem* FPageItem;
	TLMDPropEditorPropList *FPropList;
	bool FOwnPropList;
	int FPropCount;
	void *FTmpData;
	TLMDPropEditor* FParentObjEditor;
	Lmdtypes::TLMDString __fastcall DoGetValue();
	Typinfo::PTypeInfo __fastcall GetPropTypeInfo(void);
	
protected:
	void __fastcall Change(void);
	void __fastcall SetPropEntry(int AIndex, Classes::TPersistent* AInstance, ILMDProperty* APropInfo);
	virtual Lmdtypes::TLMDString __fastcall GetValue();
	virtual void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	virtual TLMDPropAttrs __fastcall GetAttrs(void);
	virtual void __fastcall GetValues(Classes::TStrings* AValues);
	virtual void __fastcall GetSubProps(Classes::TList* AResult);
	virtual Lmdtypes::TLMDString __fastcall GetPropName();
	virtual bool __fastcall AllEqual(void);
	virtual void __fastcall Edit(void);
	virtual void __fastcall ValuesMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall ValuesMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall ValuesDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	System::Extended __fastcall GetFloatValue(int AIndex);
	__int64 __fastcall GetInt64Value(int AIndex);
	int __fastcall GetOrdValue(int AIndex);
	System::UnicodeString __fastcall GetStrValue(int AIndex);
	System::WideString __fastcall GetWideStrValue(int AIndex);
	System::Variant __fastcall GetVarValue(int AIndex);
	System::TObject* __fastcall GetObjectValue(int AIndex);
	Lmdtypes::TLMDString __fastcall GetEventValue(int AIndex);
	Lmdtypes::TLMDString __fastcall GetDefaultEventHandlerName(int AIndex);
	void __fastcall GetExistingEventHandlers(Classes::TStrings* AResult);
	Classes::TComponent* __fastcall GetCompRef(const Lmdtypes::TLMDString ACompName);
	Lmdtypes::TLMDString __fastcall GetCompRefName(Classes::TComponent* AComponent);
	void __fastcall GetCompRefList(Classes::TComponentClass AClass, Classes::TList* AResult);
	void __fastcall SetFloatValue(System::Extended Value);
	void __fastcall SetInt64Value(__int64 Value);
	void __fastcall SetOrdValue(int Value);
	void __fastcall SetStrValue(const System::UnicodeString Value);
	void __fastcall SetWideStrValue(const System::WideString Value);
	void __fastcall SetVarValue(const System::Variant &Value);
	void __fastcall SetObjectValue(const System::TObject* Value);
	void __fastcall SetEventValue(const Lmdtypes::TLMDString Value);
	void __fastcall ShowEventHandler(const Lmdtypes::TLMDString AValue);
	void __fastcall GetPropEditors(TLMDPropEditor* AParentObjEditor, Classes::TList* AObjList, bool AOnlyNestable, bool AIsSubProp, Classes::TList* AResult);
	
public:
	__fastcall virtual TLMDPropEditor(TLMDCustomPropertyInspector* APropInsp, TLMDPropEditor* AParentObjEditor, int APropCount, void * APropList);
	__fastcall virtual ~TLMDPropEditor(void);
	bool __fastcall CreateEditorWndCbs(Classes::TPersistent* AEditedObject, /* out */ Lmdinseditorwnds::TLMDEditorWindowCallbacks* &AResult);
	ILMDProperty* __fastcall GetPropInfo(int AIndex);
	Classes::TPersistent* __fastcall GetInstance(int AIndex);
	bool __fastcall IsWrittenProperty(void);
	__property TLMDCustomPropertyInspector* PropInsp = {read=FPropInsp};
	__property Lmdtypes::TLMDString PropName = {read=GetPropName};
	__property Typinfo::PTypeInfo PropTypeInfo = {read=GetPropTypeInfo};
	__property int PropCount = {read=FPropCount, nodefault};
	__property Lmdtypes::TLMDString Value = {read=DoGetValue, write=SetValue};
	__property TLMDPropEditor* ParentObjEditor = {read=FParentObjEditor};
};


class DELPHICLASS TLMDNestedPropEditor;
class PASCALIMPLEMENTATION TLMDNestedPropEditor : public TLMDPropEditor
{
	typedef TLMDPropEditor inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetPropName();
	
public:
	__fastcall TLMDNestedPropEditor(TLMDPropEditor* AParent);
	__fastcall virtual ~TLMDNestedPropEditor(void);
};


class PASCALIMPLEMENTATION TLMDPropertyInspectorPageItem : public Lmdinsproppage::TLMDPropsPageItem
{
	typedef Lmdinsproppage::TLMDPropsPageItem inherited;
	
private:
	TLMDPropEditor* FEditor;
	Lmdtypes::TLMDString FDisplayValue;
	Lmdtypes::TLMDString FEditValue;
	void __fastcall DeGetPickList(Classes::TStrings* AResult);
	void __fastcall SetEditor(const TLMDPropEditor* Value);
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetDisplayValue();
	virtual Lmdtypes::TLMDString __fastcall GetEditValue();
	virtual void __fastcall SetEditValue(const Lmdtypes::TLMDString Value, bool AForce);
	virtual void __fastcall GetEditPickList(Classes::TStrings* APickList);
	DYNAMIC void __fastcall EditButtonClick(void);
	DYNAMIC void __fastcall EditDblClick(void);
	virtual void __fastcall PickListMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall PickListMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall PickListDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	
public:
	__fastcall virtual ~TLMDPropertyInspectorPageItem(void);
	void __fastcall UpdateParams(void);
	bool __fastcall CanEdit(void);
	void __fastcall Edit(void);
	__property TLMDPropEditor* Editor = {read=FEditor, write=SetEditor};
public:
	/* TLMDPropsPageItem.Create */ inline __fastcall virtual TLMDPropertyInspectorPageItem(Lmdinsproppage::TLMDCustomPropsPage* AOwner, Lmdinsproppage::TLMDPropsPageItem* AParent) : Lmdinsproppage::TLMDPropsPageItem(AOwner, AParent) { }
	
};


class DELPHICLASS TLMDPropertyInspectorItem;
class DELPHICLASS TLMDPropertyInspectorItems;
class DELPHICLASS TLMDPropertyInspectorCategory;
class PASCALIMPLEMENTATION TLMDPropertyInspectorItem : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	TLMDPropertyInspectorItem* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	Classes::TList* FItems;
	TLMDPropertyInspectorItems* FOwnerItems;
	TLMDPropertyInspectorItem* FParent;
	TLMDPropertyInspectorPageItem* FPageItem;
	void __fastcall InsertItem(TLMDPropertyInspectorItem* AItem);
	void __fastcall RemoveItem(TLMDPropertyInspectorItem* AItem);
	void __fastcall Clear(void);
	TLMDPropertyInspectorItem* __fastcall GetItems(int AIndex);
	bool __fastcall GetActive(void);
	bool __fastcall GetExpanded(void);
	int __fastcall GetLevel(void);
	TLMDCustomPropertyInspector* __fastcall GetOwner(void);
	ILMDProperty* __fastcall GetPropInfo(int AIndex);
	void __fastcall SetActive(const bool Value);
	int __fastcall GetCount(void);
	Typinfo::PTypeInfo __fastcall GetTypeInfo(void);
	Lmdtypes::TLMDString __fastcall GetPropName();
	Lmdtypes::TLMDString __fastcall GetValue();
	void __fastcall SetValue(const Lmdtypes::TLMDString Value);
	TLMDPropertyInspectorCategory* __fastcall GetParentCategory(void);
	
public:
	__fastcall TLMDPropertyInspectorItem(TLMDPropertyInspectorItems* AOwnerItems, TLMDPropertyInspectorItem* AParent, TLMDPropertyInspectorPageItem* APageItem);
	__fastcall virtual ~TLMDPropertyInspectorItem(void);
	void __fastcall Expand(void);
	void __fastcall Collapse(void);
	bool __fastcall CanEdit(void);
	void __fastcall Edit(void);
	Types::TRect __fastcall DisplayRect(bool ACaption, bool AValue);
	int __fastcall IndexOf(TLMDPropertyInspectorItem* AItem);
	TLMDPropertyInspectorItem* __fastcall Find(const Lmdtypes::TLMDString APropName, Typinfo::PTypeInfo ATypeInfo = (void *)(0x0));
	TLMDPropertyInspectorItem* __fastcall ItemBy(const Lmdtypes::TLMDString APropName, Typinfo::PTypeInfo ATypeInfo = (void *)(0x0));
	__property Lmdtypes::TLMDString PropName = {read=GetPropName};
	__property ILMDProperty* PropInfo[int AIndex] = {read=GetPropInfo};
	__property Typinfo::PTypeInfo TypeInfo = {read=GetTypeInfo};
	__property Lmdtypes::TLMDString Value = {read=GetValue, write=SetValue};
	__property TLMDCustomPropertyInspector* Owner = {read=GetOwner};
	__property TLMDPropertyInspectorItem* Parent = {read=FParent};
	__property TLMDPropertyInspectorCategory* ParentCategory = {read=GetParentCategory};
	__property bool Active = {read=GetActive, write=SetActive, nodefault};
	__property bool Expanded = {read=GetExpanded, nodefault};
	__property int Level = {read=GetLevel, nodefault};
	__property int Count = {read=GetCount, nodefault};
	__property TLMDPropertyInspectorItem* Items[int AIndex] = {read=GetItems/*, default*/};
};


class PASCALIMPLEMENTATION TLMDPropertyInspectorItems : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	TLMDPropertyInspectorItem* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	Classes::TList* FItems;
	TLMDCustomPropertyInspector* FOwner;
	void __fastcall InsertItem(TLMDPropertyInspectorItem* AItem);
	void __fastcall RemoveItem(TLMDPropertyInspectorItem* AItem);
	void __fastcall Clear(void);
	int __fastcall GetCount(void);
	TLMDPropertyInspectorItem* __fastcall GetItems(int AIndex);
	
public:
	__fastcall TLMDPropertyInspectorItems(TLMDCustomPropertyInspector* AOwner);
	__fastcall virtual ~TLMDPropertyInspectorItems(void);
	int __fastcall IndexOf(TLMDPropertyInspectorItem* AItem);
	TLMDPropertyInspectorItem* __fastcall Find(const Lmdtypes::TLMDString APropName, Typinfo::PTypeInfo ATypeInfo = (void *)(0x0));
	TLMDPropertyInspectorItem* __fastcall ItemBy(const Lmdtypes::TLMDString APropName, Typinfo::PTypeInfo ATypeInfo = (void *)(0x0));
	__property TLMDCustomPropertyInspector* Owner = {read=FOwner};
	__property int Count = {read=GetCount, nodefault};
	__property TLMDPropertyInspectorItem* Items[int AIndex] = {read=GetItems/*, default*/};
};


class DELPHICLASS TLMDPropertyInspectorCategories;
class PASCALIMPLEMENTATION TLMDPropertyInspectorCategory : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	TLMDPropertyInspectorItem* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	TLMDPropertyInspectorCategories* FOwnerCategories;
	TLMDPropertyInspectorPageItem* FPageItem;
	int __fastcall GetCount(void);
	TLMDPropertyInspectorItem* __fastcall GetItems(int AIndex);
	bool __fastcall GetExpanded(void);
	Lmdtypes::TLMDString __fastcall GetName();
	TLMDCustomPropertyInspector* __fastcall GetOwner(void);
	bool __fastcall GetActive(void);
	void __fastcall SetActive(const bool Value);
	
public:
	__fastcall TLMDPropertyInspectorCategory(TLMDPropertyInspectorCategories* AOwnerCategories, TLMDPropertyInspectorPageItem* APageItem);
	__fastcall virtual ~TLMDPropertyInspectorCategory(void);
	void __fastcall Expand(void);
	void __fastcall Collapse(void);
	Types::TRect __fastcall DisplayRect();
	int __fastcall IndexOf(TLMDPropertyInspectorItem* AItem);
	TLMDPropertyInspectorItem* __fastcall Find(const Lmdtypes::TLMDString APropName, Typinfo::PTypeInfo ATypeInfo = (void *)(0x0));
	TLMDPropertyInspectorItem* __fastcall ItemBy(const Lmdtypes::TLMDString APropName, Typinfo::PTypeInfo ATypeInfo = (void *)(0x0));
	__property int Count = {read=GetCount, nodefault};
	__property TLMDPropertyInspectorItem* Items[int AIndex] = {read=GetItems/*, default*/};
	__property Lmdtypes::TLMDString Name = {read=GetName};
	__property TLMDCustomPropertyInspector* Owner = {read=GetOwner};
	__property bool Expanded = {read=GetExpanded, nodefault};
	__property bool Active = {read=GetActive, write=SetActive, nodefault};
};


class PASCALIMPLEMENTATION TLMDPropertyInspectorCategories : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	TLMDPropertyInspectorCategory* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	Classes::TList* FItems;
	TLMDCustomPropertyInspector* FOwner;
	void __fastcall InsertItem(TLMDPropertyInspectorCategory* AItem);
	void __fastcall RemoveItem(TLMDPropertyInspectorCategory* AItem);
	void __fastcall Clear(void);
	int __fastcall GetCount(void);
	TLMDPropertyInspectorCategory* __fastcall GetItems(int AIndex);
	
public:
	__fastcall TLMDPropertyInspectorCategories(TLMDCustomPropertyInspector* AOwner);
	__fastcall virtual ~TLMDPropertyInspectorCategories(void);
	int __fastcall IndexOf(TLMDPropertyInspectorCategory* AItem);
	TLMDPropertyInspectorCategory* __fastcall Find(const Lmdtypes::TLMDString AName);
	TLMDPropertyInspectorCategory* __fastcall ItemBy(const Lmdtypes::TLMDString AName);
	__property TLMDCustomPropertyInspector* Owner = {read=FOwner};
	__property int Count = {read=GetCount, nodefault};
	__property TLMDPropertyInspectorCategory* Items[int AIndex] = {read=GetItems/*, default*/};
};


class DELPHICLASS TLMDPropertyInspectorDefiner;
class PASCALIMPLEMENTATION TLMDPropertyInspectorDefiner : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDCustomPropertyInspector* FOwner;
	Classes::TList* FResult;
	
public:
	__fastcall TLMDPropertyInspectorDefiner(TLMDCustomPropertyInspector* AOwner, Classes::TList* AResult);
	void __fastcall DefineProperty(const Lmdtypes::TLMDString AName, Typinfo::PTypeInfo AType, bool AIsReadable = true, bool AIsWritable = true, void * AUserData = (void *)(0x0));
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPropertyInspectorDefiner(void) { }
	
};


class DELPHICLASS TLMDPropertyInspectorDynValue;
class PASCALIMPLEMENTATION TLMDPropertyInspectorDynValue : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Typinfo::TTypeInfo *FType;
	void *FBuffer;
	bool *FIsDefault;
	void __fastcall CheckType(Typinfo::TTypeKinds AKinds);
	bool __fastcall GetIsDefault(void);
	System::Extended __fastcall GetAsFloat(void);
	__int64 __fastcall GetAsInt64(void);
	System::TObject* __fastcall GetAsObject(void);
	int __fastcall GetAsOrd(void);
	System::UnicodeString __fastcall GetAsStr();
	System::Variant __fastcall GetAsVariant();
	System::WideString __fastcall GetAsWideStr();
	void __fastcall SetIsDefault(bool AValue);
	void __fastcall SetAsFloat(System::Extended AValue);
	void __fastcall SetAsInt64(__int64 AValue);
	void __fastcall SetAsOrd(int AValue);
	void __fastcall SetAsStr(const System::UnicodeString AValue);
	void __fastcall SetAsWideStr(const System::WideString AValue);
	void __fastcall SetAsVariant(const System::Variant &AValue);
	void __fastcall SetAsObject(System::TObject* AValue);
	
public:
	__fastcall TLMDPropertyInspectorDynValue(Typinfo::PTypeInfo AType, void * ABuffer, System::PBoolean AIsDefault);
	__property bool IsDefault = {read=GetIsDefault, write=SetIsDefault, nodefault};
	__property System::Extended AsFloat = {read=GetAsFloat, write=SetAsFloat};
	__property __int64 AsInt64 = {read=GetAsInt64, write=SetAsInt64};
	__property int AsOrd = {read=GetAsOrd, write=SetAsOrd, nodefault};
	__property System::UnicodeString AsStr = {read=GetAsStr, write=SetAsStr};
	__property System::WideString AsWideStr = {read=GetAsWideStr, write=SetAsWideStr};
	__property System::Variant AsVariant = {read=GetAsVariant, write=SetAsVariant};
	__property System::TObject* AsObject = {read=GetAsObject, write=SetAsObject};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPropertyInspectorDynValue(void) { }
	
};


typedef void __fastcall (__closure *TLMDPropertyInspectorOnFilterProp)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, bool AIsSubProp, bool &AIncludeProp);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetCaptionColor)(System::TObject* Sender, TLMDPropertyInspectorItem* AItem, Graphics::TColor &AColor);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetEditorClass)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, TLMDPropEditorClass &AEditorClass);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnCompare)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* APropInfo1, ILMDProperty* APropInfo2, int &ACompare);

typedef void __fastcall (__closure *TLMDPropertyInspectorItemEvent)(System::TObject* Sender, TLMDPropertyInspectorItem* AItem);

typedef void __fastcall (__closure *TLMDPropertyInspectorCategoryEvent)(System::TObject* Sender, TLMDPropertyInspectorCategory* ACategory);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnTranslateProp)(System::TObject* Sender, const Lmdtypes::TLMDString APropName, Lmdtypes::TLMDString &ATranslatedName);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetCompRef)(System::TObject* Sender, const Lmdtypes::TLMDString ACompName, Classes::TComponent* &AComponent);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetCompRefName)(System::TObject* Sender, Classes::TComponent* AComponent, Lmdtypes::TLMDString &AName);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetCompRefList)(System::TObject* Sender, Classes::TComponentClass AClass, Classes::TList* AResult);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetUniqueCompName)(System::TObject* Sender, const Lmdtypes::TLMDString ABaseName, Lmdtypes::TLMDString &AUniqueName);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetEventValue)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, Lmdtypes::TLMDString &AResult);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnSetEventValue)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, const Lmdtypes::TLMDString AValue);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetDefaultEventHandlerName)(System::TObject* Sender, Classes::TPersistent* AInstance, const Lmdtypes::TLMDString AEventName, Typinfo::PTypeInfo AEventTypeInfo, Lmdtypes::TLMDString &AResult);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnGetExistingEventHandlers)(System::TObject* Sender, Typinfo::PTypeInfo AEventTypeInfo, Classes::TStrings* AResult);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnEnsureEventHandlerSource)(System::TObject* Sender, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AOldName, Typinfo::PTypeInfo AEventTypeInfo, bool AShowSource);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnDynPropsDefine)(System::TObject* Sender, Classes::TPersistent* AInstance, TLMDPropertyInspectorDefiner* ADefiner);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnDynPropGetValue)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* AProperty, void * AUserData, TLMDPropertyInspectorDynValue* AResult);

typedef void __fastcall (__closure *TLMDPropertyInspectorOnDynPropSetValue)(System::TObject* Sender, Classes::TPersistent* AInstance, ILMDProperty* AProperty, void * AUserData, TLMDPropertyInspectorDynValue* AValue);

#pragma option push -b-
enum Lmdinspropinsp__31 { pisObjectsLocked, pisVolatilingSubProperties };
#pragma option pop

typedef Set<Lmdinspropinsp__31, pisObjectsLocked, pisVolatilingSubProperties>  TLMDPropertyInspectorState;

#pragma option push -b-
enum TLMDPropertyInspectorPropKind { pkProperties, pkEvents, pkReadOnly };
#pragma option pop

typedef Set<TLMDPropertyInspectorPropKind, pkProperties, pkReadOnly>  TLMDPropertyInspectorPropKinds;

#pragma option push -b-
enum TLMDPropertyInspectorSortType { stCaption, stNone, stCustom };
#pragma option pop

#pragma option push -b-
enum TLMDPropertyInspectorArrangeKind { akByName, akByCategory };
#pragma option pop

#pragma option push -b-
enum Lmdinspropinsp__41 { pimoAddDefaultItems };
#pragma option pop

typedef Set<Lmdinspropinsp__41, pimoAddDefaultItems, pimoAddDefaultItems>  TLMDPropertyInspectorMenuOptions;

class PASCALIMPLEMENTATION TLMDCustomPropertyInspector : public Lmdinsproppage::TLMDCustomPropsPage
{
	typedef Lmdinsproppage::TLMDCustomPropsPage inherited;
	
private:
	typedef DynamicArray<TLMDPropertyInspectorEditorDescr> _TLMDCustomPropertyInspector__1;
	
	
private:
	TLMDPropertyInspectorState FState;
	TLMDPropertyInspectorItems* FItems;
	TLMDPropertyInspectorCategories* FCategories;
	Classes::TStrings* FObjectsCategories;
	_TLMDCustomPropertyInspector__1 FEditors;
	bool FAutoCompRefs;
	bool FAutoEvents;
	Classes::TNotifyEvent FOnChange;
	TLMDPropertyInspectorPropKinds FPropKinds;
	TLMDPropertyInspectorOnFilterProp FOnFilterProp;
	Graphics::TColor FComponentRefColor;
	Graphics::TColor FComponentRefPropColor;
	bool FExpandComponentRefs;
	bool FReadOnly;
	void *FDesigner;
	System::TObject* FCategoryList;
	Menus::TPopupMenu* FTempMenu;
	TLMDPropertyInspectorOnGetCaptionColor FOnGetCaptionColor;
	TLMDPropertyInspectorOnGetEditorClass FOnGetEditorClass;
	TLMDPropertyInspectorSortType FSortType;
	TLMDPropertyInspectorOnCompare FOnCompare;
	TLMDPropertyInspectorItemEvent FOnExpanded;
	TLMDPropertyInspectorItemEvent FOnCollapsed;
	TLMDPropertyInspectorCategoryEvent FOnCategoryExpanded;
	TLMDPropertyInspectorOnTranslateProp FOnTranslateProp;
	TLMDPropertyInspectorArrangeKind FArrangeKind;
	bool FHighlightNonDefaultValues;
	bool FExpandedCategories;
	TLMDPropertyInspectorMenuOptions FMenuOptions;
	TLMDPropertyInspectorOnGetCompRef FOnGetCompRef;
	TLMDPropertyInspectorOnGetCompRefList FOnGetCompRefList;
	TLMDPropertyInspectorOnGetCompRefName FOnGetCompRefName;
	TLMDPropertyInspectorOnGetEventValue FOnGetEventValue;
	TLMDPropertyInspectorOnSetEventValue FOnSetEventValue;
	TLMDPropertyInspectorOnGetExistingEventHandlers FOnGetExistingEventHandlers;
	TLMDPropertyInspectorOnEnsureEventHandlerSource FOnEnsureEventHandlerSource;
	TLMDPropertyInspectorOnGetDefaultEventHandlerName FOnGetDefaultEventHandlerName;
	TLMDPropertyInspectorOnGetUniqueCompName FOnGetUniqueCompName;
	TLMDPropertyInspectorOnDynPropsDefine FOnDynPropsDefine;
	TLMDPropertyInspectorOnDynPropGetValue FOnDynPropGetValue;
	TLMDPropertyInspectorOnDynPropSetValue FOnDynPropSetValue;
	void __fastcall AddDefaultMenuItems(Menus::TPopupMenu* AMenu);
	void __fastcall ClearTempMenuItems(Menus::TPopupMenu* AMenu);
	void __fastcall RecreateItems(bool ARestoreState = true);
	void __fastcall CreateItemOrCategory(TLMDPropertyInspectorPageItem* APageItem);
	Lmdinsproppage::TLMDPropsPageItems* __fastcall PageItems(void);
	Lmdinsproppage::TLMDPropsPageItem* __fastcall ActivePageItem(void);
	void __fastcall PageItemVolatileCollapses(TLMDPropertyInspectorPageItem* AItem);
	void __fastcall EditorChange(TLMDPropEditor* AEditor);
	void __fastcall RegisterStandatdEditors(void);
	void __fastcall RegisterStandardCategories(void);
	TLMDPropEditorClass __fastcall GetTypeKindEditorClass(Typinfo::PTypeInfo ATypeInfo);
	int __fastcall IndexOfEditor(Typinfo::PTypeInfo ATypeInfo, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName, TLMDPropEditorClass AEditorClass);
	void __fastcall DoRegisterPropCategory(const Lmdtypes::TLMDString ACategoryName, Typinfo::PTypeInfo ATypeInfo, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName);
	void __fastcall DoUnregisterPropCategory(const Lmdtypes::TLMDString ACategoryName, Typinfo::PTypeInfo ATypeInfo, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName);
	void __fastcall CheckObjectsLock(void);
	HIDESBASE TLMDPropertyInspectorItem* __fastcall GetActiveItem(void);
	TLMDPropertyInspectorCategory* __fastcall GetActiveCategory(void);
	void __fastcall SetPropKinds(const TLMDPropertyInspectorPropKinds Value);
	void __fastcall SetComponentRefColor(const Graphics::TColor Value);
	void __fastcall SetComponentRefPropColor(const Graphics::TColor Value);
	void __fastcall SetExpandComponentRefs(const bool Value);
	void __fastcall SetReadOnly(const bool Value);
	void __fastcall SetDesigner(const void * Value);
	void __fastcall SetSortType(const TLMDPropertyInspectorSortType Value);
	void __fastcall SetArrangeKind(const TLMDPropertyInspectorArrangeKind Value);
	void __fastcall SetHighlightNonDefaultValues(const bool Value);
	void __fastcall SetExpandedCategories(const bool Value);
	
protected:
	virtual Lmdinsproppage::TLMDPropsPageItem* __fastcall CreateItem(Lmdinsproppage::TLMDPropsPageItem* AParent);
	virtual void __fastcall ItemDestroying(Lmdinsproppage::TLMDPropsPageItem* AItem);
	virtual void __fastcall ItemExpanded(Lmdinsproppage::TLMDPropsPageItem* AItem);
	virtual void __fastcall ItemCollapsed(Lmdinsproppage::TLMDPropsPageItem* AItem);
	virtual Graphics::TColor __fastcall GetItemCaptionColor(Lmdinsproppage::TLMDPropsPageItem* AItem);
	DYNAMIC void __fastcall DoContextPopup(const Types::TPoint &MousePos, bool &Handled);
	virtual void __fastcall GetObjects(Classes::TList* AResult) = 0 ;
	virtual void __fastcall SetObjects(Classes::TList* AObjects) = 0 ;
	virtual Lmdinseditorwnds::TLMDEditorWindowManager* __fastcall DetectEditorWindowManager(Classes::TPersistent* AEditedObject);
	virtual void __fastcall ObjectsChanged(void);
	virtual void __fastcall DoDynPropsDefine(Classes::TPersistent* AInstance, TLMDPropertyInspectorDefiner* ADefiner);
	virtual void __fastcall DoDynPropGetValue(Classes::TPersistent* AInstance, ILMDProperty* AProperty, void * AUserData, TLMDPropertyInspectorDynValue* AResult);
	virtual void __fastcall DoDynPropSetValue(Classes::TPersistent* AInstance, ILMDProperty* AProperty, void * AUserData, TLMDPropertyInspectorDynValue* AValue);
	virtual void __fastcall DoGetCompRef(TLMDPropEditor* AEditor, const Lmdtypes::TLMDString ACompName, Classes::TComponent* &AComponent);
	virtual void __fastcall DoGetCompRefName(TLMDPropEditor* AEditor, Classes::TComponent* AComponent, Lmdtypes::TLMDString &AName);
	virtual void __fastcall DoGetCompRefList(TLMDPropEditor* AEditor, Classes::TComponentClass AClass, Classes::TList* AResult);
	virtual void __fastcall DoGetEventValue(TLMDPropEditor* AEditor, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, Lmdtypes::TLMDString &AResult);
	virtual void __fastcall DoSetEventValue(TLMDPropEditor* AEditor, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, const Lmdtypes::TLMDString AValue);
	virtual void __fastcall DoGetDefaultEventHandlerName(TLMDPropEditor* AEditor, Classes::TPersistent* AInstance, const Lmdtypes::TLMDString AEventName, Typinfo::PTypeInfo AEventTypeInfo, Lmdtypes::TLMDString &AResult);
	virtual void __fastcall DoGetExistingEventHandlers(TLMDPropEditor* AEditor, Typinfo::PTypeInfo AEventTypeInfo, Classes::TStrings* AResult);
	virtual void __fastcall DoEnsureEventHandlerSource(TLMDPropEditor* AEditor, const Lmdtypes::TLMDString AName, const Lmdtypes::TLMDString AOldName, Typinfo::PTypeInfo AEventTypeInfo, bool AShowSource);
	virtual void __fastcall DoGetUniqueCompName(Classes::TComponent* AComponent, Lmdtypes::TLMDString &AUniqueName);
	virtual void __fastcall DoChange(TLMDPropEditor* AEditor);
	virtual void __fastcall GetEditorClass(bool AIsSubProp, Classes::TPersistent* AInstance, ILMDProperty* APropInfo, TLMDPropEditorClass &AEditorClass);
	virtual void __fastcall FilterProp(Classes::TPersistent* AInstance, ILMDProperty* APropInfo, bool AIsSubProp, bool &AIncludeProp);
	Lmdtypes::TLMDString __fastcall TranslateProp(const Lmdtypes::TLMDString APropName);
	virtual void __fastcall Expanded(TLMDPropertyInspectorItem* AItem);
	virtual void __fastcall Collapsed(TLMDPropertyInspectorItem* AItem);
	virtual void __fastcall CategoryExpanded(TLMDPropertyInspectorCategory* ACategory);
	virtual void __fastcall CategoryCollapsed(TLMDPropertyInspectorCategory* ACategory);
	virtual void __fastcall GetCaptionColor(TLMDPropertyInspectorItem* AItem, Graphics::TColor &AColor);
	virtual void __fastcall CustomCompare(Classes::TPersistent* AInstance, ILMDProperty* APropInfo1, ILMDProperty* APropInfo2, int &ACompare);
	__property TLMDPropertyInspectorState State = {read=FState, nodefault};
	__property TLMDPropertyInspectorItem* ActiveItem = {read=GetActiveItem};
	__property TLMDPropertyInspectorCategory* ActiveCategory = {read=GetActiveCategory};
	__property TLMDPropertyInspectorItems* Items = {read=FItems};
	__property TLMDPropertyInspectorCategories* Categories = {read=FCategories};
	__property Classes::TStrings* ObjectsCategories = {read=FObjectsCategories};
	__property void * Designer = {read=FDesigner, write=SetDesigner};
	__property TLMDPropertyInspectorPropKinds PropKinds = {read=FPropKinds, write=SetPropKinds, default=1};
	__property Graphics::TColor ComponentRefColor = {read=FComponentRefColor, write=SetComponentRefColor, default=128};
	__property Graphics::TColor ComponentRefPropColor = {read=FComponentRefPropColor, write=SetComponentRefPropColor, default=32768};
	__property bool ExpandComponentRefs = {read=FExpandComponentRefs, write=SetExpandComponentRefs, default=1};
	__property bool ReadOnly = {read=FReadOnly, write=SetReadOnly, default=0};
	__property TLMDPropertyInspectorSortType SortType = {read=FSortType, write=SetSortType, default=0};
	__property TLMDPropertyInspectorArrangeKind ArrangeKind = {read=FArrangeKind, write=SetArrangeKind, default=0};
	__property bool HighlightNonDefaultValues = {read=FHighlightNonDefaultValues, write=SetHighlightNonDefaultValues, default=1};
	__property bool ExpandedCategories = {read=FExpandedCategories, write=SetExpandedCategories, default=0};
	__property TLMDPropertyInspectorMenuOptions MenuOptions = {read=FMenuOptions, write=FMenuOptions, default=0};
	__property TLMDPropertyInspectorOnFilterProp OnFilterProp = {read=FOnFilterProp, write=FOnFilterProp};
	__property TLMDPropertyInspectorOnTranslateProp OnTranslateProp = {read=FOnTranslateProp, write=FOnTranslateProp};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TLMDPropertyInspectorOnGetCaptionColor OnGetCaptionColor = {read=FOnGetCaptionColor, write=FOnGetCaptionColor};
	__property TLMDPropertyInspectorOnGetEditorClass OnGetEditorClass = {read=FOnGetEditorClass, write=FOnGetEditorClass};
	__property TLMDPropertyInspectorOnCompare OnCompare = {read=FOnCompare, write=FOnCompare};
	__property TLMDPropertyInspectorItemEvent OnExpanded = {read=FOnExpanded, write=FOnExpanded};
	__property TLMDPropertyInspectorItemEvent OnCollapsed = {read=FOnCollapsed, write=FOnCollapsed};
	__property TLMDPropertyInspectorCategoryEvent OnCategoryExpanded = {read=FOnCategoryExpanded, write=FOnCategoryExpanded};
	__property TLMDPropertyInspectorCategoryEvent OnCategoryCollapsed = {read=FOnCategoryExpanded, write=FOnCategoryExpanded};
	__property TLMDPropertyInspectorOnGetCompRef OnGetCompRef = {read=FOnGetCompRef, write=FOnGetCompRef};
	__property TLMDPropertyInspectorOnGetCompRefName OnGetCompRefName = {read=FOnGetCompRefName, write=FOnGetCompRefName};
	__property TLMDPropertyInspectorOnGetCompRefList OnGetCompRefList = {read=FOnGetCompRefList, write=FOnGetCompRefList};
	__property TLMDPropertyInspectorOnGetEventValue OnGetEventValue = {read=FOnGetEventValue, write=FOnGetEventValue};
	__property TLMDPropertyInspectorOnSetEventValue OnSetEventValue = {read=FOnSetEventValue, write=FOnSetEventValue};
	__property TLMDPropertyInspectorOnGetDefaultEventHandlerName OnGetDefaultEventHandlerName = {read=FOnGetDefaultEventHandlerName, write=FOnGetDefaultEventHandlerName};
	__property TLMDPropertyInspectorOnGetExistingEventHandlers OnGetExistingEventHandlers = {read=FOnGetExistingEventHandlers, write=FOnGetExistingEventHandlers};
	__property TLMDPropertyInspectorOnEnsureEventHandlerSource OnEnsureEventHandlerSource = {read=FOnEnsureEventHandlerSource, write=FOnEnsureEventHandlerSource};
	__property TLMDPropertyInspectorOnGetUniqueCompName OnGetUniqueCompName = {read=FOnGetUniqueCompName, write=FOnGetUniqueCompName};
	__property TLMDPropertyInspectorOnDynPropsDefine OnDynPropsDefine = {read=FOnDynPropsDefine, write=FOnDynPropsDefine};
	__property TLMDPropertyInspectorOnDynPropGetValue OnDynPropGetValue = {read=FOnDynPropGetValue, write=FOnDynPropGetValue};
	__property TLMDPropertyInspectorOnDynPropSetValue OnDynPropSetValue = {read=FOnDynPropSetValue, write=FOnDynPropSetValue};
	
public:
	__fastcall virtual TLMDCustomPropertyInspector(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomPropertyInspector(void);
	HIDESBASE Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	void __fastcall UpdateContent(void);
	void __fastcall UpdateItems(void);
	void __fastcall RegisterPropEditor(Typinfo::PTypeInfo ATypeInfo, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName, TLMDPropEditorClass AEditorClass);
	void __fastcall UnregisterPropEditor(Typinfo::PTypeInfo ATypeInfo, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName, TLMDPropEditorClass AEditorClass);
	void __fastcall RegisterPropCategory(const Lmdtypes::TLMDString ACategoryName, const Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall UnregisterPropCategory(const Lmdtypes::TLMDString ACategoryName, const Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall RegisterPropCategory(const Lmdtypes::TLMDString ACategoryName, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall UnregisterPropCategory(const Lmdtypes::TLMDString ACategoryName, System::TClass AObjectClass, const Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall RegisterPropCategory(const Lmdtypes::TLMDString ACategoryName, Typinfo::PTypeInfo ATypeInfo, const Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall UnregisterPropCategory(const Lmdtypes::TLMDString ACategoryName, Typinfo::PTypeInfo ATypeInfo, const Lmdtypes::TLMDString APropName)/* overload */;
	void __fastcall RegisterPropCategory(const Lmdtypes::TLMDString ACategoryName, Typinfo::PTypeInfo ATypeInfo)/* overload */;
	void __fastcall UnregisterPropCategory(const Lmdtypes::TLMDString ACategoryName, Typinfo::PTypeInfo ATypeInfo)/* overload */;
	bool __fastcall HideCategory(const Lmdtypes::TLMDString ACategoryName);
	bool __fastcall ShowCategory(const Lmdtypes::TLMDString ACategoryName);
	void __fastcall ShowAllCategories(void);
	void __fastcall HideAllCategories(void);
	void __fastcall ExpandAllCategories(void);
	void __fastcall CollapseAllCategories(void);
	bool __fastcall IsRegisteredCategoryHidden(const Lmdtypes::TLMDString ACategoryName);
	HIDESBASE TLMDPropertyInspectorItem* __fastcall ItemAtPos(int AX, int AY);
	TLMDPropertyInspectorCategory* __fastcall CategoryAtPos(int AX, int AY);
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomPropertyInspector(HWND ParentWindow) : Lmdinsproppage::TLMDCustomPropsPage(ParentWindow) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TLMDSimplePropInspObjects;
class DELPHICLASS TLMDSimplePropInspector;
class PASCALIMPLEMENTATION TLMDSimplePropInspObjects : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	Classes::TPersistent* operator[](int AIndex) { return Item[AIndex]; }
	
private:
	TLMDSimplePropInspector* FPropInsp;
	Classes::TList* FItems;
	int FUpdateCount;
	bool FChanged;
	int __fastcall GetCount(void);
	Classes::TPersistent* __fastcall GetItem(int AIndex);
	void __fastcall Changed(void);
	
public:
	__fastcall TLMDSimplePropInspObjects(TLMDSimplePropInspector* APropInsp);
	__fastcall virtual ~TLMDSimplePropInspObjects(void);
	void __fastcall Clear(void);
	void __fastcall Add(Classes::TPersistent* AItem);
	void __fastcall Delete(int AIndex);
	void __fastcall Remove(Classes::TPersistent* AItem);
	int __fastcall IndexOf(Classes::TPersistent* AItem);
	void __fastcall SetItems(Classes::TList* AItems);
	void __fastcall GetItems(Classes::TList* AResult);
	void __fastcall SetOne(Classes::TPersistent* AItem);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	__property int Count = {read=GetCount, nodefault};
	__property Classes::TPersistent* Item[int AIndex] = {read=GetItem/*, default*/};
};


class PASCALIMPLEMENTATION TLMDSimplePropInspector : public TLMDCustomPropertyInspector
{
	typedef TLMDCustomPropertyInspector inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	TLMDSimplePropInspObjects* FObjects;
	Lmdinseditorutils::TLMDEditorUtils* FEditorUtils;
	Lmdinseditorwnds::TLMDEditorWindowManager* FEditorWindows;
	void __fastcall ReadDeprecatedEventProp(Classes::TReader* Reader);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual Lmdinseditorwnds::TLMDEditorWindowManager* __fastcall DetectEditorWindowManager(Classes::TPersistent* AEditedObject);
	virtual void __fastcall GetObjects(Classes::TList* AResult);
	virtual void __fastcall SetObjects(Classes::TList* AObjects);
	virtual void __fastcall DoChange(TLMDPropEditor* AEditor);
	
public:
	__fastcall virtual TLMDSimplePropInspector(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDSimplePropInspector(void);
	__property TLMDSimplePropInspObjects* Objects = {read=FObjects};
	__property Lmdinseditorwnds::TLMDEditorWindowManager* EditorWindows = {read=FEditorWindows};
	__property State;
	__property ActiveItem;
	__property ActiveCategory;
	__property Designer;
	__property Items;
	__property Categories;
	__property ObjectsCategories;
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property PropKinds = {default=1};
	__property ComponentRefColor = {default=128};
	__property ComponentRefPropColor = {default=32768};
	__property ExpandComponentRefs = {default=1};
	__property MenuOptions = {default=0};
	__property ReadOnly = {default=0};
	__property SortType = {default=0};
	__property ArrangeKind = {default=0};
	__property ToolTips = {default=1};
	__property GridColor = {default=-16777200};
	__property GridVisible = {default=1};
	__property GutterVisible = {default=0};
	__property GutterColor = {default=15793151};
	__property GutterLineColor = {default=-16777200};
	__property CursorVisible = {default=0};
	__property SelectionStyle = {default=0};
	__property FlatSelectionBackgroundColor = {default=-16777203};
	__property FlatSelectionColor = {default=-16777202};
	__property CategoryBackgroundColor = {default=-16777203};
	__property CategoryFont;
	__property DefaultPropName;
	__property Splitter;
	__property ValuesColor = {default=8388608};
	__property HighlightNonDefaultValues = {default=1};
	__property ExpandedCategories = {default=0};
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property BorderStyle = {default=1};
	__property Color = {default=-16777201};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property Visible = {default=1};
	__property OnExpanded;
	__property OnCollapsed;
	__property OnCategoryExpanded;
	__property OnCategoryCollapsed;
	__property OnFilterProp;
	__property OnTranslateProp;
	__property OnChange;
	__property OnGetCaptionColor;
	__property OnGetEditorClass;
	__property OnCompare;
	__property OnDynPropsDefine;
	__property OnDynPropGetValue;
	__property OnDynPropSetValue;
	__property OnGetCompRef;
	__property OnGetCompRefName;
	__property OnGetCompRefList;
	__property OnGetEventValue;
	__property OnSetEventValue;
	__property OnGetDefaultEventHandlerName;
	__property OnGetExistingEventHandlers;
	__property OnEnsureEventHandlerSource;
	__property OnGetUniqueCompName;
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnMouseWheelDown;
	__property OnMouseWheelUp;
	__property OnStartDock;
	__property OnStartDrag;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDSimplePropInspector(HWND ParentWindow) : TLMDCustomPropertyInspector(ParentWindow) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinspropinsp */
using namespace Lmdinspropinsp;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinspropinspHPP
