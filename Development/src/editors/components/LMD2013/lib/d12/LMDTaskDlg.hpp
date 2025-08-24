// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdtaskdlg.pas' rev: 20.00

#ifndef LmdtaskdlgHPP
#define LmdtaskdlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtaskdialog.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdtaskdlg
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDTaskDlgProgressState { tdpsNormal, tdpsError, tdsPaused };
#pragma option pop

#pragma option push -b-
enum TLMDTaskDlgIcon { tdiBlank, tdiWarning, tdiQuestion, tdiError, tdiInformation, tdiBlankAgain, tdiShield };
#pragma option pop

#pragma option push -b-
enum TLMDTaskDialogCommonButton { tdcbOk, tdcbYes, tdcbNo, tdcbCancel, tdcbRetry, tdcbClose };
#pragma option pop

typedef Set<TLMDTaskDialogCommonButton, tdcbOk, tdcbClose>  TLMDTaskDialogCommonButtons;

#pragma option push -b-
enum TLMDTaskDialogFlag { tdfEnableHyperlinks, tdfUseHiconMain, tdfUseHiconFooter, tdfAllowDialogCancellation, tdfUseCommandLinks, tdfUseCommandLinksNoIcon, tdfExpandFooterArea, tdfExpandedByDefault, tdfVerificationFlagChecked, tdfShowProgressBar, tdfShowMarqueeProgressBar, tdfCallbackTimer, tdfPositionRelativeToWindow, tdfRtlLayout, tdfNoDefaultRadioButton, tdfCanBeMinimized };
#pragma option pop

typedef Set<TLMDTaskDialogFlag, tdfEnableHyperlinks, tdfCanBeMinimized>  TLMDTaskDialogFlags;

typedef void __fastcall (__closure *TLMDOnTaskDialogHyperlink)(System::TObject* Sender, System::WideString AHref);

typedef void __fastcall (__closure *TLMDOnTaskDialogTimer)(System::TObject* Sender, unsigned ATickCount);

typedef void __fastcall (__closure *TLMDOnTaskDialogChecked)(System::TObject* Sender, bool AState);

typedef void __fastcall (__closure *TLMDOnTaskDialogButtonClick)(System::TObject* Sender, bool &ANoCloseDialog);

typedef void __fastcall (__closure *TLMDOnTaskDialogCommonButtonClick)(System::TObject* Sender, TLMDTaskDialogCommonButton AButtonId, bool &ANoCloseDialog);

class DELPHICLASS TLMDTaskDlgControl;
class DELPHICLASS TLMDTaskDialog;
class PASCALIMPLEMENTATION TLMDTaskDlgControl : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	TLMDTaskDialog* FOwner;
	virtual void __fastcall InitControl(void) = 0 ;
	
public:
	__fastcall virtual TLMDTaskDlgControl(TLMDTaskDialog* AOwner);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDTaskDlgControl(void) { }
	
};


class DELPHICLASS TLMDTaskProgressBar;
class PASCALIMPLEMENTATION TLMDTaskProgressBar : public TLMDTaskDlgControl
{
	typedef TLMDTaskDlgControl inherited;
	
private:
	int FMin;
	int FPosition;
	int FMax;
	TLMDTaskDlgProgressState FState;
	bool FMarquee;
	int FMarqueeSpeed;
	void __fastcall SetMax(const int Value);
	void __fastcall SetMin(const int Value);
	void __fastcall SetPosition(const int Value);
	void __fastcall SetState(const TLMDTaskDlgProgressState Value);
	void __fastcall SetMarquee(const bool Value);
	void __fastcall SetMarqueeSpeed(const int Value);
	
protected:
	virtual void __fastcall InitControl(void);
	
public:
	__fastcall virtual TLMDTaskProgressBar(TLMDTaskDialog* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property bool Marquee = {read=FMarquee, write=SetMarquee, default=0};
	__property int MarqueSpeed = {read=FMarqueeSpeed, write=SetMarqueeSpeed, default=0};
	__property TLMDTaskDlgProgressState State = {read=FState, write=SetState, default=0};
	__property int Min = {read=FMin, write=SetMin, default=0};
	__property int Max = {read=FMax, write=SetMax, default=100};
	__property int Position = {read=FPosition, write=SetPosition, default=0};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDTaskProgressBar(void) { }
	
};


class DELPHICLASS TLMDTaskDlgBaseButton;
class PASCALIMPLEMENTATION TLMDTaskDlgBaseButton : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	int FButtonId;
	System::WideString FCaption;
	bool FEnabled;
	TLMDTaskDialog* __fastcall GetTaskDialog(void);
	
protected:
	virtual bool __fastcall GetIsDefault(void) = 0 ;
	virtual void __fastcall InitButton(void) = 0 ;
	virtual void __fastcall SetEnabled(const bool Value) = 0 ;
	virtual void __fastcall SetIsDefault(const bool Value) = 0 ;
	__property TLMDTaskDialog* TaskDialog = {read=GetTaskDialog};
	
public:
	virtual void __fastcall Click(void) = 0 ;
	
__published:
	__property int ButtonId = {read=FButtonId, write=FButtonId, nodefault};
	__property System::WideString Caption = {read=FCaption, write=FCaption};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	__property bool IsDefault = {read=GetIsDefault, write=SetIsDefault, default=0};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TLMDTaskDlgBaseButton(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDTaskDlgBaseButton(void) { }
	
};


class DELPHICLASS TLMDTaskDlgRadioButton;
class PASCALIMPLEMENTATION TLMDTaskDlgRadioButton : public TLMDTaskDlgBaseButton
{
	typedef TLMDTaskDlgBaseButton inherited;
	
private:
	Classes::TNotifyEvent FOnClick;
	
protected:
	virtual bool __fastcall GetIsDefault(void);
	virtual void __fastcall TriggerClick(System::TObject* Sender);
	virtual void __fastcall SetEnabled(const bool Value);
	virtual void __fastcall SetIsDefault(const bool Value);
	virtual void __fastcall InitButton(void);
	
public:
	virtual void __fastcall Click(void);
	__fastcall virtual TLMDTaskDlgRadioButton(Classes::TCollection* Collection);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Classes::TNotifyEvent OnClick = {read=FOnClick, write=FOnClick};
public:
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDTaskDlgRadioButton(void) { }
	
};


class DELPHICLASS TLMDTaskDlgButton;
class PASCALIMPLEMENTATION TLMDTaskDlgButton : public TLMDTaskDlgBaseButton
{
	typedef TLMDTaskDlgBaseButton inherited;
	
private:
	bool FIsElevationButton;
	TLMDOnTaskDialogButtonClick FOnClick;
	void __fastcall SetIsElevationButton(const bool Value);
	
protected:
	virtual void __fastcall TriggerClick(System::TObject* Sender, bool &ANoCloseDialog);
	virtual void __fastcall SetEnabled(const bool Value);
	virtual void __fastcall SetIsDefault(const bool Value);
	virtual void __fastcall InitButton(void);
	virtual bool __fastcall GetIsDefault(void);
	
public:
	virtual void __fastcall Click(void);
	__fastcall virtual TLMDTaskDlgButton(Classes::TCollection* Collection);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property bool IsElevationButton = {read=FIsElevationButton, write=SetIsElevationButton, default=0};
	__property TLMDOnTaskDialogButtonClick OnClick = {read=FOnClick, write=FOnClick};
public:
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TLMDTaskDlgButton(void) { }
	
};


class DELPHICLASS TLMDTaskDlgButtons;
class PASCALIMPLEMENTATION TLMDTaskDlgButtons : public Classes::TOwnedCollection
{
	typedef Classes::TOwnedCollection inherited;
	
private:
	TLMDTaskDialog* __fastcall IntGetOwner(void);
	TLMDTaskDlgBaseButton* __fastcall GetButton(int Index);
	
protected:
	__property TLMDTaskDialog* TaskDialog = {read=IntGetOwner};
	void * __fastcall GetNativeArray(void);
	void __fastcall FreeNativeArray(void * AArray);
	
public:
	__property TLMDTaskDlgBaseButton* Buttons[int Index] = {read=GetButton};
public:
	/* TOwnedCollection.Create */ inline __fastcall TLMDTaskDlgButtons(Classes::TPersistent* AOwner, Classes::TCollectionItemClass ItemClass) : Classes::TOwnedCollection(AOwner, ItemClass) { }
	
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TLMDTaskDlgButtons(void) { }
	
};


class PASCALIMPLEMENTATION TLMDTaskDialog : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	unsigned FHandle;
	Lmdtaskdialog::TASKDIALOGCONFIG FConfig;
	bool FResetTimer;
	bool FIsNavigate;
	TLMDTaskProgressBar* FProgressBar;
	TLMDTaskDialogFlags FFlags;
	TLMDTaskDlgIcon FFooterIcon;
	TLMDTaskDlgIcon FMainIcon;
	Graphics::TIcon* FCustomFooterIcon;
	Graphics::TIcon* FCustomMainIcon;
	TLMDTaskDlgButtons* FRadioButtons;
	TLMDTaskDlgButtons* FButtons;
	Classes::TNotifyEvent FOnDialogConstructed;
	Classes::TNotifyEvent FOnHelp;
	Classes::TNotifyEvent FOnDestroyed;
	Classes::TNotifyEvent FOnNavigated;
	Classes::TNotifyEvent FOnCreated;
	TLMDOnTaskDialogHyperlink FOnHyperlink;
	TLMDOnTaskDialogTimer FOnTimer;
	TLMDOnTaskDialogChecked FOnVerificationClicked;
	TLMDOnTaskDialogChecked FOnExpandoButtonClicked;
	int FResultRadioButtonId;
	int FResultButtonId;
	bool FResultVerificationState;
	System::WideString FCollapsedControlText;
	System::WideString FVerificationText;
	System::WideString FFooterText;
	System::WideString FExpandedInformation;
	System::WideString FTitle;
	System::WideString FExpandedControlText;
	System::WideString FMainInstruction;
	System::WideString FContent;
	TLMDTaskDialogCommonButtons FCommonButtons;
	TLMDOnTaskDialogCommonButtonClick FOnCommonButtonClick;
	Lmdclass::TLMDThemeMode FThemeMode;
	bool FThemeGlobalMode;
	void __fastcall SetHandle(const unsigned Value);
	void __fastcall SetCollapsedControlText(const System::WideString Value);
	void __fastcall SetContent(const System::WideString Value);
	void __fastcall SetCustomFooterIcon(const Graphics::TIcon* Value);
	void __fastcall SetCustomMainIcon(const Graphics::TIcon* Value);
	void __fastcall SetExpandedControlText(const System::WideString Value);
	void __fastcall SetExpandedInformation(const System::WideString Value);
	void __fastcall SetFooterText(const System::WideString Value);
	void __fastcall SetFooterIcon(const TLMDTaskDlgIcon Value);
	void __fastcall SetMainIcon(const TLMDTaskDlgIcon Value);
	void __fastcall SetMainInstruction(const System::WideString Value);
	void __fastcall SetTitle(const System::WideString Value);
	void __fastcall SetVerificationText(const System::WideString Value);
	void __fastcall SetButtons(const TLMDTaskDlgButtons* Value);
	void __fastcall SetFlags(const TLMDTaskDialogFlags Value);
	void __fastcall SetProgressBar(const TLMDTaskProgressBar* Value);
	void __fastcall SetRadioButtons(const TLMDTaskDlgButtons* Value);
	int __fastcall GetWidth(void);
	void __fastcall SetWidth(const int Value);
	void __fastcall SetCommonButtons(const TLMDTaskDialogCommonButtons Value);
	void __fastcall UpdateFlags(void);
	void __fastcall SetOnCustomize(const Lmdtaskdialog::TLMDTaskDlgCustomizationEvent Value);
	Lmdtaskdialog::TLMDTaskDlgCustomizationEvent __fastcall GetOnCustomize();
	int __fastcall GetDefaultButton(void);
	void __fastcall SetDefaultButton(const int Value);
	void __fastcall SetThemeGlobalMode(const bool Value);
	void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	
protected:
	bool __fastcall GetResetTimer(void);
	int __fastcall SendMessageToDialog(unsigned Msg, int wParam, int lParam);
	virtual bool __fastcall TriggerButtonClicked(int AButtonId);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	virtual void __fastcall TriggerCreated(void);
	virtual void __fastcall TriggerRadionButtonClicked(int AButtonId);
	virtual void __fastcall TriggerHyperlink(System::WideString AHref);
	virtual void __fastcall TriggerNavigated(void);
	virtual void __fastcall TriggerTimer(unsigned ATickCount);
	virtual void __fastcall TriggerDestroyed(void);
	virtual void __fastcall TriggerDialogConstructed(void);
	virtual void __fastcall TriggerVerificationClicked(bool AChecked);
	virtual void __fastcall TriggerHelp(void);
	virtual void __fastcall TriggerExpandoButtonCliked(bool AExpanded);
	virtual void __fastcall TriggerCommonButtonClick(System::TObject* Sender, TLMDTaskDialogCommonButton AButtonId, bool &ANoCloseDialog);
	
public:
	__fastcall virtual TLMDTaskDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDTaskDialog(void);
	bool __fastcall HandleAllocated(void);
	void __fastcall InitTaskDialog(void);
	void __fastcall BeginNavigate(void);
	void __fastcall Navigate(void);
	void __fastcall ResetTimer(void);
	void __fastcall VerificationClick(bool ACheckBoxState, bool ASetFocusToVerificationCheckBox);
	bool __fastcall Execute(void)/* overload */;
	bool __fastcall Execute(unsigned AParentHandle)/* overload */;
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property unsigned Handle = {read=FHandle, write=SetHandle, nodefault};
	__property int ResultButtonId = {read=FResultButtonId, nodefault};
	__property int ResultRadioButtonId = {read=FResultRadioButtonId, nodefault};
	__property bool ResultVerificationState = {read=FResultVerificationState, nodefault};
	
__published:
	__property About;
	__property System::WideString Title = {read=FTitle, write=SetTitle};
	__property System::WideString MainInstruction = {read=FMainInstruction, write=SetMainInstruction};
	__property System::WideString VerificationText = {read=FVerificationText, write=SetVerificationText};
	__property System::WideString ExpandedInformation = {read=FExpandedInformation, write=SetExpandedInformation};
	__property System::WideString ExpandedControlText = {read=FExpandedControlText, write=SetExpandedControlText};
	__property System::WideString CollapsedControlText = {read=FCollapsedControlText, write=SetCollapsedControlText};
	__property System::WideString FooterText = {read=FFooterText, write=SetFooterText};
	__property System::WideString Content = {read=FContent, write=SetContent};
	__property TLMDTaskDlgIcon MainIcon = {read=FMainIcon, write=SetMainIcon, default=0};
	__property Graphics::TIcon* CustomMainIcon = {read=FCustomMainIcon, write=SetCustomMainIcon};
	__property TLMDTaskDlgIcon FooterIcon = {read=FFooterIcon, write=SetFooterIcon, default=0};
	__property Graphics::TIcon* CustomFooterIcon = {read=FCustomFooterIcon, write=SetCustomFooterIcon};
	__property TLMDTaskDialogFlags Flags = {read=FFlags, write=SetFlags, default=16449};
	__property TLMDTaskProgressBar* ProgressBar = {read=FProgressBar, write=SetProgressBar};
	__property TLMDTaskDlgButtons* RadioButtons = {read=FRadioButtons, write=SetRadioButtons};
	__property TLMDTaskDlgButtons* Buttons = {read=FButtons, write=SetButtons};
	__property TLMDTaskDialogCommonButtons CommonButtons = {read=FCommonButtons, write=SetCommonButtons, default=1};
	__property int DefaultButton = {read=GetDefaultButton, write=SetDefaultButton, nodefault};
	__property int Width = {read=GetWidth, write=SetWidth, default=0};
	__property Lmdtaskdialog::TLMDTaskDlgCustomizationEvent OnCustomize = {read=GetOnCustomize, write=SetOnCustomize};
	__property Classes::TNotifyEvent OnCreated = {read=FOnCreated, write=FOnCreated};
	__property Classes::TNotifyEvent OnHelp = {read=FOnHelp, write=FOnHelp};
	__property Classes::TNotifyEvent OnNavigated = {read=FOnNavigated, write=FOnNavigated};
	__property Classes::TNotifyEvent OnDestroyed = {read=FOnDestroyed, write=FOnDestroyed};
	__property Classes::TNotifyEvent OnDialogConstructed = {read=FOnDialogConstructed, write=FOnDialogConstructed};
	__property TLMDOnTaskDialogHyperlink OnHyperlink = {read=FOnHyperlink, write=FOnHyperlink};
	__property TLMDOnTaskDialogTimer OnTimer = {read=FOnTimer, write=FOnTimer};
	__property TLMDOnTaskDialogChecked OnVerificationClicked = {read=FOnVerificationClicked, write=FOnVerificationClicked};
	__property TLMDOnTaskDialogChecked OnExpandoButtonClicked = {read=FOnExpandoButtonClicked, write=FOnExpandoButtonClicked};
	__property TLMDOnTaskDialogCommonButtonClick OnCommonButtonClick = {read=FOnCommonButtonClick, write=FOnCommonButtonClick};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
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
extern PACKAGE int __fastcall LMDTaskDialogCommonButtonToID(TLMDTaskDialogCommonButton AButton);

}	/* namespace Lmdtaskdlg */
using namespace Lmdtaskdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdtaskdlgHPP
