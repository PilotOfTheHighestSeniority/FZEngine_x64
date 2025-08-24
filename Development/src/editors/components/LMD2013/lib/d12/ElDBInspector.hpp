// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbinspector.pas' rev: 20.00

#ifndef EldbinspectorHPP
#define EldbinspectorHPP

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
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dbconsts.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elinspector.hpp>	// Pascal unit
#include <Elstack.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eltreememoedit.hpp>	// Pascal unit
#include <Eltreedtpickedit.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Eltreecurredit.hpp>	// Pascal unit
#include <Eldbtreeeditors.hpp>	// Pascal unit
#include <Elinspectoreditors.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbinspector
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElInspectorFieldType;
class PASCALIMPLEMENTATION TElInspectorFieldType : public Elinspector::TElInspectorRegister
{
	typedef Elinspector::TElInspectorRegister inherited;
	
protected:
	Db::TFieldType FFieldType;
	
public:
	__fastcall TElInspectorFieldType(const Elinspector::TElClassInplaceEditor AClass, const Elinspector::TElClassInspectorData AInspData, const Db::TFieldType AFieldType);
	__property Db::TFieldType FieldType = {read=FFieldType, write=FFieldType, nodefault};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInspectorFieldType(void) { }
	
};


class DELPHICLASS TElDBData;
class PASCALIMPLEMENTATION TElDBData : public Elinspector::TElInspectorData
{
	typedef Elinspector::TElInspectorData inherited;
	
private:
	Db::TFieldType __fastcall GetFieldType(void);
	
protected:
	Db::TDataSource* FDataSource;
	Lmdtypes::TLMDString FFieldName;
	Lmdtypes::TLMDString FFieldDisplName;
	Db::TFieldType FFieldType;
	bool FReadOnly;
	Db::TFieldKind FFieldKind;
	virtual bool __fastcall GetIsEnumerable(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetName();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value) = 0 ;
	virtual bool __fastcall GetIsComplex(void);
	virtual bool __fastcall GetIsReadOnly(void);
	
public:
	bool __fastcall CheckNotReadOnly(void);
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
	__property Db::TFieldType FieldType = {read=GetFieldType, nodefault};
	__property Lmdtypes::TLMDString Name = {read=GetName};
	__property Lmdtypes::TLMDString Value = {read=GetAsString, write=SetAsString};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBData(void) : Elinspector::TElInspectorData() { }
	
};


class DELPHICLASS TElDBUnknowData;
class PASCALIMPLEMENTATION TElDBUnknowData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBUnknowData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBUnknowData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBDateTimeData;
class PASCALIMPLEMENTATION TElDBDateTimeData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	virtual System::TDateTime __fastcall GetAsDateTime(void);
	virtual void __fastcall SetAsDateTime(System::TDateTime Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBDateTimeData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBDateTimeData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBCurrData;
class PASCALIMPLEMENTATION TElDBCurrData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	void __fastcall SetAsCurrency(System::Currency Value);
	System::Currency __fastcall GetAsCurrency(void);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBCurrData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBCurrData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBBooleanData;
class PASCALIMPLEMENTATION TElDBBooleanData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	virtual void __fastcall SetAsBoolean(bool Value);
	virtual bool __fastcall GetAsBoolean(void);
	virtual bool __fastcall GetIsEnumerable(void);
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBBooleanData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBBooleanData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBLookupData;
class PASCALIMPLEMENTATION TElDBLookupData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	virtual bool __fastcall GetIsEnumerable(void);
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
	
public:
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBLookupData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBLookupData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBFloatData;
class PASCALIMPLEMENTATION TElDBFloatData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
	virtual void __fastcall SetAsFloat(double Value);
	virtual double __fastcall GetAsFloat(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBFloatData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBFloatData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBStringData;
class PASCALIMPLEMENTATION TElDBStringData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBStringData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBStringData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBGraphicData;
class PASCALIMPLEMENTATION TElDBGraphicData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBGraphicData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBGraphicData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBMemoData;
class PASCALIMPLEMENTATION TElDBMemoData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	Lmdtypes::TLMDString __fastcall GetText();
	void __fastcall SetText(Lmdtypes::TLMDString Value);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBMemoData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBMemoData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBIntegerData;
class PASCALIMPLEMENTATION TElDBIntegerData : public TElDBData
{
	typedef TElDBData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	virtual int __fastcall GetAsInteger(void);
	virtual void __fastcall SetAsInteger(int Value);
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBIntegerData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBIntegerData(void) : TElDBData() { }
	
};


class DELPHICLASS TElDBClassesList;
class PASCALIMPLEMENTATION TElDBClassesList : public Elinspector::TElInspectorClassesList
{
	typedef Elinspector::TElInspectorClassesList inherited;
	
protected:
	TElInspectorFieldType* __fastcall FindItemByFieldType(const Db::TFieldType AFieldType);
	
public:
	HIDESBASE Elinspector::TElInspectorRegister* __fastcall GetNeededData(const Db::TFieldType AFieldType);
	virtual Elinspector::TElInspectorRegister* __fastcall GetNeededEditor(const Elinspector::TElInspectorItem* AItem);
public:
	/* TLMDObjectList.Create */ inline __fastcall TElDBClassesList(void) : Elinspector::TElInspectorClassesList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElDBClassesList(void) { }
	
};


class DELPHICLASS TElDBEnumerator;
class PASCALIMPLEMENTATION TElDBEnumerator : public Elinspector::TElEnumerator
{
	typedef Elinspector::TElEnumerator inherited;
	
protected:
	int FCurrentField;
	
public:
	__fastcall TElDBEnumerator(Elinspector::TElInspectorDataSource* AOwner);
	virtual Elinspector::TElInspectorData* __fastcall GetFirstItem(void);
	virtual Elinspector::TElInspectorData* __fastcall GetNextItem(void);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBEnumerator(void) { }
	
};


class DELPHICLASS TElInspectorDBDataSource;
class DELPHICLASS TIDBDataSourceDataLink;
class PASCALIMPLEMENTATION TElInspectorDBDataSource : public Elinspector::TElInspectorDataSource
{
	typedef Elinspector::TElInspectorDataSource inherited;
	
protected:
	Elinspector::TElCategories* FCategories;
	bool FDataSetIsUpdate;
	TIDBDataSourceDataLink* FIDBDataSourceDataLink;
	Elinspector::TElInspectorClassesList* FElRegClass;
	virtual Elinspector::TElCategories* __fastcall GetCategories(void);
	virtual Elinspector::TElInspectorClassesList* __fastcall GetRegClass(void);
	virtual void __fastcall SetCategories(const Elinspector::TElCategories* Value);
	void __fastcall SetDataSource(const Db::TDataSource* Value);
	Db::TDataSource* __fastcall GetDataSource(void);
	void __fastcall NeedCategory(System::TObject* Sender, Elinspector::TElInspectorData* AItem, int &AIndex);
	void __fastcall DBItemDeletion(System::TObject* Sender, Eltree::TElTreeItem* Item);
	
public:
	__fastcall virtual TElInspectorDBDataSource(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorDBDataSource(void);
	virtual Elinspector::TElEnumerator* __fastcall CreateEnumerator(Elinspector::TElInspectorData* Item);
	virtual void __fastcall DestroyEnumerator(Elinspector::TElEnumerator* AEnum);
	__property Elinspector::TElInspectorClassesList* RegisterList = {read=GetRegClass};
	virtual void __fastcall ClearItemIndex(void);
	virtual void __fastcall RegisterDataLink(Elinspector::TElInspectorDataLink* Value);
	virtual void __fastcall UnregisterDataLink(Elinspector::TElInspectorDataLink* Value);
	
__published:
	__property Categories;
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
};


class PASCALIMPLEMENTATION TIDBDataSourceDataLink : public Db::TDataLink
{
	typedef Db::TDataLink inherited;
	
private:
	TElInspectorDBDataSource* FInspectorDataSource;
	
protected:
	virtual void __fastcall ActiveChanged(void);
	virtual void __fastcall DataSetChanged(void);
	virtual void __fastcall DataSetScrolled(int Distance);
	
public:
	__fastcall TIDBDataSourceDataLink(TElInspectorDBDataSource* AInspectorDataSource);
public:
	/* TDataLink.Destroy */ inline __fastcall virtual ~TIDBDataSourceDataLink(void) { }
	
};


class DELPHICLASS TElDBInspectorInplaceMemoEdit;
class PASCALIMPLEMENTATION TElDBInspectorInplaceMemoEdit : public Eltreememoedit::TElTreeInplaceMemoEdit
{
	typedef Eltreememoedit::TElTreeInplaceMemoEdit inherited;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
public:
	/* TElTreeInplaceMemoEdit.Create */ inline __fastcall virtual TElDBInspectorInplaceMemoEdit(Classes::TComponent* AOwner) : Eltreememoedit::TElTreeInplaceMemoEdit(AOwner) { }
	/* TElTreeInplaceMemoEdit.Destroy */ inline __fastcall virtual ~TElDBInspectorInplaceMemoEdit(void) { }
	
};


class DELPHICLASS TElDBInspectorInplaceDateTimeEdit;
class PASCALIMPLEMENTATION TElDBInspectorInplaceDateTimeEdit : public Eltreedtpickedit::TElTreeInplaceDateTimePicker
{
	typedef Eltreedtpickedit::TElTreeInplaceDateTimePicker inherited;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
public:
	/* TElTreeInplaceDateTimePicker.Create */ inline __fastcall virtual TElDBInspectorInplaceDateTimeEdit(Classes::TComponent* AOwner) : Eltreedtpickedit::TElTreeInplaceDateTimePicker(AOwner) { }
	/* TElTreeInplaceDateTimePicker.Destroy */ inline __fastcall virtual ~TElDBInspectorInplaceDateTimeEdit(void) { }
	
};


class DELPHICLASS TElDBInspectorInplaceCurrEdit;
class PASCALIMPLEMENTATION TElDBInspectorInplaceCurrEdit : public Eltreecurredit::TElTreeInplaceCurrencyEdit
{
	typedef Eltreecurredit::TElTreeInplaceCurrencyEdit inherited;
	
protected:
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElDBInspectorInplaceCurrEdit(Classes::TComponent* AOwner);
public:
	/* TElTreeInplaceCurrencyEdit.Destroy */ inline __fastcall virtual ~TElDBInspectorInplaceCurrEdit(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbinspector */
using namespace Eldbinspector;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbinspectorHPP
