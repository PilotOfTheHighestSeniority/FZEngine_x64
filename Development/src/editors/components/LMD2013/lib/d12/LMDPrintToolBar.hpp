// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprinttoolbar.pas' rev: 20.00

#ifndef LmdprinttoolbarHPP
#define LmdprinttoolbarHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdcustombevelpanel.hpp>	// Pascal unit
#include <Lmdprintpreviewpanel.hpp>	// Pascal unit
#include <Lmdshspinedit.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprinttoolbar
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDPrintToolBarItem { tbPrint, tbPrintSetup, tbPageSettings, tbSave, tbZoom100, tbZoomTextWidth, tbWholePage, tbTwoPages, tbMultiPages, tbZoomOut, tbZoomIn, tbPageFirst, tbPagePrev, tbPageNext, tbPageLast, tbPageSpin, tbScaleCombo, tbClose };
#pragma option pop

typedef Set<TLMDPrintToolBarItem, tbPrint, tbClose>  TLMDPrintToolBarItems;

class DELPHICLASS TLMDPrintToolBar;
class PASCALIMPLEMENTATION TLMDPrintToolBar : public Extctrls::TPanel
{
	typedef Extctrls::TPanel inherited;
	
private:
	typedef DynamicArray<TLMDPrintToolBarItem> _TLMDPrintToolBar__1;
	
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	TLMDPrintToolBarItems FItems;
	Lmdprintpreviewpanel::TLMDPrintChangeLink* FChangeLink;
	Lmdprintpreviewpanel::TLMDPrintPreviewPanel* FPreviewPanel;
	bool FFlat;
	Classes::TList* FBtnList;
	Lmdshspinedit::TLMDShSpinEdit* FPageSpin;
	Stdctrls::TComboBox* FScaleCombo;
	int FComboCmdStart;
	int FComboCmdEnd;
	_TLMDPrintToolBar__1 FComboCmd;
	Dialogs::TSaveDialog* FSaveDlg;
	Controls::TImageList* FImgList;
	Comctrls::TToolBar* FToolBar;
	void __fastcall SetPreviewPanel(Lmdprintpreviewpanel::TLMDPrintPreviewPanel* AValue);
	void __fastcall SetItems(TLMDPrintToolBarItems AValue);
	void __fastcall SetFlat(bool AValue);
	void __fastcall GetUpdateBar(System::TObject* Sender);
	Comctrls::TToolButton* __fastcall GetButton(TLMDPrintToolBarItem AIndex);
	void __fastcall BuildScaleComboStrings(void);
	void __fastcall DoClick(System::TObject* Sender);
	void __fastcall DoScaleComboExit(System::TObject* Sender);
	void __fastcall DoScaleComboKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	int __fastcall ModeToComboIdx(Lmdprintpreviewpanel::TLMDPrintPreviewMode AMode);
	
protected:
	virtual void __fastcall CreateHandle(void);
	void __fastcall GetChange(System::TObject* Sender);
	void __fastcall InitToolBar(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	__property Classes::TList* Buttons = {read=FBtnList};
	
public:
	__fastcall virtual TLMDPrintToolBar(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrintToolBar(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	void __fastcall UpdateBar(void);
	__property Comctrls::TToolButton* ButtonKind[TLMDPrintToolBarItem AIndex] = {read=GetButton};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property TLMDPrintToolBarItems DisplayItems = {read=FItems, write=SetItems, default=262111};
	__property bool Flat = {read=FFlat, write=SetFlat, default=1};
	__property Lmdprintpreviewpanel::TLMDPrintPreviewPanel* PreviewPanel = {read=FPreviewPanel, write=SetPreviewPanel};
	__property Align = {default=0};
	__property BorderWidth = {default=0};
	__property Color = {default=-16777201};
	__property ParentColor = {default=0};
	__property ShowHint;
	__property ParentShowHint = {default=1};
	__property Visible = {default=1};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPrintToolBar(HWND ParentWindow) : Extctrls::TPanel(ParentWindow) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
#define def_LMDPrintToolBarItems (Set<TLMDPrintToolBarItem, tbPrint, tbClose> () << tbPrint << tbPrintSetup << tbPageSettings << tbSave << tbZoom100 << tbWholePage << tbTwoPages << tbMultiPages << tbZoomOut << tbZoomIn << tbPageFirst << tbPagePrev << tbPageNext << tbPageLast << tbPageSpin << tbScaleCombo << tbClose )

}	/* namespace Lmdprinttoolbar */
using namespace Lmdprinttoolbar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprinttoolbarHPP
