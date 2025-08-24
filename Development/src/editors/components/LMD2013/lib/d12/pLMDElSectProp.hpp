// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelsectprop.pas' rev: 20.00

#ifndef PlmdelsectpropHPP
#define PlmdelsectpropHPP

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
#include <Elheader.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Plmdelsectedit.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelsectprop
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElSectionsPropDlg;
class PASCALIMPLEMENTATION TElSectionsPropDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Dialogs::TOpenDialog* OpenDlg;
	Dialogs::TSaveDialog* SaveDlg;
	Extctrls::TPanel* Panel3;
	Stdctrls::TGroupBox* GroupBox1;
	Extctrls::TPanel* Panel1;
	Extctrls::TPanel* Panel2;
	Elheader::TElHeader* TestHeader;
	Elpopbtn::TElPopupButton* Button2;
	Elpopbtn::TElPopupButton* Button3;
	Elpopbtn::TElPopupButton* AddBtn;
	Elpopbtn::TElPopupButton* DeleteBtn;
	Elpopbtn::TElPopupButton* EditBtn;
	Elpopbtn::TElPopupButton* UpBtn;
	Elpopbtn::TElPopupButton* DownBtn;
	Elpopbtn::TElPopupButton* LoadBtn;
	Elpopbtn::TElPopupButton* SaveBtn;
	Elpopbtn::TElPopupButton* DuplicateBtn;
	Elpopbtn::TElPopupButton* ReindexBtn;
	Ellistbox::TElListBox* SecList;
	Elpopbtn::TElPopupButton* Button1;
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
	
public:
	Elheader::TElHeaderSections* ASect;
	void __fastcall FillSecList(void);
	void __fastcall SetData(void);
	void __fastcall GetData(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElSectionsPropDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElSectionsPropDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElSectionsPropDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElSectionsPropDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdelsectprop */
using namespace Plmdelsectprop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelsectpropHPP
