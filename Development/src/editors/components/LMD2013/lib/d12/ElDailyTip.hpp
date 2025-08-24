// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldailytip.pas' rev: 20.00

#ifndef EldailytipHPP
#define EldailytipHPP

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
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elstrpool.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elhtmllbl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldailytip
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDailyTipForm;
class PASCALIMPLEMENTATION TElDailyTipForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpopbtn::TElPopupButton* OkBtn;
	Elpopbtn::TElPopupButton* NextBtn;
	Extctrls::TPanel* Panel1;
	Extctrls::TPanel* Panel2;
	Extctrls::TImage* Image1;
	Extctrls::TPanel* Panel3;
	Extctrls::TPanel* Panel4;
	Ellabel::TElLabel* TipCaptionLabel;
	Extctrls::TPanel* Panel5;
	Ellabel::TElLabel* TipNumLabel;
	Elhtmllbl::TElHTMLLabel* TipText;
	Elcheckctl::TElCheckBox* NextTimeCB;
	void __fastcall NextBtnClick(System::TObject* Sender);
	
private:
	int MinNum;
	int CurNum;
	int MaxNum;
	Elstrpool::TElStringPool* FStringPool;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElDailyTipForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElDailyTipForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElDailyTipForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDailyTipForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElDailyTipDialog;
class PASCALIMPLEMENTATION TElDailyTipDialog : public Elcomponent::TElBaseDlgComponent
{
	typedef Elcomponent::TElBaseDlgComponent inherited;
	
private:
	Lmdtypes::TLMDString FCaption;
	Classes::TNotifyEvent FOnBeforeShow;
	bool FShowNextTime;
	int FStartID;
	int FEndID;
	bool FShowTipNumber;
	Elstrpool::TElStringPool* FStringPool;
	bool FIsHTML;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Graphics::TColor FLinkColor;
	Graphics::TFontStyles FLinkStyle;
	void __fastcall SetStringPool(Elstrpool::TElStringPool* newValue);
	void __fastcall SetStartID(int newValue);
	void __fastcall SetEndID(int newValue);
	void __fastcall SetIsHTML(bool newValue);
	
protected:
	bool FUseXPThemes;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	
public:
	virtual bool __fastcall Execute(void);
	__fastcall virtual TElDailyTipDialog(Classes::TComponent* AOwner);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	
__published:
	__property bool ShowNextTime = {read=FShowNextTime, write=FShowNextTime, nodefault};
	__property int StartID = {read=FStartID, write=SetStartID, default=10001};
	__property int EndID = {read=FEndID, write=SetEndID, default=10001};
	__property bool ShowTipNumber = {read=FShowTipNumber, write=FShowTipNumber, default=1};
	__property Elstrpool::TElStringPool* StringPool = {read=FStringPool, write=SetStringPool};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=FCaption};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, nodefault};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Classes::TNotifyEvent OnBeforeShow = {read=FOnBeforeShow, write=FOnBeforeShow};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, nodefault};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, nodefault};
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property bool UseXPThemes = {read=FUseXPThemes, write=FUseXPThemes, default=1};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TElDailyTipDialog(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElDailyTipForm* ElDailyTipForm;

}	/* namespace Eldailytip */
using namespace Eldailytip;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldailytipHPP
