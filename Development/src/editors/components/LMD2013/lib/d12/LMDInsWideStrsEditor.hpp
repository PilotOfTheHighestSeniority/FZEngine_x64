// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinswidestrseditor.pas' rev: 20.00

#ifndef LmdinswidestrseditorHPP
#define LmdinswidestrseditorHPP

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
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinswidestrseditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDWideStringsEditorDialog;
class PASCALIMPLEMENTATION TLMDWideStringsEditorDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TLabel* lbLineCount;
	Extctrls::TBevel* bvlMain;
	Stdctrls::TButton* btnOk;
	Stdctrls::TButton* btnCancel;
	Extctrls::TPanel* pnlMain;
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	
private:
	System::TObject* FMemo;
	Classes::TStrings* FLines;
	void __fastcall MemoChange(System::TObject* Sender);
	void __fastcall SetLines(const Classes::TStrings* Value);
	void __fastcall CopyToMemo(void);
	void __fastcall CopyFromMemo(void);
	
public:
	bool __fastcall Execute(void);
	__property Classes::TStrings* Lines = {read=FLines, write=SetLines};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDWideStringsEditorDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDWideStringsEditorDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDWideStringsEditorDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDWideStringsEditorDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinswidestrseditor */
using namespace Lmdinswidestrseditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinswidestrseditorHPP
