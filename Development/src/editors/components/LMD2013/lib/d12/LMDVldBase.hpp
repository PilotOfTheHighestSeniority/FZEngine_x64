// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdvldbase.pas' rev: 20.00

#ifndef LmdvldbaseHPP
#define LmdvldbaseHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdvldbase
{
//-- type declarations -------------------------------------------------------
typedef int TLMDErrorLevel;

#pragma option push -b-
enum TLMDValueType { vtNumber, vtString, vtDate };
#pragma option pop

#pragma option push -b-
enum TLMDRefSign { rsEqual, rsGreater, rsLess };
#pragma option pop

#pragma option push -b-
enum TLMDValidatedListValue { vlvText, vlvIndex };
#pragma option pop

typedef void __fastcall (__closure *TLMDValidationErrorEvent)(System::TObject* Sender, int ErrorLevel);

__interface ILMDValidatedControl;
typedef System::DelphiInterface<ILMDValidatedControl> _di_ILMDValidatedControl;
class DELPHICLASS TLMDValidationEntity;
__interface  INTERFACE_UUID("{ED0CAB4C-DBF2-4078-8C06-000841566690}") ILMDValidatedControl  : public System::IInterface 
{
	
public:
	virtual void __fastcall SetValidationMsgString(Lmdtypes::TLMDString val) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetValidationMsgString(void) = 0 ;
	virtual Controls::TControl* __fastcall GetControl(void) = 0 ;
	virtual Graphics::TBrush* __fastcall GetControlBackBrush(void) = 0 ;
	virtual Graphics::TFont* __fastcall GetControlFont(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetValueToValidate(void) = 0 ;
	virtual bool __fastcall SupportsDefaultIndication(void) = 0 ;
	__property Graphics::TFont* ControlFont = {read=GetControlFont};
	__property Graphics::TBrush* ControlBackBrush = {read=GetControlBackBrush};
	virtual void __fastcall RespondToError(int ErrorLevel) = 0 ;
	virtual TLMDValidationEntity* __fastcall GetValidator(void) = 0 ;
	virtual void __fastcall SetValidator(TLMDValidationEntity* Validator) = 0 ;
	__property Lmdtypes::TLMDString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Controls::TControl* Control = {read=GetControl};
	__property TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
};

__interface ILMDValidatingMsgControl;
typedef System::DelphiInterface<ILMDValidatingMsgControl> _di_ILMDValidatingMsgControl;
__interface  INTERFACE_UUID("{F85159D2-2952-4FAB-B795-D772368DEBC4}") ILMDValidatingMsgControl  : public System::IInterface 
{
	
public:
	virtual void __fastcall SetErrorMessage(Lmdtypes::TLMDString val, int errorLevel) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetLastErrorMessage(void) = 0 ;
};

class DELPHICLASS TLMDValidatorItem;
class PASCALIMPLEMENTATION TLMDValidatorItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	void __fastcall SetValidator(const TLMDValidationEntity* Value);
	
protected:
	TLMDValidationEntity* FValidator;
	int FTag;
	
__published:
	__property TLMDValidationEntity* Validator = {read=FValidator, write=SetValidator};
	__property int Tag = {read=FTag, write=FTag, nodefault};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDValidatorItem(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDValidatorItem(void) { }
	
};


class DELPHICLASS TLMDValidators;
class PASCALIMPLEMENTATION TLMDValidators : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TLMDValidatorItem* operator[](int Index) { return Items[Index]; }
	
private:
	HIDESBASE TLMDValidatorItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, const TLMDValidatorItem* Value);
	
protected:
	Classes::TComponent* FOwnerComponent;
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TLMDValidators(Classes::TComponent* AComponent);
	HIDESBASE TLMDValidatorItem* __fastcall Add(void);
	__property TLMDValidatorItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDValidators(void) { }
	
};


class DELPHICLASS TLMDErrorProviderItem;
class DELPHICLASS TLMDCustomErrorProvider;
class PASCALIMPLEMENTATION TLMDErrorProviderItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
protected:
	TLMDCustomErrorProvider* FErrorProvider;
	void __fastcall SetErrorProvider(const TLMDCustomErrorProvider* Value);
	
public:
	__fastcall virtual TLMDErrorProviderItem(Classes::TCollection* Collection);
	
__published:
	__property TLMDCustomErrorProvider* ErrorProvider = {read=FErrorProvider, write=SetErrorProvider};
public:
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDErrorProviderItem(void) { }
	
};


class DELPHICLASS TLMDErrorProviders;
class PASCALIMPLEMENTATION TLMDErrorProviders : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TLMDErrorProviderItem* operator[](int Index) { return Items[Index]; }
	
protected:
	Classes::TComponent* FOwner;
	HIDESBASE TLMDErrorProviderItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, const TLMDErrorProviderItem* Value);
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TLMDErrorProviders(Classes::TComponent* Owner);
	HIDESBASE TLMDErrorProviderItem* __fastcall Add(void);
	__property TLMDErrorProviderItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
	TLMDErrorProviderItem* __fastcall GetByProviderName(System::UnicodeString name);
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDErrorProviders(void) { }
	
};


class DELPHICLASS TLMDValidatedControlItem;
class PASCALIMPLEMENTATION TLMDValidatedControlItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
protected:
	_di_ILMDValidatedControl FControl;
	void __fastcall SetControl(const _di_ILMDValidatedControl Value);
	
public:
	__fastcall virtual TLMDValidatedControlItem(Classes::TCollection* Collection);
	__fastcall virtual ~TLMDValidatedControlItem(void);
	
__published:
	__property _di_ILMDValidatedControl Control = {read=FControl, write=SetControl};
};


class DELPHICLASS TLMDValidatedControls;
class DELPHICLASS TLMDCustomValidationGroup;
class PASCALIMPLEMENTATION TLMDValidatedControls : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TLMDValidatedControlItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDCustomValidationGroup* FValidationGroup;
	HIDESBASE TLMDValidatedControlItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, const TLMDValidatedControlItem* Value);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TLMDValidatedControls(TLMDCustomValidationGroup* Group);
	HIDESBASE TLMDValidatedControlItem* __fastcall Add(void);
	__property TLMDValidatedControlItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
	__property TLMDCustomValidationGroup* ValidationGroup = {read=FValidationGroup};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDValidatedControls(void) { }
	
};


class PASCALIMPLEMENTATION TLMDCustomErrorProvider : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	int FMaxErrorLevel;
	int FMinErrorLevel;
	bool FActive;
	
protected:
	virtual void __fastcall DoDisplayError(_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel) = 0 ;
	
public:
	__fastcall virtual TLMDCustomErrorProvider(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomErrorProvider(void);
	virtual void __fastcall DisplayError(_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel);
	
__published:
	__property About;
	__property int MinErrorLevel = {read=FMinErrorLevel, write=FMinErrorLevel, default=0};
	__property int MaxErrorLevel = {read=FMaxErrorLevel, write=FMaxErrorLevel, default=100};
	__property bool Active = {read=FActive, write=FActive, default=1};
};


class PASCALIMPLEMENTATION TLMDValidationEntity : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	int FErrorLevel;
	bool FActive;
	
protected:
	__property int ErrorLevel = {read=FErrorLevel, write=FErrorLevel, default=1};
	__property bool Active = {read=FActive, write=FActive, default=1};
	
public:
	__fastcall virtual TLMDValidationEntity(Classes::TComponent* AComponent);
	int __fastcall Validate(_di_ILMDValidatedControl Sender)/* overload */;
	virtual int __fastcall Validate(_di_ILMDValidatedControl Sender, bool doIndication) = 0 /* overload */;
	virtual System::UnicodeString __fastcall GetMessage(_di_ILMDValidatedControl Sender, int errorLevel) = 0 ;
	
__published:
	__property About;
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDValidationEntity(void) { }
	
};


class DELPHICLASS TLMDCustomValidator;
class PASCALIMPLEMENTATION TLMDCustomValidator : public TLMDValidationEntity
{
	typedef TLMDValidationEntity inherited;
	
private:
	System::UnicodeString FErrorMessage;
	_di_ILMDValidatedControl FControl;
	TLMDCustomErrorProvider* FErrorProvider;
	bool FValidateOnFocus;
	bool FValidateOnLostFocus;
	void __fastcall SetErrorProvider(const TLMDCustomErrorProvider* Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual int __fastcall PerformValidation(System::UnicodeString value) = 0 ;
	
public:
	__fastcall virtual TLMDCustomValidator(Classes::TComponent* AOwner);
	virtual int __fastcall Validate(_di_ILMDValidatedControl Sender, bool doIndication)/* overload */;
	virtual System::UnicodeString __fastcall GetMessage(_di_ILMDValidatedControl Sender, int errorLevel);
	__property _di_ILMDValidatedControl Control = {read=FControl};
	
__published:
	__property bool ValidateOnFocus = {read=FValidateOnFocus, write=FValidateOnFocus, nodefault};
	__property bool ValidateOnLostFocus = {read=FValidateOnLostFocus, write=FValidateOnLostFocus, nodefault};
	__property TLMDCustomErrorProvider* ErrorProvider = {read=FErrorProvider, write=SetErrorProvider};
	__property System::UnicodeString ErrorMessage = {read=FErrorMessage, write=FErrorMessage};
	__property ErrorLevel = {default=1};
	__property Active = {default=1};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDCustomValidator(void) { }
	
	
/* Hoisted overloads: */
	
public:
	inline int __fastcall  Validate(_di_ILMDValidatedControl Sender){ return TLMDValidationEntity::Validate(Sender); }
	
};


class PASCALIMPLEMENTATION TLMDCustomValidationGroup : public TLMDValidationEntity
{
	typedef TLMDValidationEntity inherited;
	
private:
	bool FFirstErrorOnly;
	TLMDValidators* FValidators;
	TLMDErrorProviders* FErrorProviders;
	void __fastcall SetValidators(const TLMDValidators* Value);
	void __fastcall SetErrorProviders(const TLMDErrorProviders* Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	__property TLMDValidators* Validators = {read=FValidators, write=SetValidators};
	__property TLMDErrorProviders* ErrorProviders = {read=FErrorProviders, write=SetErrorProviders};
	__property bool FirstErrorOnly = {read=FFirstErrorOnly, write=FFirstErrorOnly, default=0};
	
public:
	__fastcall virtual TLMDCustomValidationGroup(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomValidationGroup(void);
	virtual int __fastcall Validate(_di_ILMDValidatedControl Sender, bool doIndication)/* overload */;
	virtual System::UnicodeString __fastcall GetMessage(_di_ILMDValidatedControl Sender, int errorLevel);
	
/* Hoisted overloads: */
	
public:
	inline int __fastcall  Validate(_di_ILMDValidatedControl Sender){ return TLMDValidationEntity::Validate(Sender); }
	
};


class DELPHICLASS TLMDValidationGroup;
class PASCALIMPLEMENTATION TLMDValidationGroup : public TLMDCustomValidationGroup
{
	typedef TLMDCustomValidationGroup inherited;
	
__published:
	__property Validators;
	__property ErrorProviders;
	__property FirstErrorOnly = {default=0};
	__property Active = {default=1};
public:
	/* TLMDCustomValidationGroup.Create */ inline __fastcall virtual TLMDValidationGroup(Classes::TComponent* AOwner) : TLMDCustomValidationGroup(AOwner) { }
	/* TLMDCustomValidationGroup.Destroy */ inline __fastcall virtual ~TLMDValidationGroup(void) { }
	
};


class DELPHICLASS TLMDTypedValidator;
class PASCALIMPLEMENTATION TLMDTypedValidator : public TLMDCustomValidator
{
	typedef TLMDCustomValidator inherited;
	
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDTypedValidator(Classes::TComponent* AOwner) : TLMDCustomValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDTypedValidator(void) { }
	
};


class DELPHICLASS TLMDCustomRangeValidator;
class PASCALIMPLEMENTATION TLMDCustomRangeValidator : public TLMDTypedValidator
{
	typedef TLMDTypedValidator inherited;
	
public:
	/* TLMDCustomValidator.Create */ inline __fastcall virtual TLMDCustomRangeValidator(Classes::TComponent* AOwner) : TLMDTypedValidator(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDCustomRangeValidator(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE int __fastcall ValidatorItemsCompare(void * Item1, void * Item2);

}	/* namespace Lmdvldbase */
using namespace Lmdvldbase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdvldbaseHPP
