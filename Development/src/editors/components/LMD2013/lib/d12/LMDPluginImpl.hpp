// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdpluginimpl.pas' rev: 20.00

#ifndef LmdpluginimplHPP
#define LmdpluginimplHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdpluginmanager.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdpluginimpl
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPluginComponent;
class PASCALIMPLEMENTATION TLMDPluginComponent : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
public:
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property About;
public:
	/* TLMDCustomComponent.Create */ inline __fastcall virtual TLMDPluginComponent(Classes::TComponent* AOwner) : Lmdcustomcomponent::TLMDCustomComponent(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDPluginComponent(void) { }
	
};


class DELPHICLASS TLMDCustomPlugin;
class DELPHICLASS TLMDAction;
class PASCALIMPLEMENTATION TLMDCustomPlugin : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
protected:
	unsigned FHandle;
	System::WideString FAuthor;
	System::WideString FDescription;
	int FMajorVersion;
	int FMinorVersion;
	System::UnicodeString FFileName;
	Lmdpluginmanager::_di_ILMDHost FHost;
	Lmdpluginmanager::TLMDSetHostEvent FOnSetHost;
	Classes::TInterfaceList* FActions;
	Classes::TInterfaceList* FForms;
	Classes::TList* FIdentifiers;
	Lmdpluginmanager::_di_ILMDPluginEvent FEventInterface;
	Lmdpluginmanager::_di_ILMDAction __stdcall GetNamedAction(const System::WideString AName);
	Lmdpluginmanager::_di_ILMDPluginForm __stdcall GetNamedForm(const System::WideString AName);
	HRESULT __stdcall GetPluginForm(System::WideString AFormName, /* out */ Lmdpluginmanager::_di_ILMDPluginForm &APluginForm);
	int __stdcall GetIdentifierCount(void);
	GUID __stdcall GetIdentifier(int ANum);
	
public:
	__fastcall TLMDCustomPlugin(void);
	__fastcall virtual ~TLMDCustomPlugin(void);
	unsigned __stdcall GetHandle(void);
	void __stdcall SetHandle(unsigned AHandle);
	System::WideString __stdcall GetAuthor();
	System::WideString __stdcall GetDescription();
	int __stdcall GetMajorVersion(void);
	int __stdcall GetMinorVersion(void);
	System::WideString __stdcall GetFileName();
	HRESULT __stdcall GetHost(/* out */ Lmdpluginmanager::_di_ILMDHost &AHost);
	void __stdcall SetFileName(System::WideString AFileName);
	HRESULT __stdcall SetHost(Lmdpluginmanager::_di_ILMDHost AHost);
	HRESULT __stdcall GetAction(const System::WideString AName, /* out */ Lmdpluginmanager::_di_ILMDAction &AnAction);
	HRESULT __stdcall SetOnSetHostEvent(Lmdpluginmanager::TLMDSetHostEvent AnEvent);
	TLMDAction* __fastcall AddAction(const System::WideString AName);
	void __stdcall EventCallback(Lmdpluginmanager::_di_ILMDPluginEvent AEventInterface);
	Lmdpluginmanager::_di_ILMDPluginEvent __stdcall GetEventCallback();
	void __stdcall AddForm(const Lmdpluginmanager::_di_ILMDPluginForm AForm);
	void __stdcall AddIdentifier(const GUID &AIdentifier);
	__property System::WideString Author = {read=GetAuthor};
	__property System::WideString FileName = {read=GetFileName, write=SetFileName};
	__property Lmdpluginmanager::_di_ILMDAction Actions[const System::WideString AName] = {read=GetNamedAction};
	__property int IdentifierCount = {read=GetIdentifierCount, nodefault};
	__property GUID Identifiers[int AIndex] = {read=GetIdentifier};
private:
	void *__ILMDPlugin;	/* Lmdpluginmanager::ILMDPlugin */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDPlugin()
	{
		Lmdpluginmanager::_di_ILMDPlugin intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDPlugin*(void) { return (ILMDPlugin*)&__ILMDPlugin; }
	#endif
	
};


class DELPHICLASS TLMDPlugin;
class PASCALIMPLEMENTATION TLMDPlugin : public TLMDCustomPlugin
{
	typedef TLMDCustomPlugin inherited;
	
public:
	__fastcall TLMDPlugin(const System::WideString AAuthor, const System::WideString ADescription, const int AMajorVersion, const int AMinorVersion);
public:
	/* TLMDCustomPlugin.Destroy */ inline __fastcall virtual ~TLMDPlugin(void) { }
	
};


class DELPHICLASS TLMDParametersEnum;
class PASCALIMPLEMENTATION TLMDParametersEnum : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	int FCount;
	int FTail;
	Classes::TInterfaceList* FParams;
	int FPosition;
	
public:
	__fastcall TLMDParametersEnum(int ACount);
	__fastcall virtual ~TLMDParametersEnum(void);
	void __fastcall Add(const Lmdpluginmanager::_di_ILMDParameter AParam);
	HRESULT __stdcall Reset(void);
	HRESULT __stdcall Skip(int ACount);
	HRESULT __stdcall Next(/* out */ Lmdpluginmanager::_di_ILMDParameter &AParam, /* out */ bool &AFetched);
	HRESULT __stdcall Clone(/* out */ Lmdpluginmanager::_di_ILMDParametersEnum &AClone);
	int __stdcall Count(void);
private:
	void *__ILMDParametersEnum;	/* Lmdpluginmanager::ILMDParametersEnum */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDParametersEnum()
	{
		Lmdpluginmanager::_di_ILMDParametersEnum intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDParametersEnum*(void) { return (ILMDParametersEnum*)&__ILMDParametersEnum; }
	#endif
	
};


class DELPHICLASS TLMDParameter;
class PASCALIMPLEMENTATION TLMDParameter : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
protected:
	void *FValue;
	Lmdpluginmanager::TLMDParameterType FType;
	bool FIsOptional;
	Lmdtypes::TLMDString FName;
	void __stdcall SetAsBoolean(const bool AValue);
	void __stdcall SetAsInteger(const int AValue);
	void __stdcall SetAsReal(const System::Extended AValue);
	void __stdcall SetAsString(const System::WideString AValue);
	void __stdcall SetAsCurrency(const System::Currency AValue);
	void __stdcall SetAsSmallInt(const short AValue);
	void __stdcall SetAsWord(const System::Word AValue);
	void __stdcall SetAsLongWord(const unsigned AValue);
	void __stdcall SetAsInt64(const __int64 AValue);
	void __stdcall SetAsObject(const System::TObject* AValue);
	void __stdcall SetAsPointer(const void * AValue);
	bool __stdcall GetAsBoolean(void);
	int __stdcall GetAsInteger(void);
	System::Extended __stdcall GetAsReal(void);
	System::WideString __stdcall GetAsString();
	System::Currency __stdcall GetAsCurrency(void);
	short __stdcall GetAsSmallInt(void);
	System::Word __stdcall GetAsWord(void);
	unsigned __stdcall GetAsLongWord(void);
	__int64 __stdcall GetAsInt64(void);
	System::TObject* __stdcall GetAsObject(void);
	void * __stdcall GetAsPointer(void);
	TByteDynArray __stdcall GetAsByteDynArray();
	void __stdcall SetAsByteDynArray(const TByteDynArray AValue);
	void __stdcall SetAsIntegerDynArray(const TIntegerDynArray AValue);
	void __stdcall SetAsWordDynArray(const TWordDynArray AValue);
	void __stdcall SetAsInt64DynArray(const TInt64DynArray AValue);
	void __stdcall SetAsWideStringDynArray(const TWideStringDynArray AValue);
	void __stdcall SetAsLongWordDynArray(const TLongWordDynArray AValue);
	void __stdcall SetAsDoubleDynArray(const TDoubleDynArray AValue);
	void __stdcall SetAsBooleanDynArray(const TBooleanDynArray AValue);
	TIntegerDynArray __stdcall GetAsIntegerDynArray();
	TWordDynArray __stdcall GetAsWordDynArray();
	TInt64DynArray __stdcall GetAsInt64DynArray();
	TWideStringDynArray __stdcall GetAsWideStringDynArray();
	TLongWordDynArray __stdcall GetAsLongWordDynArray();
	TDoubleDynArray __stdcall GetAsDoubleDynArray();
	TBooleanDynArray __stdcall GetAsBooleanDynArray();
	void __stdcall SetType(const Lmdpluginmanager::TLMDParameterType AType);
	Lmdpluginmanager::TLMDParameterType __stdcall GetType(void);
	bool __stdcall GetIsOptional(void);
	void __stdcall SetIsOptional(const bool AIsOptional);
	Lmdtypes::TLMDString __stdcall GetName();
	GUID __stdcall GetAsGUID();
	void __stdcall SetAsGUID(const GUID &Value);
	
public:
	__fastcall TLMDParameter(void)/* overload */;
	__fastcall TLMDParameter(const System::WideString AName)/* overload */;
	__fastcall virtual ~TLMDParameter(void);
	HRESULT __stdcall GetValue(/* out */ void * &APointer);
	HRESULT __stdcall SetValue(const void * APointer);
	__property bool AsBoolean = {read=GetAsBoolean, write=SetAsBoolean, nodefault};
	__property int AsInteger = {read=GetAsInteger, write=SetAsInteger, nodefault};
	__property System::Extended AsReal = {read=GetAsReal, write=SetAsReal};
	__property System::WideString AsString = {read=GetAsString, write=SetAsString};
	__property System::Currency AsCurrency = {read=GetAsCurrency, write=SetAsCurrency};
	__property short AsSmallInt = {read=GetAsSmallInt, write=SetAsSmallInt, nodefault};
	__property System::Word AsWord = {read=GetAsWord, write=SetAsWord, nodefault};
	__property unsigned AsLongWord = {read=GetAsLongWord, write=SetAsLongWord, nodefault};
	__property __int64 AsInt64 = {read=GetAsInt64, write=SetAsInt64};
	__property System::TObject* AsObject = {read=GetAsObject, write=SetAsObject};
	__property void * AsPointer = {read=GetAsPointer, write=SetAsPointer};
	__property TByteDynArray AsByteDynArray = {read=GetAsByteDynArray, write=SetAsByteDynArray};
	__property TIntegerDynArray AsIntegerDynArray = {read=GetAsIntegerDynArray, write=SetAsIntegerDynArray};
	__property TWordDynArray AsWordDynArray = {read=GetAsWordDynArray, write=SetAsWordDynArray};
	__property TInt64DynArray AsInt64DynArray = {read=GetAsInt64DynArray, write=SetAsInt64DynArray};
	__property TWideStringDynArray AsWideStringDynArray = {read=GetAsWideStringDynArray, write=SetAsWideStringDynArray};
	__property TLongWordDynArray AsLongWordDynArray = {read=GetAsLongWordDynArray, write=SetAsLongWordDynArray};
	__property TDoubleDynArray AsDoubleDynArray = {read=GetAsDoubleDynArray, write=SetAsDoubleDynArray};
	__property TBooleanDynArray AsBooleanDynArray = {read=GetAsBooleanDynArray, write=SetAsBooleanDynArray};
	__property GUID AsGUID = {read=GetAsGUID, write=SetAsGUID};
	__property Lmdpluginmanager::TLMDParameterType ParameterType = {read=GetType, write=SetType, nodefault};
	__property Lmdtypes::TLMDString Name = {read=GetName};
	__property bool IsOptional = {read=GetIsOptional, write=SetIsOptional, nodefault};
private:
	void *__ILMDParameter;	/* Lmdpluginmanager::ILMDParameter */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDParameter()
	{
		Lmdpluginmanager::_di_ILMDParameter intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDParameter*(void) { return (ILMDParameter*)&__ILMDParameter; }
	#endif
	
};


class PASCALIMPLEMENTATION TLMDAction : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
public:
	Lmdpluginmanager::_di_ILMDParameter operator[](int Index) { return Parameters[Index]; }
	
protected:
	System::WideString FName;
	Classes::TInterfaceList* FParameters;
	int FParamCount;
	Lmdpluginmanager::_di_ILMDParameter FResult;
	Lmdpluginmanager::TLMDPerformActionEvent FOnPerformAction;
	Lmdpluginmanager::_di_ILMDParameter __stdcall GetParameter(int AIndex);
	void __stdcall SetParameter(int AIndex, const Lmdpluginmanager::_di_ILMDParameter AParameter);
	System::WideString __stdcall GetName();
	
public:
	__fastcall TLMDAction(const System::WideString AName);
	__fastcall virtual ~TLMDAction(void);
	virtual Lmdpluginmanager::_di_ILMDParameter __stdcall PerformAction();
	HRESULT __stdcall GetParametersEnum(Lmdpluginmanager::_di_ILMDParametersEnum &AParamEnum);
	HRESULT __stdcall IsParametersCorrect(void);
	TLMDParameter* __fastcall AddParameter(void)/* overload */;
	TLMDParameter* __fastcall AddParameter(const System::WideString AName)/* overload */;
	Lmdpluginmanager::_di_ILMDParameter __stdcall GetParameterByName(System::WideString AName);
	__property System::WideString Name = {read=GetName};
	__property Lmdpluginmanager::_di_ILMDParameter Parameters[int Index] = {read=GetParameter, write=SetParameter/*, default*/};
	__property Lmdpluginmanager::_di_ILMDParameter ParametersByName[System::WideString Index] = {read=GetParameterByName};
	__property int ParamCount = {read=FParamCount, nodefault};
	__property Lmdpluginmanager::TLMDPerformActionEvent OnPerformAction = {read=FOnPerformAction, write=FOnPerformAction};
private:
	void *__ILMDAction;	/* Lmdpluginmanager::ILMDAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDAction()
	{
		Lmdpluginmanager::_di_ILMDAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDAction*(void) { return (ILMDAction*)&__ILMDAction; }
	#endif
	
};


class DELPHICLASS TLMDPluginForm;
class PASCALIMPLEMENTATION TLMDPluginForm : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	Forms::TForm* FForm;
	System::WideString FFormName;
	System::WideString __stdcall GetTitle();
	void __stdcall SetTitle(System::WideString ATitle);
	bool __stdcall GetVisible(void);
	void __stdcall SetVisible(bool AVisible);
	System::WideString __stdcall GetFormName();
	
public:
	__fastcall TLMDPluginForm(const System::WideString AName, Forms::TFormClass AForm);
	__fastcall virtual ~TLMDPluginForm(void);
	virtual void __stdcall Show(void);
	virtual void __stdcall Hide(void);
	virtual void __stdcall ShowAsMDIChild(Forms::TForm* AParentForm);
	virtual void __stdcall ShowModal(void);
	virtual void __stdcall ShowParented(HWND AParentWindow);
	virtual void __stdcall SetFormData(void * AData);
	__property System::WideString FormName = {read=GetFormName};
	__property System::WideString Title = {read=GetTitle, write=SetTitle};
	__property bool Visible = {read=GetVisible, write=SetVisible, nodefault};
private:
	void *__ILMDPluginForm;	/* Lmdpluginmanager::ILMDPluginForm */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDPluginForm()
	{
		Lmdpluginmanager::_di_ILMDPluginForm intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDPluginForm*(void) { return (ILMDPluginForm*)&__ILMDPluginForm; }
	#endif
	
};


class DELPHICLASS TLMDDelphiPluginForm;
class PASCALIMPLEMENTATION TLMDDelphiPluginForm : public TLMDPluginForm
{
	typedef TLMDPluginForm inherited;
	
public:
	Forms::TForm* __stdcall GetTFormInstance(void);
public:
	/* TLMDPluginForm.Create */ inline __fastcall TLMDDelphiPluginForm(const System::WideString AName, Forms::TFormClass AForm) : TLMDPluginForm(AName, AForm) { }
	/* TLMDPluginForm.Destroy */ inline __fastcall virtual ~TLMDDelphiPluginForm(void) { }
	
private:
	void *__ILMDDelphiPluginForm;	/* Lmdpluginmanager::ILMDDelphiPluginForm */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDDelphiPluginForm()
	{
		Lmdpluginmanager::_di_ILMDDelphiPluginForm intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDDelphiPluginForm*(void) { return (ILMDDelphiPluginForm*)&__ILMDDelphiPluginForm; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDPluginForm()
	{
		Lmdpluginmanager::_di_ILMDPluginForm intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDPluginForm*(void) { return (ILMDPluginForm*)&__ILMDDelphiPluginForm; }
	#endif
	
};


class DELPHICLASS TLMDPluginEvent;
class PASCALIMPLEMENTATION TLMDPluginEvent : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	Lmdpluginmanager::TLMDPluginModuleOnPerformEvent FOnPerformEvent;
	
public:
	__fastcall TLMDPluginEvent(Lmdpluginmanager::TLMDPluginModuleOnPerformEvent AOnPerformEvent);
	void __stdcall PerformEvent(const System::WideString AName, void * AData);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDPluginEvent(void) { }
	
private:
	void *__ILMDPluginEvent;	/* Lmdpluginmanager::ILMDPluginEvent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdpluginmanager::_di_ILMDPluginEvent()
	{
		Lmdpluginmanager::_di_ILMDPluginEvent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDPluginEvent*(void) { return (ILMDPluginEvent*)&__ILMDPluginEvent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdpluginimpl */
using namespace Lmdpluginimpl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdpluginimplHPP
