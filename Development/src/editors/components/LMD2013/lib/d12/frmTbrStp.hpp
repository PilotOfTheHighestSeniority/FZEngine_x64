// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Frmtbrstp.pas' rev: 20.00

#ifndef FrmtbrstpHPP
#define FrmtbrstpHPP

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
#include <Eltoolbar.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Frmtbrstp
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TfrmToolbarSetup;
class PASCALIMPLEMENTATION TfrmToolbarSetup : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* pnlSections;
	Elpopbtn::TElPopupButton* btnAdd;
	Elpopbtn::TElPopupButton* btnDelete;
	Elpopbtn::TElPopupButton* btnUp;
	Elpopbtn::TElPopupButton* btnDown;
	Elpopbtn::TElPopupButton* btnOk;
	Elpopbtn::TElPopupButton* btnCancel;
	Ellistbox::TElListBox* lbxAvailable;
	Ellistbox::TElListBox* lbxVisible;
	Ellabel::TElLabel* lblAvailable;
	Ellabel::TElLabel* lblVisible;
	Ellabel::TElLabel* TextOptionsLabel;
	Ellabel::TElLabel* IconOptionsLabel;
	Elcombos::TElComboBox* TextOptionsCombo;
	Elcombos::TElComboBox* IconOptionsCombo;
	void __fastcall FormShow(System::TObject* Sender);
	void __fastcall lbxVisibleEnter(System::TObject* Sender);
	void __fastcall lbxAvailableEnter(System::TObject* Sender);
	void __fastcall btnAddClick(System::TObject* Sender);
	void __fastcall btnDeleteClick(System::TObject* Sender);
	void __fastcall btnUpClick(System::TObject* Sender);
	void __fastcall btnDownClick(System::TObject* Sender);
	void __fastcall lbxVisibleMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall lbxVisibleDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall lbxVisibleDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall lbxAvailableDragOver(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall lbxAvailableMouseDown(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall lbxAvailableDragDrop(System::TObject* Sender, System::TObject* Source, int X, int Y);
	
private:
	void __fastcall UpdateButtons(void);
	
public:
	void __fastcall LoadToolbarControls(Eltoolbar::TCustomElToolBar* Toolbar);
	void __fastcall SaveToolbarControls(Eltoolbar::TCustomElToolBar* Toolbar);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TfrmToolbarSetup(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TfrmToolbarSetup(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TfrmToolbarSetup(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TfrmToolbarSetup(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Frmtbrstp */
using namespace Frmtbrstp;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// FrmtbrstpHPP
