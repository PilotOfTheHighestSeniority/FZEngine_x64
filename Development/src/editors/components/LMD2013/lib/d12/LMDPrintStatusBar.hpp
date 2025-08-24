// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintstatusbar.pas' rev: 20.00

#ifndef LmdprintstatusbarHPP
#define LmdprintstatusbarHPP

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
#include <Lmdcustomstatusbar.hpp>	// Pascal unit
#include <Lmdprintpreviewpanel.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcontrol.hpp>	// Pascal unit
#include <Lmdcustombevelpanel.hpp>	// Pascal unit
#include <Lmdcustompanel.hpp>	// Pascal unit
#include <Lmdcontrol.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Lmdbevel.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintstatusbar
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDPrintStatusPanel { pspPage, pspScale, pspPageSize, pspOrientation };
#pragma option pop

typedef Set<TLMDPrintStatusPanel, pspPage, pspOrientation>  TLMDPrintStatusPanels;

class DELPHICLASS TLMDPrintStatusBar;
class PASCALIMPLEMENTATION TLMDPrintStatusBar : public Lmdcustomstatusbar::TLMDCustomStatusBar
{
	typedef Lmdcustomstatusbar::TLMDCustomStatusBar inherited;
	
private:
	Lmdprintpreviewpanel::TLMDPrintPreviewPanel* FPreviewPanel;
	Lmdprintpreviewpanel::TLMDPrintChangeLink* FChangeLink;
	TLMDPrintStatusPanels FPanels;
	void __fastcall SetPreviewPanel(Lmdprintpreviewpanel::TLMDPrintPreviewPanel* AValue);
	HIDESBASE void __fastcall SetPanels(TLMDPrintStatusPanels AValue);
	void __fastcall GetUpdateBar(System::TObject* Sender);
	Lmdcustomstatusbar::TLMDStatusPanel* __fastcall GetPanel(TLMDPrintStatusPanel AIndex);
	
protected:
	void __fastcall InitStatusBar(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TLMDPrintStatusBar(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDPrintStatusBar(void);
	void __fastcall UpdateBar(void);
	__property CtlXP = {default=1};
	__property Lmdcustomstatusbar::TLMDStatusPanel* InfoPanel[TLMDPrintStatusPanel Index] = {read=GetPanel};
	
__published:
	__property Lmdprintpreviewpanel::TLMDPrintPreviewPanel* PreviewPanel = {read=FPreviewPanel, write=SetPreviewPanel};
	__property Alignment = {default=0};
	__property Font3D;
	__property SizeGrip = {default=1};
	__property ControlGap = {default=0};
	__property Bevel;
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property TLMDPrintStatusPanels InfoPanels = {read=FPanels, write=SetPanels, default=15};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPrintStatusBar(HWND ParentWindow) : Lmdcustomstatusbar::TLMDCustomStatusBar(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
#define def_PrintStatusPanels (Set<TLMDPrintStatusPanel, pspPage, pspOrientation> () << pspPage << pspScale << pspPageSize << pspOrientation )

}	/* namespace Lmdprintstatusbar */
using namespace Lmdprintstatusbar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintstatusbarHPP
