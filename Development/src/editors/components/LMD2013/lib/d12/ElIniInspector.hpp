// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eliniinspector.pas' rev: 20.00

#ifndef EliniinspectorHPP
#define EliniinspectorHPP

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
#include <Dialogs.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elinspector.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elstack.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Elinspectoreditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eliniinspector
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElInspectorValueType;
class PASCALIMPLEMENTATION TElInspectorValueType : public Elinspector::TElInspectorRegister
{
	typedef Elinspector::TElInspectorRegister inherited;
	
protected:
	Elini::TElValueType FValueType;
	
public:
	__fastcall TElInspectorValueType(const Elinspector::TElClassInplaceEditor AClass, const Elinspector::TElClassInspectorData AInspData, const Elini::TElValueType AValueType);
	__property Elini::TElValueType ValueType = {read=FValueType, write=FValueType, nodefault};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElInspectorValueType(void) { }
	
};


class DELPHICLASS TElIniData;
class PASCALIMPLEMENTATION TElIniData : public Elinspector::TElInspectorData
{
	typedef Elinspector::TElInspectorData inherited;
	
private:
	Elini::TElValueType __fastcall GetValueType(void);
	
protected:
	Elini::TElIniFile* FIniFile;
	Lmdtypes::TLMDString FValueName;
	Lmdtypes::TLMDString FKey;
	int FCategoryIndex;
	Elini::TElValueType FValueType;
	virtual bool __fastcall GetIsEnumerable(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetName();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value) = 0 ;
	virtual bool __fastcall GetIsComplex(void);
	
public:
	bool __fastcall CheckNotReadOnly(void);
	virtual int __fastcall GetValuesList(const Classes::TStrings* AList);
	__property Elini::TElValueType ValueType = {read=GetValueType, nodefault};
	__property int Category = {read=FCategoryIndex, nodefault};
	__property Lmdtypes::TLMDString Name = {read=GetName};
	__property Lmdtypes::TLMDString Value = {read=GetAsString, write=SetAsString};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElIniData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElIniData(void) : Elinspector::TElInspectorData() { }
	
};


class DELPHICLASS TElUnknowData;
class PASCALIMPLEMENTATION TElUnknowData : public TElIniData
{
	typedef TElIniData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElUnknowData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElUnknowData(void) : TElIniData() { }
	
};


class DELPHICLASS TElBooleanData;
class PASCALIMPLEMENTATION TElBooleanData : public TElIniData
{
	typedef TElIniData inherited;
	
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
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElBooleanData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElBooleanData(void) : TElIniData() { }
	
};


class DELPHICLASS TElFloatData;
class PASCALIMPLEMENTATION TElFloatData : public TElIniData
{
	typedef TElIniData inherited;
	
protected:
	virtual void __fastcall SetAsFloat(double Value);
	virtual double __fastcall GetAsFloat(void);
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElFloatData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElFloatData(void) : TElIniData() { }
	
};


class DELPHICLASS TElStringData;
class PASCALIMPLEMENTATION TElStringData : public TElIniData
{
	typedef TElIniData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElStringData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElStringData(void) : TElIniData() { }
	
};


class DELPHICLASS TElMultiStringData;
class PASCALIMPLEMENTATION TElMultiStringData : public TElIniData
{
	typedef TElIniData inherited;
	
protected:
	Classes::TStrings* FCache;
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	virtual System::TObject* __fastcall GetAsObject(void);
	virtual void __fastcall SetAsObject(System::TObject* Value);
	
public:
	__fastcall virtual ~TElMultiStringData(void);
	virtual void __fastcall AfterConstruction(void);
public:
	/* TObject.Create */ inline __fastcall TElMultiStringData(void) : TElIniData() { }
	
};


class DELPHICLASS TElIntegerData;
class PASCALIMPLEMENTATION TElIntegerData : public TElIniData
{
	typedef TElIniData inherited;
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GetAsString();
	virtual void __fastcall SetAsString(Lmdtypes::TLMDString Value);
	virtual int __fastcall GetAsInteger(void);
	virtual void __fastcall SetAsInteger(int Value);
	virtual int __fastcall GetMaxValue(void);
	virtual int __fastcall GetMinValue(void);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElIntegerData(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElIntegerData(void) : TElIniData() { }
	
};


class DELPHICLASS TElIniClassesList;
class PASCALIMPLEMENTATION TElIniClassesList : public Elinspector::TElInspectorClassesList
{
	typedef Elinspector::TElInspectorClassesList inherited;
	
protected:
	TElInspectorValueType* __fastcall FindItemByValueType(const Elini::TElValueType AValueType);
	
public:
	HIDESBASE Elinspector::TElInspectorRegister* __fastcall GetNeededData(const Elini::TElValueType AValueType);
	virtual Elinspector::TElInspectorRegister* __fastcall GetNeededEditor(const Elinspector::TElInspectorItem* AItem);
public:
	/* TLMDObjectList.Create */ inline __fastcall TElIniClassesList(void) : Elinspector::TElInspectorClassesList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElIniClassesList(void) { }
	
};


class DELPHICLASS TElIniEnumerator;
class PASCALIMPLEMENTATION TElIniEnumerator : public Elinspector::TElEnumerator
{
	typedef Elinspector::TElEnumerator inherited;
	
protected:
	int FCurrentKey;
	int FCurrentValue;
	Classes::TStrings* FStrings;
	Classes::TStrings* FValues;
	
public:
	__fastcall TElIniEnumerator(Elinspector::TElInspectorDataSource* AOwner);
	__fastcall virtual ~TElIniEnumerator(void);
	virtual Elinspector::TElInspectorData* __fastcall GetFirstItem(void);
	virtual Elinspector::TElInspectorData* __fastcall GetNextItem(void);
};


class DELPHICLASS TElInspectorIniDataSource;
class PASCALIMPLEMENTATION TElInspectorIniDataSource : public Elinspector::TElInspectorDataSource
{
	typedef Elinspector::TElInspectorDataSource inherited;
	
protected:
	Elini::TElIniFile* FIniFile;
	Elinspector::TElCategories* FCategories;
	Elinspector::TElInspectorClassesList* FElRegClass;
	Classes::TStringList* FSubKeys;
	virtual Elinspector::TElCategories* __fastcall GetCategories(void);
	virtual Elinspector::TElInspectorClassesList* __fastcall GetRegClass(void);
	virtual void __fastcall SetCategories(const Elinspector::TElCategories* Value);
	void __fastcall SetInspector(const Elinspector::TElInspector* Value);
	void __fastcall SetIniFile(const Elini::TElIniFile* Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall NeedCategory(System::TObject* Sender, Elinspector::TElInspectorData* AItem, int &AIndex);
	
public:
	__fastcall virtual TElInspectorIniDataSource(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInspectorIniDataSource(void);
	virtual void __fastcall ClearItemIndex(void);
	virtual Elinspector::TElEnumerator* __fastcall CreateEnumerator(Elinspector::TElInspectorData* Item);
	virtual void __fastcall DestroyEnumerator(Elinspector::TElEnumerator* AEnum);
	__property Elinspector::TElInspectorClassesList* RegisterList = {read=GetRegClass};
	__property Elinspector::TElCategories* Categories = {read=GetCategories, write=SetCategories};
	
__published:
	__property Elini::TElIniFile* IniFile = {read=FIniFile, write=SetIniFile};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eliniinspector */
using namespace Eliniinspector;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EliniinspectorHPP
