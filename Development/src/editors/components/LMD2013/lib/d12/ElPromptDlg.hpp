// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elpromptdlg.pas' rev: 20.00

#ifndef ElpromptdlgHPP
#define ElpromptdlgHPP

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
#include <Math.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elstrpool.hpp>	// Pascal unit
#include <Elstrarray.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elimglst.hpp>	// Pascal unit
#include <Elhtmllbl.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elfrmpers.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elcaption.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elpromptdlg
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TPromptCloseEvent)(System::TObject* Sender, int Result);

class DELPHICLASS TElPromptForm;
class PASCALIMPLEMENTATION TElPromptForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TTimer* Timer;
	Elpanel::TElPanel* ElPanel1;
	Stdctrls::TLabel* TimeLabel;
	Extctrls::TImage* Image;
	Elhtmllbl::TElHTMLLabel* MessageLabel;
	Elcheckctl::TElCheckBox* ShowAgainCB;
	Elpopbtn::TElPopupButton* HelpBtn;
	Elpopbtn::TElPopupButton* OkBtn;
	Elpopbtn::TElPopupButton* IgnoreBtn;
	Elpopbtn::TElPopupButton* YesBtn;
	Elpopbtn::TElPopupButton* CancelBtn;
	Elpopbtn::TElPopupButton* NoBtn;
	Elpopbtn::TElPopupButton* NoToAllBtn;
	Elpopbtn::TElPopupButton* AbortBtn;
	Elpopbtn::TElPopupButton* RetryBtn;
	Elpopbtn::TElPopupButton* YesToAllBtn;
	Elfrmpers::TElFormPersist* ElFormPersist1;
	Elimglst::TElImageList* DisabledImages;
	Elimglst::TElImageList* EnabledImages;
	Elcaption::TElFormCaption* Captions;
	Elpopbtn::TElPopupButton* ElPopupButton1;
	void __fastcall TimerTimer(System::TObject* Sender);
	void __fastcall HelpBtnClick(System::TObject* Sender);
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall FormClose(System::TObject* Sender, Forms::TCloseAction &Action);
	void __fastcall BtnClick(System::TObject* Sender);
	void __fastcall MessageLabelLinkClick(System::TObject* Sender, Lmdtypes::TLMDString HRef);
	void __fastcall MessageLabelImageNeeded(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	void __fastcall FormKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	
private:
	bool FDisableOk;
	int FLeft;
	bool FShowTime;
	Lmdtypes::TLMDString FSaveDefText;
	Lmdtypes::TLMDString SecondsCaption;
	Elpopbtn::TElPopupButton* DefaultButton;
	bool Modal;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeed;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Classes::TNotifyEvent FOnTimer;
	TPromptCloseEvent FOnClose;
	Lmdtypes::TLMDString FCaption;
	HIDESBASE MESSAGE void __fastcall WMSysCommand(Messages::TWMSysCommand &Message);
	
public:
	void *CustomData;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElPromptForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElPromptForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElPromptForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElPromptForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


typedef TMetaClass* TElPromptFormClass;

class DELPHICLASS TElPromptDialog;
class PASCALIMPLEMENTATION TElPromptDialog : public Dialogs::TCommonDialog
{
	typedef Dialogs::TCommonDialog inherited;
	
protected:
	int FMaxWidth;
	Lmdtypes::TLMDAboutVar FAbout;
	bool FTopmost;
	Lmdunicodestrings::TLMDWideStringArray* FControlTexts;
	Lmdtypes::TLMDString FMessage;
	int FCaptionIdx;
	int FMessageIdx;
	Dialogs::TMsgDlgType FDlgType;
	Lmdunicodestrings::TLMDWideStringArray* FCaptions;
	Lmdunicodestrings::TLMDWideStringArray* FTexts;
	Dialogs::TMsgDlgButtons FButtons;
	Dialogs::TMsgDlgBtn FDefBtn;
	Dialogs::TMsgDlgBtn FCancelBtn;
	bool FShowGlyphs;
	int FTimeLimit;
	bool FShowOnceMore;
	bool FShowAgainChecked;
	bool FTimedShow;
	Classes::THelpContext FHelpCtx;
	Lmdtypes::TLMDString FShowAgainText;
	Lmdtypes::TLMDString FDlgCaption;
	bool FIsHTML;
	Forms::TPosition FPosition;
	Classes::TNotifyEvent FOnBeforeShow;
	Classes::TNotifyEvent FOnTimer;
	TPromptCloseEvent FOnClose;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	TElPromptFormClass FClass;
	bool FParentFont;
	bool FParentCaptionFont;
	Graphics::TFont* FFont;
	Graphics::TFont* FCaptionFont;
	TElPromptForm* FForm;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	bool FUseXPThemes;
	bool FShowAccelChar;
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall CloseTransfer(System::TObject* Sender, int Result);
	void __fastcall SetTexts(Lmdunicodestrings::TLMDWideStringArray* anArray);
	void __fastcall SetCaptions(Lmdunicodestrings::TLMDWideStringArray* anArray);
	void __fastcall SetControlTexts(Lmdunicodestrings::TLMDWideStringArray* newValue);
	TElPromptForm* __fastcall CreateWndx(void);
	void __fastcall SetParentFont(bool Value);
	void __fastcall SetFont(Graphics::TFont* Value);
	void __fastcall SetParentCaptionFont(bool Value);
	void __fastcall SetCaptionFont(Graphics::TFont* Value);
	void __fastcall FontChange(System::TObject* Sender);
	void __fastcall CaptionFontChange(System::TObject* Sender);
	
public:
	void *CustomData;
	__fastcall virtual TElPromptDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TElPromptDialog(void);
	int __fastcall ShowModal(void);
	void __fastcall Show(void);
	virtual bool __fastcall Execute(void)/* overload */;
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property TElPromptFormClass FormClass = {read=FClass, write=FClass};
	
__published:
	__property int MaxWidth = {read=FMaxWidth, write=FMaxWidth, default=0};
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property bool DisableDefault = {read=FTimedShow, write=FTimedShow, default=0};
	__property Dialogs::TMsgDlgBtn DefaultButton = {read=FDefBtn, write=FDefBtn, default=0};
	__property Dialogs::TMsgDlgBtn CancelButton = {read=FCancelBtn, write=FCancelBtn, default=0};
	__property int TimeDelay = {read=FTimeLimit, write=FTimeLimit, default=0};
	__property bool ShowGlyphs = {read=FShowGlyphs, write=FShowGlyphs, default=0};
	__property Lmdunicodestrings::TLMDWideStringArray* Texts = {read=FTexts, write=SetTexts};
	__property Lmdunicodestrings::TLMDWideStringArray* ControlTexts = {read=FControlTexts, write=SetControlTexts};
	__property Lmdtypes::TLMDString DialogCaption = {read=FDlgCaption, write=FDlgCaption};
	__property Lmdtypes::TLMDString Message = {read=FMessage, write=FMessage};
	__property int MessageIdx = {read=FMessageIdx, write=FMessageIdx, default=-1};
	__property Dialogs::TMsgDlgType DlgType = {read=FDlgType, write=FDlgType, default=0};
	__property Dialogs::TMsgDlgButtons Buttons = {read=FButtons, write=FButtons, default=0};
	__property bool ShowAgainCheck = {read=FShowOnceMore, write=FShowOnceMore, default=0};
	__property bool ShowAgainChecked = {read=FShowAgainChecked, write=FShowAgainChecked, default=0};
	__property Lmdtypes::TLMDString ShowAgainText = {read=FShowAgainText, write=FShowAgainText};
	__property Lmdunicodestrings::TLMDWideStringArray* Captions = {read=FCaptions, write=SetCaptions};
	__property int CaptionIdx = {read=FCaptionIdx, write=FCaptionIdx, default=-1};
	__property Classes::THelpContext HelpContext = {read=FHelpCtx, write=FHelpCtx, default=0};
	__property bool IsHTML = {read=FIsHTML, write=FIsHTML, default=0};
	__property bool TopMost = {read=FTopmost, write=FTopmost, default=0};
	__property Forms::TPosition Position = {read=FPosition, write=FPosition, default=0};
	__property Classes::TNotifyEvent OnTimer = {read=FOnTimer, write=FOnTimer};
	__property TPromptCloseEvent OnClose = {read=FOnClose, write=FOnClose};
	__property Classes::TNotifyEvent OnBeforeShow = {read=FOnBeforeShow, write=FOnBeforeShow};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnHTMLImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property bool ParentFont = {read=FParentFont, write=SetParentFont, default=1};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property bool ParentCaptionFont = {read=FParentCaptionFont, write=SetParentCaptionFont, default=1};
	__property Graphics::TFont* CaptionFont = {read=FCaptionFont, write=SetCaptionFont};
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property bool UseXPThemes = {read=FUseXPThemes, write=FUseXPThemes, default=1};
	__property bool ShowAccelChar = {read=FShowAccelChar, write=FShowAccelChar, nodefault};
	
/* Hoisted overloads: */
	
public:
	inline bool __fastcall  Execute(HWND ParentWnd){ return Dialogs::TCommonDialog::Execute(ParentWnd); }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElPromptForm* ElPromptForm;
extern PACKAGE System::Word __fastcall ElMessageDlg(const Lmdtypes::TLMDString Msg, Dialogs::TMsgDlgType DlgType, Dialogs::TMsgDlgButtons Buttons, int HelpCtx);
extern PACKAGE System::Word __fastcall ElMessageDlgEx2(const Lmdtypes::TLMDString Msg, Dialogs::TMsgDlgType DlgType, Dialogs::TMsgDlgButtons Buttons, int HelpCtx, bool IsHTML, Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick);
extern PACKAGE System::Word __fastcall ElMessageDlgEx(const Lmdtypes::TLMDString Msg, Dialogs::TMsgDlgType DlgType, Dialogs::TMsgDlgButtons Buttons, int HelpCtx, TElPromptFormClass FormClass);

}	/* namespace Elpromptdlg */
using namespace Elpromptdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElpromptdlgHPP
