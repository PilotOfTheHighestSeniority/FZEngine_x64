// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprinttemplateeditdlg.pas' rev: 20.00

#ifndef LmdprinttemplateeditdlgHPP
#define LmdprinttemplateeditdlgHPP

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
#include <Stdactns.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprinttemplateeditdlg
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDTemplateEditDialog;
class PASCALIMPLEMENTATION TLMDTemplateEditDialog : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Comctrls::TRichEdit* RichEdit;
	Comctrls::TToolBar* ToolBar1;
	Actnlist::TActionList* ActionList1;
	Comctrls::TToolButton* ToolButton1;
	Comctrls::TToolButton* ToolButton2;
	Comctrls::TToolButton* ToolButton3;
	Controls::TImageList* ImageList1;
	Comctrls::TToolButton* ToolButton4;
	Comctrls::TToolButton* btnBold;
	Actnlist::TAction* actUndo;
	Comctrls::TToolButton* btnItalic;
	Comctrls::TToolButton* ToolButton7;
	Actnlist::TAction* actFileOpen;
	Actnlist::TAction* actFileSaveAs;
	Actnlist::TAction* actBold;
	Actnlist::TAction* actItalic;
	Actnlist::TAction* actUnderline;
	Comctrls::TToolButton* btnUndeline;
	Comctrls::TToolButton* ToolButton9;
	Actnlist::TAction* actAlignLeft;
	Actnlist::TAction* actAlignCenter;
	Actnlist::TAction* actAlignRight;
	Comctrls::TToolButton* btnLeft;
	Comctrls::TToolButton* btnCenter;
	Comctrls::TToolButton* btnRight;
	Comctrls::TToolButton* ToolButton13;
	Comctrls::TToolButton* btnFont;
	Actnlist::TAction* actFontEdit;
	Dialogs::TOpenDialog* OpenDialog;
	Dialogs::TSaveDialog* SaveDialog;
	Dialogs::TFontDialog* FontDialog;
	Comctrls::TToolButton* ToolButton15;
	Menus::TPopupMenu* TemplatesPopup;
	Extctrls::TPanel* Panel1;
	Stdctrls::TButton* btnOk;
	Stdctrls::TButton* btnCancel;
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall actRichUpdate(System::TObject* Sender);
	void __fastcall actUndoExecute(System::TObject* Sender);
	void __fastcall actFileOpenExecute(System::TObject* Sender);
	void __fastcall actFileSaveAsExecute(System::TObject* Sender);
	void __fastcall actBoldExecute(System::TObject* Sender);
	void __fastcall actItalicExecute(System::TObject* Sender);
	void __fastcall actUnderlineExecute(System::TObject* Sender);
	void __fastcall actAlignLeftExecute(System::TObject* Sender);
	void __fastcall actAlignCenterExecute(System::TObject* Sender);
	void __fastcall actAlignRightExecute(System::TObject* Sender);
	void __fastcall actFontEditExecute(System::TObject* Sender);
	void __fastcall RichEditSelectionChange(System::TObject* Sender);
	void __fastcall RichEditKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	
private:
	void __fastcall TemplOnClick(System::TObject* Sender);
	void __fastcall UpdateStatus(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDTemplateEditDialog(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDTemplateEditDialog(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDTemplateEditDialog(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDTemplateEditDialog(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDTemplateEditDialog* LMDTemplateEditDialog;
extern PACKAGE bool __fastcall LMDPrintExecTemplateDlg(Lmdtypes::TLMDString ACaption, Classes::TStrings* ATemplateLines);

}	/* namespace Lmdprinttemplateeditdlg */
using namespace Lmdprinttemplateeditdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprinttemplateeditdlgHPP
