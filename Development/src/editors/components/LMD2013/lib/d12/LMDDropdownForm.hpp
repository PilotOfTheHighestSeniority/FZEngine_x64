// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddropdownform.pas' rev: 20.00

#ifndef LmddropdownformHPP
#define LmddropdownformHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddropdownform
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDDropDownForm;
class PASCALIMPLEMENTATION TLMDDropDownForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
protected:
	Classes::TNotifyEvent FOnChange;
	Classes::TNotifyEvent FOnDeactivate;
	virtual void __fastcall TriggerChangeEvent(void);
	virtual void __fastcall OkBtnClick(System::TObject* Sender);
	virtual void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	virtual void __fastcall CancelBtnClick(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall WMQueryEndSession(Messages::TMessage &Message);
	
public:
	bool IsModal;
	__fastcall virtual TLMDDropDownForm(Classes::TComponent* AOwner, int Dummy);
	virtual void __fastcall SetFormThemed(bool Value);
	virtual void __fastcall SetThemeMode(Lmdclass::TLMDThemeMode AMode);
	
__published:
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Classes::TNotifyEvent OnDeactivate = {read=FOnDeactivate, write=FOnDeactivate};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDDropDownForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDDropDownForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDDropDownForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmddropdownform */
using namespace Lmddropdownform;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddropdownformHPP
