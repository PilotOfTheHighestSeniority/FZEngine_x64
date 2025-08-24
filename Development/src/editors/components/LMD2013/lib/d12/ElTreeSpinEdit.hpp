// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreespinedit.pas' rev: 20.00

#ifndef EltreespineditHPP
#define EltreespineditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elspin.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreespinedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElTreeInplaceSpinEdit;
class PASCALIMPLEMENTATION TElTreeInplaceSpinEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetMaxValue(int Value);
	int __fastcall GetMaxValue(void);
	void __fastcall SetMinValue(int Value);
	int __fastcall GetMinValue(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Elspin::TElSpinEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceSpinEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	__property Elspin::TElSpinEdit* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property int MaxValue = {read=GetMaxValue, write=SetMaxValue, nodefault};
	__property int MinValue = {read=GetMinValue, write=SetMinValue, nodefault};
	__property Font;
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElTreeInplaceFloatSpinEdit;
class PASCALIMPLEMENTATION TElTreeInplaceFloatSpinEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetMaxValue(double Value);
	double __fastcall GetMaxValue(void);
	void __fastcall SetMinValue(double Value);
	double __fastcall GetMinValue(void);
	void __fastcall SetDigits(int Value);
	int __fastcall GetDigits(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Elspin::TElFloatSpinEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceFloatSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceFloatSpinEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	__property Elspin::TElFloatSpinEdit* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property double MaxValue = {read=GetMaxValue, write=SetMaxValue};
	__property double MinValue = {read=GetMinValue, write=SetMinValue};
	__property int Digits = {read=GetDigits, write=SetDigits, nodefault};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreespinedit */
using namespace Eltreespinedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreespineditHPP
