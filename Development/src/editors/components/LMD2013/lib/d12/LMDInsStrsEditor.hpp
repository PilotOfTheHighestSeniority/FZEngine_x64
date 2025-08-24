// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinsstrseditor.pas' rev: 20.00

#ifndef LmdinsstrseditorHPP
#define LmdinsstrseditorHPP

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
#include <Comctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinsstrseditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStringsEditorDialog;
class PASCALIMPLEMENTATION TLMDStringsEditorDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TButton* btnOk;
	Stdctrls::TButton* btnCancel;
	Stdctrls::TLabel* lbLineCount;
	Extctrls::TBevel* bvlMain;
	Stdctrls::TMemo* memMain;
	void __fastcall memMainChange(System::TObject* Sender);
	
private:
	Classes::TStrings* __fastcall GetLines(void);
	void __fastcall SetLines(const Classes::TStrings* Value);
	
public:
	bool __fastcall Execute(void);
	__property Classes::TStrings* Lines = {read=GetLines, write=SetLines};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDStringsEditorDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDStringsEditorDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDStringsEditorDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDStringsEditorDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinsstrseditor */
using namespace Lmdinsstrseditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinsstrseditorHPP
