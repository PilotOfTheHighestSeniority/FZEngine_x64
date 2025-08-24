// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdtaskdialogdsgn.pas' rev: 20.00

#ifndef LmdtaskdialogdsgnHPP
#define LmdtaskdialogdsgnHPP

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
#include <Dialogs.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdtaskdlg.hpp>	// Pascal unit
#include <Lmdtaskdialogbuttondsgn.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdtaskdialogdsgn
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDTaskDialogDesigner;
class PASCALIMPLEMENTATION TLMDTaskDialogDesigner : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Comctrls::TPageControl* pgTaskDialogSetup;
	Comctrls::TTabSheet* tabGeneral;
	Comctrls::TTabSheet* tabIcons;
	Stdctrls::TButton* btnShowDialog;
	Comctrls::TTabSheet* tabExpanded;
	Comctrls::TTabSheet* tabButtons;
	Comctrls::TTabSheet* tabRadio;
	Stdctrls::TGroupBox* GroupBox1;
	Stdctrls::TCheckBox* chbOk;
	Stdctrls::TCheckBox* chbCancel;
	Stdctrls::TCheckBox* chbYes;
	Stdctrls::TCheckBox* chbNo;
	Stdctrls::TCheckBox* chbRetry;
	Stdctrls::TCheckBox* chbClose;
	Stdctrls::TGroupBox* GroupBox2;
	Stdctrls::TCheckBox* chbUseCommandLinks;
	Stdctrls::TCheckBox* chbUseCommandLinksNoIcon;
	Comctrls::TListView* lstvButtons;
	Stdctrls::TButton* btnAddButton;
	Stdctrls::TButton* btnEditButton;
	Stdctrls::TButton* btnDelButton;
	Stdctrls::TGroupBox* GroupBox3;
	Stdctrls::TGroupBox* GroupBox4;
	Comctrls::TListView* lstvMainIcon;
	Comctrls::TListView* lstvFooterIcon;
	Stdctrls::TButton* btnMainIcon;
	Stdctrls::TButton* btnFooterIcon;
	Stdctrls::TCheckBox* chbCustomFooterIcon;
	Stdctrls::TCheckBox* chbCustomMainIcon;
	Dialogs::TOpenDialog* dlgOpenIcon;
	Controls::TImageList* imgMainIcons;
	Controls::TImageList* imgFooterIcons;
	Controls::TImageList* imgState;
	Stdctrls::TButton* btnEnableButton;
	Stdctrls::TButton* btnDisableButton;
	Stdctrls::TGroupBox* grbDefault;
	Stdctrls::TComboBox* cmbDefaultButton;
	Stdctrls::TLabel* Label5;
	Stdctrls::TGroupBox* GroupBox5;
	Stdctrls::TGroupBox* GroupBox6;
	Stdctrls::TMemo* edtExpandedInfo;
	Stdctrls::TLabel* Label6;
	Stdctrls::TEdit* edtCollapsedText;
	Stdctrls::TEdit* edtExpandedText;
	Stdctrls::TLabel* Label7;
	Stdctrls::TLabel* Label8;
	Stdctrls::TButton* btnOk;
	Stdctrls::TButton* btnCancel;
	Stdctrls::TCheckBox* chbExpandFooterArea;
	Stdctrls::TCheckBox* chbExpandedByDefault;
	Comctrls::TTabSheet* tabProgressBar;
	Stdctrls::TGroupBox* GroupBox7;
	Stdctrls::TCheckBox* chbShowProgressbar;
	Stdctrls::TCheckBox* chbMarqueBar;
	Stdctrls::TLabel* Label9;
	Stdctrls::TEdit* edtMarqueeSpeed;
	Stdctrls::TLabel* Label10;
	Stdctrls::TEdit* edtMin;
	Stdctrls::TLabel* Label11;
	Stdctrls::TEdit* edtMax;
	Stdctrls::TLabel* Label12;
	Stdctrls::TEdit* edtPosition;
	Stdctrls::TComboBox* cmbState;
	Stdctrls::TLabel* Label13;
	Comctrls::TUpDown* udMin;
	Comctrls::TUpDown* udMax;
	Comctrls::TUpDown* udPosition;
	Comctrls::TUpDown* udMarqueSpeed;
	Stdctrls::TButton* btnClear;
	Stdctrls::TGroupBox* GroupBox8;
	Stdctrls::TLabel* Label14;
	Stdctrls::TComboBox* cmbDefaultRadioBtn;
	Stdctrls::TButton* btnClearBtn;
	Stdctrls::TGroupBox* GroupBox9;
	Comctrls::TListView* lstvRadionButton;
	Stdctrls::TButton* btnAddRadioBtn;
	Stdctrls::TButton* btnEditRadioBtn;
	Stdctrls::TButton* btnDeleteBtn;
	Stdctrls::TButton* btnEnableRadioBtn;
	Stdctrls::TButton* btnDisableRadioBtn;
	Stdctrls::TGroupBox* GroupBox10;
	Stdctrls::TGroupBox* GroupBox11;
	Extctrls::TImage* imgFooterIconPreview;
	Extctrls::TImage* imgMainIconPreview;
	Stdctrls::TGroupBox* GroupBox12;
	Stdctrls::TEdit* edtFooterText;
	Stdctrls::TLabel* Label15;
	Stdctrls::TEdit* edtVerification;
	Stdctrls::TCheckBox* chbVerificationChecked;
	Stdctrls::TLabel* Label4;
	Stdctrls::TEdit* edtContent;
	Stdctrls::TLabel* Label3;
	Stdctrls::TEdit* edtMainInstruction;
	Stdctrls::TLabel* Label2;
	Stdctrls::TEdit* edtCaption;
	Stdctrls::TLabel* Label1;
	Stdctrls::TGroupBox* GroupBox13;
	Stdctrls::TCheckBox* chbCanMinimized;
	Stdctrls::TCheckBox* chbAllowCancel;
	Stdctrls::TCheckBox* chbCallbackTimer;
	Stdctrls::TCheckBox* chbRTLLayout;
	Stdctrls::TCheckBox* chbEnableHyperLinks;
	Stdctrls::TCheckBox* chbPositionRelative;
	Stdctrls::TButton* btnContentEdit;
	Stdctrls::TButton* btnMainTextEdit;
	Stdctrls::TButton* btnFooterEdit;
	void __fastcall chbCustomFooterIconClick(System::TObject* Sender);
	void __fastcall chbCustomMainIconClick(System::TObject* Sender);
	void __fastcall btnEnableButtonClick(System::TObject* Sender);
	void __fastcall btnDisableButtonClick(System::TObject* Sender);
	void __fastcall btnShowDialogClick(System::TObject* Sender);
	void __fastcall edtCaptionChange(System::TObject* Sender);
	void __fastcall edtMainInstructionChange(System::TObject* Sender);
	void __fastcall edtContentChange(System::TObject* Sender);
	void __fastcall edtVerificationChange(System::TObject* Sender);
	void __fastcall edtExpandedInfoChange(System::TObject* Sender);
	void __fastcall edtCollapsedTextChange(System::TObject* Sender);
	void __fastcall edtExpandedTextChange(System::TObject* Sender);
	void __fastcall chbOkClick(System::TObject* Sender);
	void __fastcall chbYesClick(System::TObject* Sender);
	void __fastcall addCommonButtonToCheckbox(Lmdtaskdlg::TLMDTaskDialogCommonButton AButton);
	void __fastcall removeCommonButtonToCheckbox(Lmdtaskdlg::TLMDTaskDialogCommonButton AButton);
	void __fastcall chbNoClick(System::TObject* Sender);
	void __fastcall chbCancelClick(System::TObject* Sender);
	void __fastcall chbRetryClick(System::TObject* Sender);
	void __fastcall chbCloseClick(System::TObject* Sender);
	void __fastcall chbUseCommandLinksClick(System::TObject* Sender);
	void __fastcall chbUseCommandLinksNoIconClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall chbExpandFooterAreaClick(System::TObject* Sender);
	void __fastcall chbExpandedByDefaultClick(System::TObject* Sender);
	void __fastcall chbShowProgressbarClick(System::TObject* Sender);
	void __fastcall chbMarqueBarClick(System::TObject* Sender);
	void __fastcall cmbStateChange(System::TObject* Sender);
	void __fastcall udMinChanging(System::TObject* Sender, bool &AllowChange);
	void __fastcall udMaxChanging(System::TObject* Sender, bool &AllowChange);
	void __fastcall udPositionChanging(System::TObject* Sender, bool &AllowChange);
	void __fastcall udMarqueSpeedChanging(System::TObject* Sender, bool &AllowChange);
	void __fastcall cmbDefaultButtonChange(System::TObject* Sender);
	void __fastcall lstvMainIconSelectItem(System::TObject* Sender, Comctrls::TListItem* Item, bool Selected);
	void __fastcall lstvFooterIconSelectItem(System::TObject* Sender, Comctrls::TListItem* Item, bool Selected);
	void __fastcall btnAddButtonClick(System::TObject* Sender);
	void __fastcall lstvButtonsSelectItem(System::TObject* Sender, Comctrls::TListItem* Item, bool Selected);
	void __fastcall btnClearBtnClick(System::TObject* Sender);
	void __fastcall btnEditButtonClick(System::TObject* Sender);
	void __fastcall btnDelButtonClick(System::TObject* Sender);
	void __fastcall edtFooterTextChange(System::TObject* Sender);
	void __fastcall btnClearClick(System::TObject* Sender);
	void __fastcall btnAddRadioBtnClick(System::TObject* Sender);
	void __fastcall btnEditRadioBtnClick(System::TObject* Sender);
	void __fastcall btnDeleteBtnClick(System::TObject* Sender);
	void __fastcall btnEnableRadioBtnClick(System::TObject* Sender);
	void __fastcall btnDisableRadioBtnClick(System::TObject* Sender);
	void __fastcall btnMainIconClick(System::TObject* Sender);
	void __fastcall btnFooterIconClick(System::TObject* Sender);
	void __fastcall chbVerificationCheckedClick(System::TObject* Sender);
	void __fastcall chbAllowCancelClick(System::TObject* Sender);
	void __fastcall chbCanMinimizedClick(System::TObject* Sender);
	void __fastcall chbCallbackTimerClick(System::TObject* Sender);
	void __fastcall chbRTLLayoutClick(System::TObject* Sender);
	void __fastcall lstvRadionButtonSelectItem(System::TObject* Sender, Comctrls::TListItem* Item, bool Selected);
	void __fastcall chbEnableHyperLinksClick(System::TObject* Sender);
	void __fastcall chbPositionRelativeClick(System::TObject* Sender);
	void __fastcall cmbDefaultRadioBtnChange(System::TObject* Sender);
	void __fastcall lstvRadionButtonChange(System::TObject* Sender, Comctrls::TListItem* Item, Comctrls::TItemChange Change);
	void __fastcall lstvButtonsChange(System::TObject* Sender, Comctrls::TListItem* Item, Comctrls::TItemChange Change);
	void __fastcall btnMainTextEditClick(System::TObject* Sender);
	void __fastcall btnFooterEditClick(System::TObject* Sender);
	void __fastcall btnContentEditClick(System::TObject* Sender);
	
private:
	Lmdtaskdlg::TLMDTaskDialog* FTaskDialog;
	void __fastcall SetTaskDialog(const Lmdtaskdlg::TLMDTaskDialog* Value);
	void __fastcall AddIconToMainIcons(System::UnicodeString ACaption, System::WideChar * AIcon);
	void __fastcall AddIconToFooterIcons(System::UnicodeString ACaption, System::WideChar * AIcon);
	
public:
	__fastcall virtual TLMDTaskDialogDesigner(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDTaskDialogDesigner(void);
	__property Lmdtaskdlg::TLMDTaskDialog* TaskDialog = {read=FTaskDialog, write=SetTaskDialog};
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDTaskDialogDesigner(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDTaskDialogDesigner(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDTaskDialogDesigner* LMDTaskDialogDesigner;

}	/* namespace Lmdtaskdialogdsgn */
using namespace Lmdtaskdialogdsgn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdtaskdialogdsgnHPP
