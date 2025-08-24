// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreememoedit.pas' rev: 20.00

#ifndef EltreememoeditHPP
#define EltreememoeditHPP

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
#include <Stdctrls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreememoedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TMemoForm;
class DELPHICLASS TElTreeInplaceMemoEdit;
class PASCALIMPLEMENTATION TMemoForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
private:
	TElTreeInplaceMemoEdit* FTreeMemoEdit;
	HIDESBASE MESSAGE void __fastcall WMMouseActivate(Messages::TWMMouseActivate &Msg);
	
protected:
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Message);
	MESSAGE void __fastcall WMEnterSizeMove(Messages::TMessage &Message);
	MESSAGE void __fastcall WMExitSizeMove(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	HIDESBASE MESSAGE void __fastcall WMGetMinMaxInfo(Messages::TWMGetMinMaxInfo &Message);
	
public:
	__fastcall virtual TMemoForm(Classes::TComponent* AOwner, int Dummy);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TMemoForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TMemoForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TMemoForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElInpMemo;
class PASCALIMPLEMENTATION TElInpMemo : public Eledits::TElMemo
{
	typedef Eledits::TElMemo inherited;
	
private:
	TElTreeInplaceMemoEdit* FTreeMemoEdit;
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	
protected:
	virtual void __fastcall Paint(void);
public:
	/* TCustomElMemo.Create */ inline __fastcall virtual TElInpMemo(Classes::TComponent* AOwner) : Eledits::TElMemo(AOwner) { }
	
public:
	/* TCustomElEdit.Destroy */ inline __fastcall virtual ~TElInpMemo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElInpMemo(HWND ParentWindow) : Eledits::TElMemo(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElTreeInplaceMemoEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	TMemoForm* FForm;
	bool FShowGripper;
	bool FIgnoreFocus;
	void __fastcall SetHeight(int value);
	int __fastcall GetHeight(void);
	void __fastcall SetShowGripper(bool Value);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	HIDESBASE void __fastcall SetFont(const Graphics::TFont* Value);
	virtual void __fastcall AdjustBounds(void);
	Eledits::TElMemo* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceMemoEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceMemoEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	__property Eledits::TElMemo* Editor = {read=GetEditor};
	
__published:
	__property Font;
	__property int Height = {read=GetHeight, write=SetHeight, default=89};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property bool ShowGripper = {read=FShowGripper, write=SetShowGripper, default=0};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreememoedit */
using namespace Eltreememoedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreememoeditHPP
