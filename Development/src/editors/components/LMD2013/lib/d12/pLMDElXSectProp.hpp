// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelxsectprop.pas' rev: 20.00

#ifndef PlmdelxsectpropHPP
#define PlmdelxsectpropHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elxheader.hpp>	// Pascal unit
#include <Elxtreecell.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Plmdelxsectedit.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elspin.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelxsectprop
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElXSectionsPropDlg;
class PASCALIMPLEMENTATION TElXSectionsPropDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Dialogs::TOpenDialog* OpenDlg;
	Dialogs::TSaveDialog* SaveDlg;
	Extctrls::TPanel* Panel3;
	Forms::TScrollBox* ScrollBox1;
	Elgroupbox::TElGroupBox* GroupBox1;
	Extctrls::TPanel* Panel1;
	Stdctrls::TListBox* SecList;
	Extctrls::TPanel* Panel2;
	Elgroupbox::TElGroupBox* GroupBox2;
	Elxheader::TElXHeader* TestHeader;
	Elpanel::TElPanel* ElPanel1;
	Elgroupbox::TElGroupBox* ElGroupBox1;
	Elpanel::TElPanel* ElPanel2;
	Elgroupbox::TElGroupBox* ElGroupBox2;
	Eledits::TElEdit* CellEdit;
	Elspin::TElSpinEdit* RowCountSE;
	Elspin::TElSpinEdit* RowHeightSE;
	Ellabel::TElLabel* ElLabel1;
	Ellabel::TElLabel* ElLabel2;
	Ellabel::TElLabel* ElLabel3;
	Elpanel::TElPanel* ElPanel3;
	Elcombos::TElComboBox* AlCB;
	Ellabel::TElLabel* ElLabel4;
	Elpopbtn::TElPopupButton* Button1;
	Elpopbtn::TElPopupButton* Button2;
	Elpopbtn::TElPopupButton* Button3;
	Elpopbtn::TElPopupButton* MergeBtn;
	Elpopbtn::TElPopupButton* SplitBtn;
	Elpopbtn::TElPopupButton* AddBtn;
	Elpopbtn::TElPopupButton* DeleteBtn;
	Elpopbtn::TElPopupButton* EditBtn;
	Elpopbtn::TElPopupButton* UpBtn;
	Elpopbtn::TElPopupButton* DownBtn;
	Elpopbtn::TElPopupButton* LoadBtn;
	Elpopbtn::TElPopupButton* SaveBtn;
	Elpopbtn::TElPopupButton* DuplicateBtn;
	Elpopbtn::TElPopupButton* ReindexBtn;
	Elpopbtn::TElGraphicButton* FontBtn;
	Dialogs::TFontDialog* FontDialog1;
	void __fastcall LoadBtnClick(System::TObject* Sender);
	void __fastcall SaveBtnClick(System::TObject* Sender);
	void __fastcall EditBtnClick(System::TObject* Sender);
	void __fastcall AddBtnClick(System::TObject* Sender);
	void __fastcall DeleteBtnClick(System::TObject* Sender);
	void __fastcall UpBtnClick(System::TObject* Sender);
	void __fastcall DownBtnClick(System::TObject* Sender);
	void __fastcall SecListClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall SecListKeyPress(System::TObject* Sender, System::WideChar &Key);
	void __fastcall SecListDblClick(System::TObject* Sender);
	void __fastcall DuplicateBtnClick(System::TObject* Sender);
	void __fastcall Button3Click(System::TObject* Sender);
	void __fastcall ReindexBtnClick(System::TObject* Sender);
	void __fastcall TestHeaderSectionCreate(Elxheader::TElXCustomHeader* Sender, Elxheader::TElXHeaderSection* Section);
	void __fastcall TestHeaderSectionDelete(Elxheader::TElXCustomHeader* Sender, Elxheader::TElXHeaderSection* Section);
	void __fastcall RowHeightSEChange(System::TObject* Sender);
	void __fastcall RowCountSEChange(System::TObject* Sender);
	void __fastcall CellEditChange(System::TObject* Sender);
	void __fastcall TestHeaderSectionCellClick(Elxheader::TElXCustomHeader* Sender, Elxheader::TElXHeaderSection* Section, Elxheader::TElXHeaderCell* Cell);
	void __fastcall TestHeaderSectionCellPostDraw(Elxheader::TElXCustomHeader* Sender, Graphics::TCanvas* Canvas, Elxheader::TElXHeaderSection* Section, Elxheader::TElXHeaderCell* Cell, const Types::TRect &R, bool Pressed);
	void __fastcall TestHeaderMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall SplitBtnClick(System::TObject* Sender);
	void __fastcall MergeBtnClick(System::TObject* Sender);
	void __fastcall AlCBChange(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall CellEditPasteClipboardText(System::TObject* Sender, Lmdtypes::TLMDString &AClipboardText);
	void __fastcall FontBtnClick(System::TObject* Sender);
	
protected:
	void __fastcall ScrollCheck(void);
	
public:
	int ARow;
	int ACol;
	Elxtreecell::TElXTreeCustomCellRange* ACellRange;
	Elxheader::TElXHeaderSections* ASect;
	bool FCtrlPressed;
	bool FShiftPressed;
	void __fastcall FillSecList(void);
	void __fastcall SetData(void);
	void __fastcall GetData(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElXSectionsPropDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElXSectionsPropDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElXSectionsPropDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElXSectionsPropDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdelxsectprop */
using namespace Plmdelxsectprop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelxsectpropHPP
