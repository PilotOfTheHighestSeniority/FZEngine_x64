// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdconfigdlg.pas' rev: 20.00

#ifndef PlmdconfigdlgHPP
#define PlmdconfigdlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Checklst.hpp>	// Pascal unit
#include <Plmdurllabel.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdconfigdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDConfigDlg;
class PASCALIMPLEMENTATION TLMDConfigDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* pnlBottom;
	Stdctrls::TButton* ok;
	Stdctrls::TButton* Button2;
	Extctrls::TPanel* pnlLeft;
	Comctrls::TTreeView* tvCategories;
	Extctrls::TPanel* Panel1;
	Extctrls::TNotebook* nb;
	Stdctrls::TLabel* Label4;
	Stdctrls::TLabel* Label5;
	Checklst::TCheckListBox* globalbox;
	Stdctrls::TLabel* lblLMDSettings;
	Checklst::TCheckListBox* LMDBox;
	Stdctrls::TLabel* lblquestion;
	Plmdurllabel::TLMDURLLabel* lblsupport;
	Stdctrls::TLabel* lblsite;
	Plmdurllabel::TLMDURLLabel* lmdurl1;
	Stdctrls::TLabel* lblnews;
	Plmdurllabel::TLMDURLLabel* lmdurl2;
	Stdctrls::TLabel* Label1;
	Plmdurllabel::TLMDURLLabel* LMDURLLabel1;
	Extctrls::TBevel* Bevel1;
	Extctrls::TPanel* Panel2;
	Stdctrls::TLabel* lblPageTitle;
	Stdctrls::TLabel* lblversion;
	Stdctrls::TLabel* lblversionExt;
	Stdctrls::TLabel* lbldesc;
	Stdctrls::TLabel* lblcopyright;
	Extctrls::TBevel* bv;
	Plmdurllabel::TLMDURLLabel* LMDSysURLLabel1;
	Stdctrls::TLabel* lblComponent;
	Stdctrls::TButton* btnReg;
	Stdctrls::TLabel* Label2;
	Stdctrls::TLabel* lblvnumber;
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall btnRegClick(System::TObject* Sender);
	void __fastcall nbPageChanged(System::TObject* Sender);
	void __fastcall tvCategoriesChange(System::TObject* Sender, Comctrls::TTreeNode* Node);
	void __fastcall okClick(System::TObject* Sender);
	
private:
	System::UnicodeString FApp;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDConfigDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDConfigDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDConfigDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDConfigDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdconfigdlg */
using namespace Plmdconfigdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdconfigdlgHPP
