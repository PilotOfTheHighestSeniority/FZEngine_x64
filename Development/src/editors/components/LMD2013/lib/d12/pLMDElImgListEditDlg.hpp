// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelimglisteditdlg.pas' rev: 20.00

#ifndef PlmdelimglisteditdlgHPP
#define PlmdelimglisteditdlgHPP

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
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elscrollbox.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelimglisteditdlg
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TImageOperation { ioCrop, ioStretch, ioCenter, ioCenterStretch, ioCenterCrop, ioDivideIntoFragment };
#pragma option pop

typedef Set<TImageOperation, ioCrop, ioDivideIntoFragment>  TImageOperations;

class DELPHICLASS TFormImgListEditDlg;
class PASCALIMPLEMENTATION TFormImgListEditDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elcheckitemgrp::TElRadioGroup* ElRadioGroup1;
	Elpanel::TElPanel* pBtns;
	Elpopbtn::TElPopupButton* OkButton;
	Elpopbtn::TElPopupButton* CancelButton;
	Ellabel::TElLabel* ElLabel1;
	Elscrollbox::TElScrollBox* ScrollBox;
	Extctrls::TImage* Image;
	Elpanel::TElPanel* ElPanel2;
	Ellabel::TElLabel* lbDestInfo;
	Ellabel::TElLabel* lbSrcInfo;
	Elpanel::TElPanel* ElPanel1;
	void __fastcall FormCreate(System::TObject* Sender);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TFormImgListEditDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TFormImgListEditDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TFormImgListEditDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TFormImgListEditDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall GetProccesingImageOperation(const TImageOperations ImageOperations, Graphics::TGraphic* Graphic, int SrcWidth, int SrcHeight, int DestWidth, int DestHeight, TImageOperation &RetCode);

}	/* namespace Plmdelimglisteditdlg */
using namespace Plmdelimglisteditdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelimglisteditdlgHPP
