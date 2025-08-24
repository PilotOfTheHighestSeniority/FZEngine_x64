// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreecurredit.pas' rev: 20.00

#ifndef EltreecurreditHPP
#define EltreecurreditHPP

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
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elcalc.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elcurredit.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreecurredit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS THackInplaceCurrencyEdit;
class PASCALIMPLEMENTATION THackInplaceCurrencyEdit : public Elcurredit::TElCurrencyEdit
{
	typedef Elcurredit::TElCurrencyEdit inherited;
	
__published:
	DYNAMIC void __fastcall DoExit(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState ShiftState);
public:
	/* TElCurrencyEdit.Create */ inline __fastcall virtual THackInplaceCurrencyEdit(Classes::TComponent* AOwner) : Elcurredit::TElCurrencyEdit(AOwner) { }
	/* TElCurrencyEdit.Destroy */ inline __fastcall virtual ~THackInplaceCurrencyEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackInplaceCurrencyEdit(HWND ParentWindow) : Elcurredit::TElCurrencyEdit(ParentWindow) { }
	
};


class DELPHICLASS TElTreeInplaceCurrencyEdit;
class PASCALIMPLEMENTATION TElTreeInplaceCurrencyEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	bool FCalcDlgButtonVisible;
	StaticArray<Classes::TWndMethod, 2> SaveIntWndProc;
	Classes::TWndMethod SaveWndProc;
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall IntEditorWndProc2(Messages::TMessage &Message);
	void __fastcall IntEditorWndProc1(Messages::TMessage &Message);
	void __fastcall SetNegativeSignColor(Graphics::TColor Value);
	Graphics::TColor __fastcall GetNegativeSignColor(void);
	void __fastcall SetSign(bool Value);
	bool __fastcall GetSign(void);
	void __fastcall SetEnableSign(bool Value);
	bool __fastcall GetEnableSign(void);
	void __fastcall SetNegativeValueTextColor(Graphics::TColor Value);
	Graphics::TColor __fastcall GetNegativeValueTextColor(void);
	void __fastcall SetDecimalPlaces(System::Byte Value);
	System::Byte __fastcall GetDecimalPlaces(void);
	void __fastcall SetUseSystemDecimalPlaces(bool Value);
	bool __fastcall GetUseSystemDecimalPlaces(void);
	void __fastcall SetCurrencySymbol(Lmdtypes::TLMDString Value);
	Lmdtypes::TLMDString __fastcall GetCurrencySymbol();
	void __fastcall SetCurrencySymbolPosition(Elcurredit::TElCurrencySymbolPosition Value);
	Elcurredit::TElCurrencySymbolPosition __fastcall GetCurrencySymbolPosition(void);
	void __fastcall SetUseSystemCurrencySymbol(bool Value);
	bool __fastcall GetUseSystemCurrencySymbol(void);
	
protected:
	bool FIgnoreKillFocus;
	virtual void __fastcall AdjustBounds(void);
	Elcurredit::TElCurrencyEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	void __fastcall RealWndProc(Messages::TMessage &Message);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall OnCalcDlg(System::TObject* Sender);
	void __fastcall OnCalcDlgClose(System::TObject* Sender);
	
public:
	__fastcall virtual TElTreeInplaceCurrencyEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceCurrencyEdit(void);
	__property Elcurredit::TElCurrencyEdit* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property Font;
	__property bool Sign = {read=GetSign, write=SetSign, nodefault};
	__property bool EnableSign = {read=GetEnableSign, write=SetEnableSign, nodefault};
	__property Graphics::TColor NegativeSignColor = {read=GetNegativeSignColor, write=SetNegativeSignColor, nodefault};
	__property Graphics::TColor NegativeValueTextColor = {read=GetNegativeValueTextColor, write=SetNegativeValueTextColor, nodefault};
	__property System::Byte DecimalPlaces = {read=GetDecimalPlaces, write=SetDecimalPlaces, nodefault};
	__property bool UseSystemDecimalPlaces = {read=GetUseSystemDecimalPlaces, write=SetUseSystemDecimalPlaces, nodefault};
	__property Lmdtypes::TLMDString CurrencySymbol = {read=GetCurrencySymbol, write=SetCurrencySymbol};
	__property Elcurredit::TElCurrencySymbolPosition CurrencySymbolPosition = {read=GetCurrencySymbolPosition, write=SetCurrencySymbolPosition, nodefault};
	__property bool UseSystemCurrencySymbol = {read=GetUseSystemCurrencySymbol, write=SetUseSystemCurrencySymbol, nodefault};
	__property bool CalcDlgButtonVisible = {read=FCalcDlgButtonVisible, write=FCalcDlgButtonVisible, stored=true, nodefault};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreecurredit */
using namespace Eltreecurredit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreecurreditHPP
