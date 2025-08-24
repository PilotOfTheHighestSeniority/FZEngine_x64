// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldblookupctrls.pas' rev: 20.00

#ifndef EldblookupctrlsHPP
#define EldblookupctrlsHPP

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
#include <Db.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Eldbwidelookupcontrols.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Ellistbox.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Htmllbx.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldblookupctrls
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBLookupListBox;
class PASCALIMPLEMENTATION TElDBLookupListBox : public Eldbwidelookupcontrols::TElWideDBLookupListBox
{
	typedef Eldbwidelookupcontrols::TElWideDBLookupListBox inherited;
	
public:
	/* TElWideDBLookupListBox.Create */ inline __fastcall virtual TElDBLookupListBox(Classes::TComponent* AOwner) : Eldbwidelookupcontrols::TElWideDBLookupListBox(AOwner) { }
	/* TElWideDBLookupListBox.Destroy */ inline __fastcall virtual ~TElDBLookupListBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBLookupListBox(HWND ParentWindow) : Eldbwidelookupcontrols::TElWideDBLookupListBox(ParentWindow) { }
	
};


class DELPHICLASS TElDBLookupComboBox;
class PASCALIMPLEMENTATION TElDBLookupComboBox : public Eldbwidelookupcontrols::TElWideDBLookupComboBox
{
	typedef Eldbwidelookupcontrols::TElWideDBLookupComboBox inherited;
	
public:
	/* TElWideDBLookupComboBox.Create */ inline __fastcall virtual TElDBLookupComboBox(Classes::TComponent* AOwner) : Eldbwidelookupcontrols::TElWideDBLookupComboBox(AOwner) { }
	/* TElWideDBLookupComboBox.Destroy */ inline __fastcall virtual ~TElDBLookupComboBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBLookupComboBox(HWND ParentWindow) : Eldbwidelookupcontrols::TElWideDBLookupComboBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldblookupctrls */
using namespace Eldblookupctrls;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldblookupctrlsHPP
