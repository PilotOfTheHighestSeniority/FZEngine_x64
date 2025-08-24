// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdpicturepropertyeditor.pas' rev: 20.00

#ifndef PlmdpicturepropertyeditorHPP
#define PlmdpicturepropertyeditorHPP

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
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Extdlgs.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdpicturepropertyeditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPicturePropertyEditorDlg;
class PASCALIMPLEMENTATION TLMDPicturePropertyEditorDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TBevel* Bevel1;
	Extctrls::TPanel* Panel1;
	Extctrls::TImage* Image;
	Stdctrls::TButton* Button1;
	Stdctrls::TButton* Button2;
	Stdctrls::TButton* Button3;
	Stdctrls::TButton* Button4;
	Stdctrls::TButton* Button5;
	Extdlgs::TOpenPictureDialog* OpenPictureDialog;
	Extdlgs::TSavePictureDialog* SavePictureDialog;
	void __fastcall Button5Click(System::TObject* Sender);
	void __fastcall Button3Click(System::TObject* Sender);
	void __fastcall Button4Click(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	
private:
	void __fastcall SetPicture(const Graphics::TPicture* Value);
	Graphics::TPicture* __fastcall GetPicture(void);
	
public:
	Lmdpngimage::TLMDPNGObject* PNGImage;
	__property Graphics::TPicture* Picture = {read=GetPicture, write=SetPicture};
	bool __fastcall Execute(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDPicturePropertyEditorDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDPicturePropertyEditorDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDPicturePropertyEditorDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPicturePropertyEditorDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDPicturePropertyEditorDlg* LMDPicturePropertyEditorDlg;

}	/* namespace Plmdpicturepropertyeditor */
using namespace Plmdpicturepropertyeditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdpicturepropertyeditorHPP
