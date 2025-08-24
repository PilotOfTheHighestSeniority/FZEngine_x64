// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elpictpropdlg.pas' rev: 20.00

#ifndef ElpictpropdlgHPP
#define ElpictpropdlgHPP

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
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Extdlgs.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elpictpropdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElPicturePropDialog;
class PASCALIMPLEMENTATION TElPicturePropDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* pnlBottom;
	Elpanel::TElPanel* pnlImage;
	Elpanel::TElPanel* pnlControl;
	Extctrls::TImage* Image;
	Elpopbtn::TElPopupButton* btnLoad;
	Elpopbtn::TElPopupButton* btnSave;
	Elpopbtn::TElPopupButton* btnCopy;
	Elpopbtn::TElPopupButton* btnPaste;
	Elpopbtn::TElPopupButton* btnClear;
	Elcheckctl::TElCheckBox* chbUsePreview;
	Elpopbtn::TElPopupButton* btnOK;
	Elpopbtn::TElPopupButton* btnCancel;
	Dialogs::TOpenDialog* OpenDialog;
	Dialogs::TSaveDialog* SaveDialog;
	Extdlgs::TOpenPictureDialog* OpenPictureDialog;
	void __fastcall btnLoadClick(System::TObject* Sender);
	void __fastcall btnClearClick(System::TObject* Sender);
	void __fastcall btnSaveClick(System::TObject* Sender);
	void __fastcall btnCopyClick(System::TObject* Sender);
	void __fastcall btnPasteClick(System::TObject* Sender);
	void __fastcall DoPictureChange(System::TObject* Sender);
	
private:
	bool FIsIcon;
	bool __fastcall HasImage(void);
	void __fastcall SetCaption(void);
	Graphics::TPicture* __fastcall GetPicture(void);
	void __fastcall SetPicture(const Graphics::TPicture* Value);
	void __fastcall SetIsIcon(const bool Value);
	
public:
	__fastcall virtual TElPicturePropDialog(Classes::TComponent* AOwner);
	__property bool IsIcon = {read=FIsIcon, write=SetIsIcon, nodefault};
	__property Graphics::TPicture* Value = {read=GetPicture, write=SetPicture};
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElPicturePropDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElPicturePropDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElPicturePropDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElPicturePropDialog* ElPicturePropDialog;

}	/* namespace Elpictpropdlg */
using namespace Elpictpropdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElpictpropdlgHPP
