// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdhotkeyeditordlg.pas' rev: 20.00

#ifndef PlmdhotkeyeditordlgHPP
#define PlmdhotkeyeditordlgHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdhotkeyeditordlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDfrmHotkeyEditor;
class PASCALIMPLEMENTATION TLMDfrmHotkeyEditor : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TGroupBox* LMDGroupBox1;
	Stdctrls::TLabel* LMDSimpleLabel1;
	Stdctrls::TButton* Button1;
	Stdctrls::TButton* Button2;
	Comctrls::THotKey* edHotkey;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDfrmHotkeyEditor(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDfrmHotkeyEditor(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDfrmHotkeyEditor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDfrmHotkeyEditor(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdhotkeyeditordlg */
using namespace Plmdhotkeyeditordlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdhotkeyeditordlgHPP
