// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcalc.pas' rev: 20.00

#ifndef ElcalcHPP
#define ElcalcHPP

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
#include <Forms.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elpromptdlg.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elscrollbox.hpp>	// Pascal unit
#include <Elcaption.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcalc
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EElMathError;
class PASCALIMPLEMENTATION EElMathError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElMathError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElMathError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElMathError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElMathError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElMathError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElMathError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElMathError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElMathError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElMathError(void) { }
	
};


typedef void __fastcall (__closure *TElMathErrorEvent)(System::TObject* Sender, Lmdtypes::TLMDString AError);

typedef void __fastcall (__closure *TElCalcDeactivateEvent)(System::TObject* Sender, int &ModalResult);

#pragma option push -b-
enum TElDialogStyle { edsDialog, edsPopup };
#pragma option pop

class DELPHICLASS TElCalculatorForm;
class PASCALIMPLEMENTATION TElCalculatorForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* ElCalcPanel;
	Elpanel::TElPanel* ButtonPanel;
	Elpopbtn::TElPopupButton* bOk;
	Elpopbtn::TElPopupButton* bCancel;
	Elpopbtn::TElGraphicButton* b1;
	Elpopbtn::TElGraphicButton* b2;
	Elpopbtn::TElGraphicButton* b3;
	Elpopbtn::TElGraphicButton* b4;
	Elpopbtn::TElGraphicButton* b5;
	Elpopbtn::TElGraphicButton* b6;
	Elpopbtn::TElGraphicButton* b7;
	Elpopbtn::TElGraphicButton* b8;
	Elpopbtn::TElGraphicButton* b9;
	Elpopbtn::TElGraphicButton* b0;
	Elpopbtn::TElGraphicButton* bSign;
	Elpopbtn::TElGraphicButton* bPoint;
	Elpopbtn::TElGraphicButton* bMC;
	Elpopbtn::TElGraphicButton* bMR;
	Elpopbtn::TElGraphicButton* bMS;
	Elpopbtn::TElGraphicButton* bMPlus;
	Elpopbtn::TElGraphicButton* bDiv;
	Elpopbtn::TElGraphicButton* bMul;
	Elpopbtn::TElGraphicButton* bMinus;
	Elpopbtn::TElGraphicButton* bPlus;
	Elpopbtn::TElGraphicButton* bSqrt;
	Elpopbtn::TElGraphicButton* bPercent;
	Elpopbtn::TElGraphicButton* bDivX;
	Elpopbtn::TElGraphicButton* bEval;
	Elpopbtn::TElGraphicButton* bBackspace;
	Elpopbtn::TElGraphicButton* bCE;
	Elpopbtn::TElGraphicButton* bC;
	Elscrollbox::TElScrollBox* MemoryBox;
	Elpanel::TElPanel* Memory;
	Elcaption::TElFormCaption* FormCaption;
	void __fastcall EditorKeyPress(System::TObject* Sender, System::WideChar &Key);
	void __fastcall EditorEnter(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormKeyPress(System::TObject* Sender, System::WideChar &Key);
	void __fastcall b7Click(System::TObject* Sender);
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall FormCloseQuery(System::TObject* Sender, bool &CanClose);
	void __fastcall FormKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	
private:
	bool Modified;
	
protected:
	TElCalcDeactivateEvent FOnDeactivate;
	TElDialogStyle FDialogStyle;
	Eledits::TElEdit* FEditor;
	System::Extended FFirst;
	System::Extended FLast;
	System::WideChar FLastOp;
	System::Extended FValue;
	System::Extended FMemory;
	bool FNew;
	TElMathErrorEvent FOnError;
	System::WideChar FOperator;
	bool FSep;
	bool IsModal;
	bool FShowControlButtons;
	System::Extended __fastcall GetResult(void);
	HIDESBASE MESSAGE void __fastcall WMQueryEndSession(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMActivate(Messages::TWMActivate &Msg);
	void __fastcall SetDialogStyle(const TElDialogStyle Value);
	System::Extended __fastcall GetValue(void);
	void __fastcall SetValue(System::Extended Value);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	
public:
	__property Eledits::TElEdit* Editor = {read=FEditor, write=FEditor, default=0};
	__property System::Extended Result = {read=GetResult};
	__property TElDialogStyle DialogStyle = {read=FDialogStyle, write=SetDialogStyle, default=0};
	__property TElMathErrorEvent OnError = {read=FOnError, write=FOnError};
	__property TElCalcDeactivateEvent OnDeactivate = {read=FOnDeactivate, write=FOnDeactivate};
	__property System::Extended Value = {read=GetValue, write=SetValue};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElCalculatorForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElCalculatorForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElCalculatorForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCalculatorForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElCalculatorDialog;
class PASCALIMPLEMENTATION TElCalculatorDialog : public Elcomponent::TElBaseDlgComponent
{
	typedef Elcomponent::TElBaseDlgComponent inherited;
	
protected:
	Lmdtypes::TLMDString FCaption;
	bool FResetValue;
	Graphics::TFont* FDigitButtonFont;
	Graphics::TFont* FMemoryButtonFont;
	Graphics::TFont* FOperatorButtonFont;
	double FResult;
	Graphics::TFont* FServiceButtonFont;
	double FInitialValue;
	Eledits::TCustomElEdit* FEditor;
	TElMathErrorEvent FOnError;
	Classes::TNotifyEvent FOnShow;
	Classes::TNotifyEvent FOnClose;
	bool FShowControlButtons;
	TElCalcDeactivateEvent FOnDeactivate;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	bool FUseXPThemes;
	Forms::TPosition FPosition;
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall PrepareDlg(TElCalculatorForm* ElCalcForm);
	virtual void __fastcall DoError(System::TObject* Sender, Lmdtypes::TLMDString AError);
	virtual void __fastcall DoClose(void);
	virtual void __fastcall DoShow(void);
	virtual void __fastcall DoDeactivate(System::TObject* Sender, int &ModalResult);
	virtual void __fastcall InitCalculatorForm(TElCalculatorForm* ElCalculatorForm);
	
public:
	__fastcall virtual TElCalculatorDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TElCalculatorDialog(void);
	virtual bool __fastcall Execute(void);
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property Graphics::TFont* MemoryButtonFont = {read=FMemoryButtonFont, write=FMemoryButtonFont};
	__property Graphics::TFont* DigitButtonFont = {read=FDigitButtonFont, write=FDigitButtonFont};
	__property Graphics::TFont* OperatorButtonFont = {read=FOperatorButtonFont, write=FOperatorButtonFont};
	__property Graphics::TFont* ServiceButtonFont = {read=FServiceButtonFont, write=FServiceButtonFont};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=FCaption};
	__property double Result = {read=FResult};
	__property double InitialValue = {read=FInitialValue, write=FInitialValue};
	__property Eledits::TCustomElEdit* Editor = {read=FEditor, write=FEditor};
	__property TElMathErrorEvent OnError = {read=FOnError, write=FOnError};
	__property Classes::TNotifyEvent OnShow = {read=FOnShow, write=FOnShow};
	__property Classes::TNotifyEvent OnClose = {read=FOnClose, write=FOnClose};
	__property bool ShowControlButtons = {read=FShowControlButtons, write=FShowControlButtons, default=1};
	__property TElCalcDeactivateEvent OnDeactivate = {read=FOnDeactivate, write=FOnDeactivate};
	__property bool UseXPThemes = {read=FUseXPThemes, write=FUseXPThemes, default=1};
	__property Forms::TPosition Position = {read=FPosition, write=FPosition, nodefault};
	__property bool ResetValue = {read=FResetValue, write=FResetValue, default=0};
};


typedef StaticArray<System::UnicodeString, 4> Elcalc__4;

typedef StaticArray<System::UnicodeString, 3> Elcalc__5;

typedef StaticArray<System::UnicodeString, 10> Elcalc__6;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Elcalc__4 ElMemoryButtons;
extern PACKAGE Elcalc__5 ElServiceButtons;
extern PACKAGE Elcalc__6 ElOperatorButtons;
extern PACKAGE void __fastcall LoadCalculatorDefaultGlyph(Graphics::TBitmap* Glyph);

}	/* namespace Elcalc */
using namespace Elcalc;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcalcHPP
