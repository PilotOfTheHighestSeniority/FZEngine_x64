// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelstyleimageselect.pas' rev: 20.00

#ifndef PlmdelstyleimageselectHPP
#define PlmdelstyleimageselectHPP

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
#include <Clipbrd.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elscrollbox.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Extdlgs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelstyleimageselect
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TImageType { itBitmap, itIcon };
#pragma option pop

class DELPHICLASS TStyleImageSelectForm;
class PASCALIMPLEMENTATION TStyleImageSelectForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* Panel1;
	Elpopbtn::TElPopupButton* OkButton;
	Elpopbtn::TElPopupButton* CancelButton;
	Elpanel::TElPanel* ElPanel1;
	Elscrollbox::TElScrollBox* ScrollBox;
	Extctrls::TImage* Image;
	Elpopbtn::TElPopupButton* btnLoad;
	Elpopbtn::TElPopupButton* btnSave;
	Elpopbtn::TElPopupButton* btnClear;
	Elpopbtn::TElPopupButton* btnPaste;
	Elpopbtn::TElPopupButton* btnCopy;
	Dialogs::TSaveDialog* SD;
	Elpopbtn::TElPopupButton* btnMono;
	void __fastcall ImageListSelClick(System::TObject* Sender);
	void __fastcall btnClearClick(System::TObject* Sender);
	void __fastcall btnPasteClick(System::TObject* Sender);
	void __fastcall btnLoadClick(System::TObject* Sender);
	void __fastcall btnSaveClick(System::TObject* Sender);
	void __fastcall btnCopyClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall btnMonoClick(System::TObject* Sender);
	
private:
	Extdlgs::TOpenPictureDialog* fOD;
	HIDESBASE MESSAGE void __fastcall WMActivate(Messages::TWMActivate &Msg);
	void __fastcall CheckEnabledPaste(void);
	void __fastcall CheckEnabledCopy(void);
	
public:
	bool __fastcall isImage(void);
	void __fastcall SaveToStream(Classes::TStream* S, TImageType Format);
	void __fastcall LoadFromStream(Classes::TStream* S, TImageType Format);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TStyleImageSelectForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TStyleImageSelectForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TStyleImageSelectForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TStyleImageSelectForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


#pragma pack(push,1)
struct TCursorOrIcon
{
	
public:
	System::Word Reserved;
	System::Word wType;
	System::Word Count;
};
#pragma pack(pop)


struct TIconRec;
typedef TIconRec *PIconRec;

#pragma pack(push,1)
struct TIconRec
{
	
public:
	System::Byte Width;
	System::Byte Height;
	System::Word Colors;
	System::Word Reserved1;
	System::Word Reserved2;
	int DIBSize;
	int DIBOffset;
};
#pragma pack(pop)


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TStyleImageSelectForm* StyleImageSelectForm;
static const ShortInt rc3_StockIcon = 0x0;
static const ShortInt rc3_Icon = 0x1;
static const ShortInt rc3_Cursor = 0x2;

}	/* namespace Plmdelstyleimageselect */
using namespace Plmdelstyleimageselect;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelstyleimageselectHPP
