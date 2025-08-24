// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbwidecombobox.pas' rev: 20.00

#ifndef EldbwidecomboboxHPP
#define EldbwidecomboboxHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Eldbctrls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Eldbboxes.hpp>	// Pascal unit
#include <Htmllbx.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbwidecombobox
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElWideDBComboBox;
class PASCALIMPLEMENTATION TElWideDBComboBox : public Eldbboxes::TElDBComboBox
{
	typedef Eldbboxes::TElDBComboBox inherited;
	
private:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	void __fastcall SetUnicodeMode(Lmdeldbconst::TElDBUnicodeMode Value);
	Lmdtypes::TLMDString __fastcall GetDBText();
	
protected:
	virtual void __fastcall DataChange(System::TObject* Sender);
	virtual void __fastcall UpdateData(System::TObject* Sender);
	
__published:
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=SetUnicodeMode, default=0};
	__property StressShortCut = {default=0};
public:
	/* TElDBComboBox.Create */ inline __fastcall virtual TElWideDBComboBox(Classes::TComponent* AOwner) : Eldbboxes::TElDBComboBox(AOwner) { }
	/* TElDBComboBox.Destroy */ inline __fastcall virtual ~TElWideDBComboBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElWideDBComboBox(HWND ParentWindow) : Eldbboxes::TElDBComboBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbwidecombobox */
using namespace Eldbwidecombobox;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbwidecomboboxHPP
