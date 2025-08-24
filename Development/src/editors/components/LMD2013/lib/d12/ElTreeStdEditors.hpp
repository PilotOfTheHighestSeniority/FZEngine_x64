// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreestdeditors.pas' rev: 20.00

#ifndef EltreestdeditorsHPP
#define EltreestdeditorsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreestdeditors
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElTreeInplaceEdit;
class PASCALIMPLEMENTATION TElTreeInplaceEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Eledits::TElEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	
public:
	__fastcall virtual TElTreeInplaceEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	__property Eledits::TElEdit* Editor = {read=GetEditor};
	
__published:
	__property Font;
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElTreeInplaceMemo;
class PASCALIMPLEMENTATION TElTreeInplaceMemo : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetHeight(int value);
	int __fastcall GetHeight(void);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Stdctrls::TMemo* __fastcall GetEditor(void);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual void __fastcall SetEditorParent(void);
	
public:
	__fastcall virtual TElTreeInplaceMemo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceMemo(void);
	__property Stdctrls::TMemo* Editor = {read=GetEditor};
	
__published:
	__property int Height = {read=GetHeight, write=SetHeight, stored=true, nodefault};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
};


class DELPHICLASS TElTreeInplaceCheckBox;
class PASCALIMPLEMENTATION TElTreeInplaceCheckBox : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Stdctrls::TCheckBox* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	
public:
	__fastcall virtual TElTreeInplaceCheckBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceCheckBox(void);
	__property Stdctrls::TCheckBox* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreestdeditors */
using namespace Eltreestdeditors;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreestdeditorsHPP
