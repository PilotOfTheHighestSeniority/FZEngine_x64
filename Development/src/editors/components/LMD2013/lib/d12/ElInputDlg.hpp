// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elinputdlg.pas' rev: 20.00

#ifndef ElinputdlgHPP
#define ElinputdlgHPP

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
#include <Math.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elhtmllbl.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elcaption.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elinputdlg
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TElValidateInputEvent)(System::TObject* Sender, Lmdtypes::TLMDString &Value, bool &CanAccept);

class DELPHICLASS TElInputDialog;
class PASCALIMPLEMENTATION TElInputDialog : public Elcomponent::TElBaseDlgComponent
{
	typedef Elcomponent::TElBaseDlgComponent inherited;
	
private:
	Lmdtypes::TLMDString FPrompt;
	Lmdtypes::TLMDString FCaption;
	bool FIsHTML;
	Lmdtypes::TLMDString FValue;
	Graphics::TFont* FFont;
	bool FParentFont;
	Forms::TPosition FPosition;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	bool FUseXPThemes;
	Lmdtypes::TLMDString FPasswordChar;
	bool FShowGlyphs;
	TElValidateInputEvent FOnValidateInput;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Forms::TForm* FForm;
	Elpopbtn::TElPopupButton* FOkBtn;
	Eledits::TElEdit* FEdit;
	Controls::TKeyPressEvent FKeyPressEvent;
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall SetFont(Graphics::TFont* Value);
	void __fastcall SetParentFont(bool Value);
	void __fastcall FontChange(System::TObject* Sender);
	virtual void __fastcall ValidateInputChange(System::TObject* Sender);
	virtual void __fastcall EditorKeyPress(System::TObject* Sender, System::WideChar &Key);
	
public:
	virtual bool __fastcall Execute(void);
	__fastcall virtual TElInputDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TElInputDialog(void);
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property Lmdtypes::TLMDString Prompt = {read=FPrompt, write=FPrompt};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=FCaption};
	__property bool IsHTML = {read=FIsHTML, write=FIsHTML, nodefault};
	__property Forms::TPosition Position = {read=FPosition, write=FPosition, nodefault};
	__property Lmdtypes::TLMDString Value = {read=FValue, write=FValue};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property bool ParentFont = {read=FParentFont, write=SetParentFont, default=1};
	__property bool UseXPThemes = {read=FUseXPThemes, write=FUseXPThemes, default=1};
	__property Lmdtypes::TLMDString PasswordChar = {read=FPasswordChar, write=FPasswordChar};
	__property TElValidateInputEvent OnValidateInput = {read=FOnValidateInput, write=FOnValidateInput};
	__property Controls::TKeyPressEvent OnEditorKeyPress = {read=FKeyPressEvent, write=FKeyPressEvent};
};


typedef TMetaClass* TInputDlgClass;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TInputDlgClass InputDlgClass;
extern PACKAGE Lmdtypes::TLMDString MsgDlgOk;
extern PACKAGE Lmdtypes::TLMDString MsgDlgCancel;
extern PACKAGE bool __fastcall InputQuery(const Lmdtypes::TLMDString ACaption, const Lmdtypes::TLMDString APrompt, Lmdtypes::TLMDString &AValue, bool AIsHTML = true, bool IsPassword = false);

}	/* namespace Elinputdlg */
using namespace Elinputdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElinputdlgHPP
