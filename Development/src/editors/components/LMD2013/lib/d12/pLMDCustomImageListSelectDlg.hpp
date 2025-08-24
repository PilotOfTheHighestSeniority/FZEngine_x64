// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcustomimagelistselectdlg.pas' rev: 20.00

#ifndef PlmdcustomimagelistselectdlgHPP
#define PlmdcustomimagelistselectdlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdcont.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcustomimagelistselectdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustImgListSelectDlg;
class PASCALIMPLEMENTATION TLMDCustImgListSelectDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* LMDSimplePanel2;
	Stdctrls::TLabel* Label1;
	Stdctrls::TComboBox* cmb;
	Extctrls::TPanel* LMDSimplePanel1;
	Stdctrls::TButton* btnOk;
	Stdctrls::TButton* btnCancel;
	Stdctrls::TButton* Button2;
	Comctrls::TListView* ll;
	Controls::TImageList* ImageList1;
	Stdctrls::TListBox* lv;
	Comctrls::THeaderControl* Header;
	void __fastcall lbDrawItem(Controls::TWinControl* Control, int Index, const Types::TRect &Rect, Windows::TOwnerDrawState State);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall cmbChange(System::TObject* Sender);
	void __fastcall lbDblClick(System::TObject* Sender);
	void __fastcall Button2Click(System::TObject* Sender);
	void __fastcall FormActivate(System::TObject* Sender);
	void __fastcall llClick(System::TObject* Sender);
	void __fastcall lvCustomDrawItem(Comctrls::TCustomListView* Sender, Comctrls::TListItem* Item, Comctrls::TCustomDrawState State, bool &DefaultDraw);
	
private:
	Graphics::TBitmap* tmp;
	bool FSelect;
	Designintf::_di_IDesigner FDesigner;
	void __fastcall SetMultiSelect(bool aValue);
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	void __fastcall GetLists(const System::UnicodeString S);
	void __fastcall AddItem(const System::UnicodeString sType, int sCount, const System::UnicodeString sName, System::TObject* sData);
	
public:
	Imglist::TCustomImageList* FImageList;
	void __fastcall AddImageLists(void);
	void __fastcall SetLabels(void);
	void __fastcall SetListIndex(int nr);
	__property Designintf::_di_IDesigner Design = {read=FDesigner, write=FDesigner};
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList};
	__property bool MultiSelect = {read=FSelect, write=SetMultiSelect, nodefault};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDCustImgListSelectDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDCustImgListSelectDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDCustImgListSelectDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustImgListSelectDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdcustomimagelistselectdlg */
using namespace Plmdcustomimagelistselectdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcustomimagelistselectdlgHPP
