// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelhtmleditordlg.pas' rev: 20.00

#ifndef PlmdelhtmleditordlgHPP
#define PlmdelhtmleditordlgHPP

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
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit
#include <Htmllbx.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elhtmlview.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elnameedits.hpp>	// Pascal unit
#include <Elshellutils.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelhtmleditordlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TfrmLMDElHTMLEditor;
class PASCALIMPLEMENTATION TfrmLMDElHTMLEditor : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* Panel1;
	Dialogs::TOpenDialog* openDialog;
	Comctrls::TPageControl* tabs;
	Comctrls::TTabSheet* editor;
	Comctrls::TTabSheet* TabSheet2;
	Comctrls::TTabSheet* options;
	Dialogs::TSaveDialog* SaveDialog;
	Dialogs::TColorDialog* colordlg;
	Controls::TImageList* ImageList1;
	Elpopbtn::TElPopupButton* btnOk;
	Elpopbtn::TElPopupButton* ElPopupButton1;
	Elpopbtn::TElPopupButton* btnOpen;
	Elpopbtn::TElPopupButton* btnSave;
	Elpopbtn::TElPopupButton* btnCut;
	Elpopbtn::TElPopupButton* btnCopy;
	Elpopbtn::TElPopupButton* btnPaste;
	Elpopbtn::TElPopupButton* btnFontColor;
	Elpopbtn::TElPopupButton* btnEditor;
	Htmllbx::TElHTMLListBox* taglb;
	Eledits::TElMemo* HTMLEdit;
	Elini::TElIniFile* ini;
	Elhtmlview::TElHTMLView* preview;
	Elnameedits::TElFileNameEdit* fedit;
	Stdctrls::TLabel* Label1;
	void __fastcall TabSheet2Show(System::TObject* Sender);
	void __fastcall taglbDblClick(System::TObject* Sender);
	void __fastcall btnOpenClick(System::TObject* Sender);
	void __fastcall btnSaveClick(System::TObject* Sender);
	void __fastcall btnCutClick(System::TObject* Sender);
	void __fastcall btnCopyClick(System::TObject* Sender);
	void __fastcall btnPasteClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall btnEditorClick(System::TObject* Sender);
	void __fastcall btnFontColorClick(System::TObject* Sender);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TfrmLMDElHTMLEditor(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TfrmLMDElHTMLEditor(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TfrmLMDElHTMLEditor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TfrmLMDElHTMLEditor(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TfrmLMDElHTMLEditor* frmTLMDElHTMLEditor;
extern PACKAGE System::UnicodeString IDS_ROOT;

}	/* namespace Plmdelhtmleditordlg */
using namespace Plmdelhtmleditordlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelhtmleditordlgHPP
