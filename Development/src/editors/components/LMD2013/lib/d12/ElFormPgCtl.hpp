// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elformpgctl.pas' rev: 20.00

#ifndef ElformpgctlHPP
#define ElformpgctlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elformdisplay.hpp>	// Pascal unit
#include <Elpgctl.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elformpgctl
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElFormPageControl;
class PASCALIMPLEMENTATION TElFormPageControl : public Elpgctl::TElPageControl
{
	typedef Elpgctl::TElPageControl inherited;
	
private:
	Elformdisplay::TElFormDisplayChangeLink* FChangeLink;
	Elformdisplay::TElFormDisplay* FFormDisplay;
	void __fastcall SetFormDisplay(const Elformdisplay::TElFormDisplay* Value);
	
protected:
	virtual void __fastcall Change(void);
	void __fastcall DoFormDisplayChange(System::TObject* Sender);
	
public:
	__fastcall virtual TElFormPageControl(Classes::TComponent* AOwner);
	__fastcall virtual ~TElFormPageControl(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	
__published:
	__property Elformdisplay::TElFormDisplay* FormDisplay = {read=FFormDisplay, write=SetFormDisplay};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElFormPageControl(HWND ParentWindow) : Elpgctl::TElPageControl(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elformpgctl */
using namespace Elformpgctl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElformpgctlHPP
