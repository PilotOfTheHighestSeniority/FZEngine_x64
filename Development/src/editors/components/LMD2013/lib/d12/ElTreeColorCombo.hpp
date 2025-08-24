// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreecolorcombo.pas' rev: 20.00

#ifndef EltreecolorcomboHPP
#define EltreecolorcomboHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreecolorcombo
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS THackTreeColorCombo;
class PASCALIMPLEMENTATION THackTreeColorCombo : public Elcombos::TCustomElComboBox
{
	typedef Elcombos::TCustomElComboBox inherited;
	
public:
	/* TCustomElComboBox.Create */ inline __fastcall virtual THackTreeColorCombo(Classes::TComponent* AOwner) : Elcombos::TCustomElComboBox(AOwner) { }
	/* TCustomElComboBox.Destroy */ inline __fastcall virtual ~THackTreeColorCombo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackTreeColorCombo(HWND ParentWindow) : Elcombos::TCustomElComboBox(ParentWindow) { }
	
};


class DELPHICLASS THackInplaceColorCombo;
class PASCALIMPLEMENTATION THackInplaceColorCombo : public Elclrcmb::TElColorCombo
{
	typedef Elclrcmb::TElColorCombo inherited;
	
protected:
	virtual void __fastcall ComboWndProc(Messages::TMessage &Message, unsigned ComboWnd, void * ComboProc);
public:
	/* TElColorCombo.Create */ inline __fastcall virtual THackInplaceColorCombo(Classes::TComponent* AOwner) : Elclrcmb::TElColorCombo(AOwner) { }
	/* TElColorCombo.Destroy */ inline __fastcall virtual ~THackInplaceColorCombo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackInplaceColorCombo(HWND ParentWindow) : Elclrcmb::TElColorCombo(ParentWindow) { }
	
};


class DELPHICLASS TElTreeInplaceColorCombo;
class PASCALIMPLEMENTATION TElTreeInplaceColorCombo : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetOptions(Elclrcmb::TColorComboOptions Value);
	Elclrcmb::TColorComboOptions __fastcall GetOptions(void);
	Dialogs::TColorDialogOptions __fastcall GetDialogOptions(void);
	void __fastcall SetDialogOptions(const Dialogs::TColorDialogOptions Value);
	void __fastcall SetShowGripper(bool Value);
	bool __fastcall GetShowGripper(void);
	
protected:
	bool FInitiallyDropped;
	bool FIgnoreKillFocus;
	virtual void __fastcall AdjustBounds(void);
	Elclrcmb::TElColorCombo* __fastcall GetEditor(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	void __fastcall ColorDialogShow(System::TObject* Sender, bool AfterShow);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceColorCombo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceColorCombo(void);
	__property Elclrcmb::TElColorCombo* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property bool InitiallyDropped = {read=FInitiallyDropped, write=FInitiallyDropped, nodefault};
	__property Elclrcmb::TColorComboOptions Options = {read=GetOptions, write=SetOptions, nodefault};
	__property Dialogs::TColorDialogOptions DialogOptions = {read=GetDialogOptions, write=SetDialogOptions, nodefault};
	__property bool ShowGripper = {read=GetShowGripper, write=SetShowGripper, default=0};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreecolorcombo */
using namespace Eltreecolorcombo;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreecolorcomboHPP
