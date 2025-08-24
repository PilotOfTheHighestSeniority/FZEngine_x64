// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintpreviewmodedlg.pas' rev: 20.00

#ifndef LmdprintpreviewmodedlgHPP
#define LmdprintpreviewmodedlgHPP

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
#include <Stdctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintpreviewmodedlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPrintPreviewModeDialog;
class PASCALIMPLEMENTATION TLMDPrintPreviewModeDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* Panel;
	Extctrls::TImage* imSelected1;
	Extctrls::TImage* imUnSelected1;
	Extctrls::TImage* imSelected2;
	Extctrls::TImage* imUnSelected2;
	Extctrls::TImage* imSelected3;
	Extctrls::TImage* imUnSelected3;
	Extctrls::TImage* imSelected4;
	Extctrls::TImage* imUnSelected4;
	Extctrls::TImage* imSelected5;
	Extctrls::TImage* imUnSelected5;
	Extctrls::TImage* imSelected6;
	Extctrls::TImage* imUnSelected6;
	Stdctrls::TStaticText* Msg;
	void __fastcall MsgClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall MsgMouseMove(System::TObject* Sender, Classes::TShiftState Shift, int X, int Y);
	void __fastcall imSelected1MouseMove(System::TObject* Sender, Classes::TShiftState Shift, int X, int Y);
	void __fastcall PanelMouseMove(System::TObject* Sender, Classes::TShiftState Shift, int X, int Y);
	void __fastcall imSelected4Click(System::TObject* Sender);
	
private:
	int FRowCount;
	int FColCount;
	
public:
	__property int RowCount = {read=FRowCount, nodefault};
	__property int ColCount = {read=FColCount, nodefault};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDPrintPreviewModeDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDPrintPreviewModeDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDPrintPreviewModeDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPrintPreviewModeDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdprintpreviewmodedlg */
using namespace Lmdprintpreviewmodedlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintpreviewmodedlgHPP
