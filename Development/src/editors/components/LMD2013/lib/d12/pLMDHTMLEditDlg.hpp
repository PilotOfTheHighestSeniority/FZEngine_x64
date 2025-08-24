// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdhtmleditdlg.pas' rev: 20.00

#ifndef PlmdhtmleditdlgHPP
#define PlmdhtmleditdlgHPP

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
#include <Menus.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Stdactns.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdhtmleditdlg
{
//-- type declarations -------------------------------------------------------
typedef TMetaClass* TLMDGraphicControlClass;

class DELPHICLASS TfrmLMDMiniHTMLEditor;
class PASCALIMPLEMENTATION TfrmLMDMiniHTMLEditor : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* Panel1;
	Dialogs::TColorDialog* colordlg;
	Actnlist::TActionList* MainAct;
	Stdactns::TEditCut* EditCut1;
	Stdactns::TEditCopy* EditCopy1;
	Stdactns::TEditPaste* EditPaste1;
	Stdactns::TEditSelectAll* EditSelectAll1;
	Stdactns::TEditDelete* EditDelete1;
	Stdactns::TEditUndo* EditUndo1;
	Actnlist::TAction* BoldTag;
	Actnlist::TAction* ItalicTag;
	Actnlist::TAction* UnderlineTag;
	Actnlist::TAction* ParaTag;
	Actnlist::TAction* BRTag;
	Controls::TImageList* ImageList1;
	Menus::TMainMenu* MainMenu1;
	Menus::TMenuItem* File1;
	Menus::TMenuItem* FileExitItem;
	Menus::TMenuItem* Edit1;
	Menus::TMenuItem* Undo1;
	Menus::TMenuItem* N3;
	Menus::TMenuItem* CutItem;
	Menus::TMenuItem* CopyItem;
	Menus::TMenuItem* PasteItem;
	Menus::TMenuItem* Delete1;
	Menus::TMenuItem* N2;
	Menus::TMenuItem* SelectAll1;
	Menus::TMenuItem* Insert1;
	Menus::TMenuItem* BoldTag1;
	Menus::TMenuItem* ItalicTag1;
	Menus::TMenuItem* UnderlineTag1;
	Menus::TMenuItem* ParaTag1;
	Menus::TMenuItem* LineBreak1;
	Extctrls::TPanel* LMDSimplePanel1;
	Stdctrls::TButton* LMDButton1;
	Stdctrls::TButton* btnCancel;
	Extctrls::TPanel* LMDSimplePanel2;
	Buttons::TSpeedButton* btnCut;
	Buttons::TSpeedButton* btnCopy;
	Buttons::TSpeedButton* btnPaste;
	Buttons::TSpeedButton* LMDSpeedButton1;
	Menus::TMenuItem* Strikr1;
	Menus::TMenuItem* Font1;
	Menus::TMenuItem* N4;
	Menus::TMenuItem* FontColor1;
	Stdctrls::TMemo* htmledit;
	Extctrls::TPanel* Panel2;
	Extctrls::TPanel* Panel3;
	Extctrls::TSplitter* Splitter1;
	Buttons::TSpeedButton* SpeedButton1;
	void __fastcall MainAction(System::TObject* Sender);
	void __fastcall HTMLEditChange(System::TObject* Sender);
	void __fastcall SetPreviewText(void);
	void __fastcall FormShow(System::TObject* Sender);
	
private:
	Controls::TGraphicControl* FView;
	Typinfo::TPropInfo *FCaptionPropInfo;
	
public:
	void __fastcall SetViewControlClass(TLMDGraphicControlClass aControlClass);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TfrmLMDMiniHTMLEditor(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TfrmLMDMiniHTMLEditor(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TfrmLMDMiniHTMLEditor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TfrmLMDMiniHTMLEditor(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TfrmLMDMiniHTMLEditor* frmLMDMiniHTMLEditor;

}	/* namespace Plmdhtmleditdlg */
using namespace Plmdhtmleditdlg;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdhtmleditdlgHPP
