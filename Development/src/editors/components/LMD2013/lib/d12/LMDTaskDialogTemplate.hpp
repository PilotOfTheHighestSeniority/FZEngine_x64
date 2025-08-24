// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdtaskdialogtemplate.pas' rev: 20.00

#ifndef LmdtaskdialogtemplateHPP
#define LmdtaskdialogtemplateHPP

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
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Lmdtaskdialog.hpp>	// Pascal unit
#include <Lmdunicodectrls.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdtaskdialogtemplate
{
//-- type declarations -------------------------------------------------------
typedef Stdctrls::TCheckBox TLMDTaskCheckBox;

typedef Stdctrls::TRadioButton TLMDTaskRadioButton;

typedef Stdctrls::TButton TLMDTaskButton;

typedef Lmdunicodectrls::TLMDWideLabel TLMDTaskLabel;

class DELPHICLASS TLMDCommandLinkButton;
class PASCALIMPLEMENTATION TLMDCommandLinkButton : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	bool FIsDefault;
	bool FIsElevationButton;
	Controls::TModalResult FModalResult;
	int FDefaultHeight;
	Lmdtypes::TLMDString FNote;
	bool FShowIcon;
	Lmdtypes::TLMDString FCaption;
	int FMarginVertical;
	int FMarginHorizontal;
	Types::TRect FTextRect;
	void __fastcall SetIsDefault(const bool Value);
	void __fastcall SetIsElevationButton(const bool Value);
	void __fastcall DrawDefaultBorder(void);
	void __fastcall DrawHotBorder(void);
	void __fastcall DrawCaption(void);
	void __fastcall DrawNote(void);
	void __fastcall SetNote(const Lmdtypes::TLMDString Value);
	void __fastcall SetShowIcon(const bool Value);
	void __fastcall SetMarginHorizontal(const int Value);
	void __fastcall SetMarginVertical(const int Value);
	
protected:
	Graphics::TCanvas* FCanvas;
	bool FMouseInControl;
	bool FButtonDown;
	Controls::TImageList* FImages;
	void __fastcall ReCalcHeight(void);
	virtual void __fastcall Paint(void);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	virtual void __fastcall SetCaption(const Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMMouseenter(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseleave(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall Click(void);
	
public:
	__fastcall virtual TLMDCommandLinkButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCommandLinkButton(void);
	__property Lmdtypes::TLMDString Note = {read=FNote, write=SetNote};
	__property bool IsDefault = {read=FIsDefault, write=SetIsDefault, nodefault};
	__property bool IsElevationButton = {read=FIsElevationButton, write=SetIsElevationButton, nodefault};
	__property int MarginVertical = {read=FMarginVertical, write=SetMarginVertical, nodefault};
	__property int MarginHorizontal = {read=FMarginHorizontal, write=SetMarginHorizontal, nodefault};
	__property bool ShowIcon = {read=FShowIcon, write=SetShowIcon, nodefault};
	__property Controls::TModalResult ModalResult = {read=FModalResult, write=FModalResult, default=0};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property OnClick;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCommandLinkButton(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
};


class DELPHICLASS TLMDProgressBar;
class PASCALIMPLEMENTATION TLMDProgressBar : public Comctrls::TProgressBar
{
	typedef Comctrls::TProgressBar inherited;
	
private:
	bool FMarquee;
	unsigned FMarqueeDelay;
	unsigned FMarqueeSpeed;
	void __fastcall SetMarquee(const bool Value);
	void __fastcall SetMarqueeSpeed(const unsigned Value);
	
protected:
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	
public:
	__fastcall virtual TLMDProgressBar(Classes::TComponent* AOwner);
	void __fastcall UpdateProgressBar(void);
	
__published:
	__property bool Marquee = {read=FMarquee, write=SetMarquee, default=0};
	__property unsigned MarqueeSpeed = {read=FMarqueeSpeed, write=SetMarqueeSpeed, default=60};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDProgressBar(HWND ParentWindow) : Comctrls::TProgressBar(ParentWindow) { }
	/* TWinControl.Destroy */ inline __fastcall virtual ~TLMDProgressBar(void) { }
	
};


class DELPHICLASS TLMDCollapseButton;
class PASCALIMPLEMENTATION TLMDCollapseButton : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	bool FChecked;
	int FCaptionPadding;
	Lmdtypes::TLMDString FCollapsedText;
	Lmdtypes::TLMDString FExpandedText;
	bool FMouseAbove;
	bool FDown;
	Controls::TImageList* FImages;
	Lmdtypes::TLMDString FCaption;
	int FTextWidth;
	int FTextHeight;
	void __fastcall SetCollapsedText(const Lmdtypes::TLMDString Value);
	void __fastcall SetExpandedText(const Lmdtypes::TLMDString Value);
	void __fastcall SetCaption(const Lmdtypes::TLMDString Value);
	
protected:
	virtual void __fastcall Paint(void);
	virtual void __fastcall PaintWindow(HDC DC);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	void __fastcall Toggle(void);
	virtual void __fastcall SetChecked(bool Value);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall Click(void);
	HIDESBASE MESSAGE void __fastcall CMTextchanged(Messages::TMessage &Message);
	__property bool MouseAbove = {read=FMouseAbove, nodefault};
	__property bool Down = {read=FDown, nodefault};
	
public:
	__fastcall virtual TLMDCollapseButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCollapseButton(void);
	void __fastcall CalcNewSize(void);
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property Lmdtypes::TLMDString CollapsedText = {read=FCollapsedText, write=SetCollapsedText};
	__property Lmdtypes::TLMDString ExpandedText = {read=FExpandedText, write=SetExpandedText};
	__property bool Checked = {read=FChecked, write=SetChecked, nodefault};
	__property OnClick;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCollapseButton(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
};


class DELPHICLASS TLMDCustomTaskDialog;
class PASCALIMPLEMENTATION TLMDCustomTaskDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
private:
	int FVericalControlPadding;
	int FHorzPadding;
	int FCalculatedWidth;
	int FLeftMargin;
	Graphics::TBitmap* FShieldBmp;
	Graphics::TBitmap* FSmallShield;
	bool __fastcall IsSetFlag(unsigned AValue);
	bool __fastcall IsCommonButtonExists(int ACommonButton);
	bool __fastcall IsButtonsExists(void);
	bool __fastcall IsRadioButtonsExists(void);
	void __fastcall FormKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall FreeListObjects(Classes::TList* ATempList);
	void __fastcall SetupVerificationCheckBox(void);
	void __fastcall SetupCommonButtons(int &ALeftPos);
	void __fastcall SetupButtons(int &ALeftPos);
	bool __fastcall ClickButton(Classes::TList* AList, int AButtonId);
	bool __fastcall EnableButton(Classes::TList* AList, int AButtonId, bool AEnabled);
	Controls::TControl* __fastcall GetButtonById(Classes::TList* AList, int AButtonId);
	void __fastcall SetupCollapse(void);
	void __fastcall SetupFooterContent(void);
	void __fastcall SetupMainIcon(void);
	void __fastcall SetupFooterIcon(void);
	void __fastcall SetupExpandInfo(void);
	void __fastcall SetupCommandLinks(void);
	void __fastcall ClearList(Classes::TList* LList);
	void __fastcall SetupWindow(void);
	void __fastcall CorrectButtonsPosition(int LOldClientWidth);
	
protected:
	Lmdunicodectrls::TLMDWideLabel* FMainInstruction;
	Lmdunicodectrls::TLMDWideLabel* FContent;
	Lmdunicodectrls::TLMDWideLabel* FExpandText;
	TLMDProgressBar* FProgressBar;
	Extctrls::TPanel* FButtonPanel;
	Extctrls::TPanel* FFooterPanel;
	Extctrls::TPanel* FExpandedInfo;
	Lmdunicodectrls::TLMDWideLabel* FFooterText;
	Classes::TList* FCommonButtons;
	Classes::TList* FButtons;
	Classes::TList* FRadioButtons;
	Classes::TList* FGarbageList;
	Extctrls::TTimer* FCallbackTimer;
	unsigned FTimerCount;
	Lmdtaskdialog::TASKDIALOGCONFIG FConfig;
	Stdctrls::TCheckBox* FVerification;
	TLMDCollapseButton* FCollapse;
	Extctrls::TImage* FFooterIcon;
	Extctrls::TImage* FMainIcon;
	int FResultButton;
	int __fastcall GetResultRadioButtonId(void);
	void __fastcall TriggerShow(System::TObject* Sender);
	virtual void __fastcall TriggerCreated(void);
	virtual void __fastcall TriggerNavigated(void);
	virtual void __fastcall TriggerDialogConstructed(void);
	virtual void __fastcall TriggerRadionButtonClick(System::TObject* Sender);
	virtual void __fastcall TriggerButtonClick(System::TObject* Sender);
	virtual void __fastcall TriggerTimer(System::TObject* Sender);
	virtual void __fastcall TriggerLinkClick(System::TObject* Sender, Lmdtypes::TLMDString AHref);
	virtual void __fastcall TriggerExpandArea(System::TObject* Sender);
	virtual void __fastcall SetupRadioButtons(void);
	virtual void __fastcall SetupProgressBar(void);
	virtual void __fastcall SetupContent(void);
	virtual void __fastcall SetupMainInstruction(void);
	void __fastcall VerticalRealignControls(void);
	void __fastcall HorizontalRealignControls(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	void __fastcall PrepareTaskDialog(void);
	DYNAMIC void __fastcall Paint(void);
	
public:
	__fastcall virtual TLMDCustomTaskDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomTaskDialog(void);
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDCustomTaskDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomTaskDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE HRESULT __stdcall TaskDialogIndirect(const Lmdtaskdialog::TASKDIALOGCONFIG &ptc, int &pnButton, int &pnRadioButton, bool &pfVerificationFlagChecked);
extern PACKAGE HRESULT __stdcall TaskDialog(HWND hwndParent, unsigned hInstance, System::WideChar * pszWindowTitle, System::WideChar * pszMainInstruction, System::WideChar * pszContent, unsigned dwCommonButtons, System::WideChar * pszIcon, int &pnButton);

}	/* namespace Lmdtaskdialogtemplate */
using namespace Lmdtaskdialogtemplate;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdtaskdialogtemplateHPP
