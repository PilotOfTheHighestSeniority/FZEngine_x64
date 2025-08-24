// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcomaboutdlg.pas' rev: 20.00

#ifndef PlmdcomaboutdlgHPP
#define PlmdcomaboutdlgHPP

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
#include <Designintf.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Plmdurllabel.hpp>	// Pascal unit
#include <Plmdcst.hpp>	// Pascal unit
#include <Plmdcommon.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcomaboutdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDAboutDlg;
class PASCALIMPLEMENTATION TLMDAboutDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TButton* ok;
	Extctrls::TPanel* Panel1;
	Extctrls::TImage* Image1;
	Stdctrls::TButton* Button1;
	Stdctrls::TLabel* lblversion;
	Stdctrls::TLabel* lblversionExt;
	Stdctrls::TLabel* lbldesc;
	Stdctrls::TLabel* lblcopyright;
	Extctrls::TBevel* bv;
	Plmdurllabel::TLMDURLLabel* lblwebsite;
	Stdctrls::TLabel* lblsysinfo;
	Stdctrls::TButton* btnReg;
	Stdctrls::TLabel* lblquestion;
	Plmdurllabel::TLMDURLLabel* lblsupport;
	Extctrls::TBevel* Bevel1;
	Extctrls::TBevel* Bevel2;
	Stdctrls::TButton* Button2;
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall btnRegClick(System::TObject* Sender);
	void __fastcall Button1Click(System::TObject* Sender);
	void __fastcall Button2Click(System::TObject* Sender);
	
private:
	System::UnicodeString FApp;
	System::UnicodeString FClipText;
	System::UnicodeString FPack;
	Lmdtypes::TLMDPackageID FPackageID;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDAboutDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDAboutDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDAboutDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDAboutDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TLMDAboutProperty;
class PASCALIMPLEMENTATION TLMDAboutProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall Edit(void);
	virtual System::UnicodeString __fastcall GetValue();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDAboutProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDAboutProperty(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdcomaboutdlg */
using namespace Plmdcomaboutdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcomaboutdlgHPP
