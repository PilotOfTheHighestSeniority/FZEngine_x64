// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elxpthemedcontrol.pas' rev: 20.00

#ifndef ElxpthemedcontrolHPP
#define ElxpthemedcontrolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elxpthemedcontrol
{
//-- type declarations -------------------------------------------------------
__interface ILMDElParentControlInterface;
typedef System::DelphiInterface<ILMDElParentControlInterface> _di_ILMDElParentControlInterface;
__interface  INTERFACE_UUID("{650B1E65-792D-4669-87D0-81666305B0C5}") ILMDElParentControlInterface  : public System::IInterface 
{
	
public:
	virtual void __fastcall RepaintRect(const Types::TRect &ARect) = 0 ;
};

class DELPHICLASS TElXPThemedControl;
class PASCALIMPLEMENTATION TElXPThemedControl : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	Elstyleman::TElStyleMgrChangeLink* FStyleMgrLink;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	int FCreating;
	bool FThemeGlobalMode;
	virtual void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	virtual void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall StyleMgrChange(System::TObject* Sender);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	MESSAGE void __fastcall WMStyleChanging(Messages::TWMStyleChange &Message);
	MESSAGE void __fastcall WMStyleChanged(Messages::TWMStyleChange &Message);
	MESSAGE void __fastcall WMSetRedraw(Messages::TWMSetRedraw &Message);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Message);
	
protected:
	Lmdclass::TLMDThemeMode FThemeMode;
	bool FPreventStyleChange;
	bool __fastcall GetUseXPThemes(void);
	void __fastcall BeginCreate(void);
	void __fastcall EndCreate(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall DoThemeChanged(void);
	void __fastcall UpdateStyle(void);
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	
public:
	__fastcall virtual TElXPThemedControl(Classes::TComponent* AOwner);
	__fastcall virtual ~TElXPThemedControl(void);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	bool __fastcall IsThemed(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElXPThemedControl(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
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

}	/* namespace Elxpthemedcontrol */
using namespace Elxpthemedcontrol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElxpthemedcontrolHPP
