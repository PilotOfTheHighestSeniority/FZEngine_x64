// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdstditempropertieseditordlg.pas' rev: 20.00

#ifndef PlmdstditempropertieseditordlgHPP
#define PlmdstditempropertieseditordlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdwave.hpp>	// Pascal unit
#include <Lmdshspinedit.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Lmdimagelist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdstditempropertieseditordlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStdItemForm;
class PASCALIMPLEMENTATION TLMDStdItemForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TButton* Button1;
	Stdctrls::TButton* Button2;
	Extctrls::TNotebook* nb;
	Stdctrls::TLabel* LMDSimpleLabel1;
	Stdctrls::TLabel* IndexW;
	Stdctrls::TLabel* LMDSimpleLabel3;
	Stdctrls::TLabel* LMDSimpleLabel5;
	Stdctrls::TLabel* LMDSimpleLabel2;
	Lmdshspinedit::TLMDShSpinEdit* edW;
	Stdctrls::TButton* btnWchange;
	Stdctrls::TEdit* descw;
	Stdctrls::TCheckBox* compressedw;
	Stdctrls::TLabel* LMDLabel1;
	Stdctrls::TLabel* indexb;
	Stdctrls::TLabel* LMDLabel4;
	Stdctrls::TLabel* LMDLabel5;
	Stdctrls::TLabel* dimLabel;
	Extctrls::TImage* img;
	Stdctrls::TLabel* LMDLabel2;
	Lmdshspinedit::TLMDShSpinEdit* edb;
	Stdctrls::TButton* btnbChange;
	Stdctrls::TCheckBox* compressedb;
	Stdctrls::TEdit* descb;
	Stdctrls::TLabel* LMDGLabel1;
	Stdctrls::TLabel* indexg;
	Stdctrls::TLabel* LMDGLabel4;
	Stdctrls::TLabel* dimlabelg;
	Stdctrls::TLabel* LMDGLabel2;
	Stdctrls::TLabel* LMDGLabel5;
	Stdctrls::TButton* btngChange;
	Stdctrls::TCheckBox* compressedg;
	Stdctrls::TEdit* descg;
	Lmdshspinedit::TLMDShSpinEdit* edg;
	Stdctrls::TButton* clear;
	Stdctrls::TLabel* Label4;
	Stdctrls::TComboBox* cmbb;
	Extctrls::TPanel* LMDSimplePanel1;
	Stdctrls::TLabel* Label5;
	Stdctrls::TLabel* IndexS;
	Stdctrls::TLabel* Label6;
	Stdctrls::TLabel* Label8;
	Stdctrls::TLabel* Label9;
	Lmdshspinedit::TLMDShSpinEdit* edS;
	Stdctrls::TEdit* descS;
	Stdctrls::TCheckBox* compressedS;
	Stdctrls::TLabel* LMDSimpleLabel4;
	Stdctrls::TLabel* l;
	Comctrls::TToolBar* ToolBar1;
	Comctrls::TToolButton* ToolButton1;
	Comctrls::TToolButton* ToolButton2;
	Stdctrls::TMemo* Editor;
	Menus::TPopupMenu* editmenu;
	Menus::TMenuItem* Cut1;
	Menus::TMenuItem* Copy1;
	Menus::TMenuItem* Paste1;
	Menus::TMenuItem* Delete1;
	Menus::TMenuItem* N1;
	Menus::TMenuItem* Selectall1;
	Menus::TPopupMenu* mfile;
	Menus::TMenuItem* mnuOpen;
	Menus::TMenuItem* mnuSave;
	Stdctrls::TLabel* Label10;
	Stdctrls::TLabel* lblWidth;
	Stdctrls::TLabel* Label11;
	Stdctrls::TLabel* Label12;
	Stdctrls::TLabel* Label13;
	Stdctrls::TCheckBox* Maske;
	Stdctrls::TCheckBox* compress;
	Lmdshspinedit::TLMDShSpinEdit* ed3;
	Lmdshspinedit::TLMDShSpinEdit* ed2;
	Stdctrls::TEdit* desc;
	Stdctrls::TButton* LMDButton1;
	Stdctrls::TComboBox* cmb;
	Lmdshspinedit::TLMDShSpinEdit* ed1;
	Stdctrls::TLabel* Count;
	Stdctrls::TCheckBox* mk;
	Stdctrls::TComboBox* rows;
	Stdctrls::TLabel* Label14;
	Stdctrls::TLabel* lblsize;
	Stdctrls::TButton* aviLoad;
	Stdctrls::TButton* aviPlay;
	Comctrls::TAnimate* Ani;
	Stdctrls::TButton* btnConvert;
	Stdctrls::TLabel* lblframes;
	Stdctrls::TButton* Load;
	Stdctrls::TButton* Save;
	Stdctrls::TButton* Play;
	Stdctrls::TButton* btnWClear;
	Extctrls::TPanel* pnlWave;
	Stdctrls::TLabel* Label1;
	Stdctrls::TLabel* Label2;
	Stdctrls::TLabel* Label3;
	Extctrls::TBevel* Bevel1;
	Stdctrls::TLabel* format;
	Stdctrls::TLabel* size;
	Stdctrls::TLabel* bits;
	Stdctrls::TLabel* Label23;
	Stdctrls::TLabel* Channels;
	Stdctrls::TLabel* Label7;
	Stdctrls::TLabel* samplerate;
	void __fastcall btnWchangeClick(System::TObject* Sender);
	void __fastcall clearClick(System::TObject* Sender);
	void __fastcall nbPageChanged(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall OnEditClick(System::TObject* Sender);
	void __fastcall editmenuPopup(System::TObject* Sender);
	void __fastcall EditorChange(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall btnConvertClick(System::TObject* Sender);
	
public:
	Lmdwave::TLMDWave* cWave;
	Lmdimagelist::TLMDImageListItem* ImageListItem;
	void __fastcall SetLabels(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDStdItemForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDStdItemForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDStdItemForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDStdItemForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdstditempropertieseditordlg */
using namespace Plmdstditempropertieseditordlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdstditempropertieseditordlgHPP
