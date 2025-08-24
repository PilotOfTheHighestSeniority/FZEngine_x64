// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcontrol.pas' rev: 20.00

#ifndef LmdcontrolHPP
#define LmdcontrolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcontrol
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBasePopupMenu;
class PASCALIMPLEMENTATION TLMDBasePopupMenu : public Menus::TPopupMenu
{
	typedef Menus::TPopupMenu inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
protected:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout};
	
public:
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
public:
	/* TPopupMenu.Create */ inline __fastcall virtual TLMDBasePopupMenu(Classes::TComponent* AOwner) : Menus::TPopupMenu(AOwner) { }
	/* TPopupMenu.Destroy */ inline __fastcall virtual ~TLMDBasePopupMenu(void) { }
	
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


class DELPHICLASS TLMDBaseCustomControl;
class PASCALIMPLEMENTATION TLMDBaseCustomControl : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
private:
	Lmdtypes::TLMDString FHint;
	Lmdtypes::TLMDAboutVar FAbout;
	bool FNeedInvalidate;
	System::Word FUpdateCount;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseExit;
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Message);
	
protected:
	virtual void __fastcall GetChange(System::TObject* Sender);
	virtual void __fastcall MouseEnter(void);
	virtual void __fastcall MouseExit(void);
	__property bool NeedInvalidate = {read=FNeedInvalidate, write=FNeedInvalidate, default=1};
	__property Classes::TNotifyEvent OnMouseEnter = {read=FOnMouseEnter, write=FOnMouseEnter};
	__property Classes::TNotifyEvent OnMouseExit = {read=FOnMouseExit, write=FOnMouseExit};
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	
public:
	__fastcall virtual TLMDBaseCustomControl(Classes::TComponent* AOwner);
	void __fastcall BeginUpdate(void);
	bool __fastcall IsUpdating(void);
	virtual void __fastcall EndUpdate(bool repaint = false);
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
public:
	/* TCustomControl.Destroy */ inline __fastcall virtual ~TLMDBaseCustomControl(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDBaseCustomControl(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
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


class DELPHICLASS TLMDBaseTreeView;
class PASCALIMPLEMENTATION TLMDBaseTreeView : public Comctrls::TCustomTreeView
{
	typedef Comctrls::TCustomTreeView inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
public:
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
public:
	/* TCustomTreeView.Create */ inline __fastcall virtual TLMDBaseTreeView(Classes::TComponent* AOwner) : Comctrls::TCustomTreeView(AOwner) { }
	/* TCustomTreeView.Destroy */ inline __fastcall virtual ~TLMDBaseTreeView(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDBaseTreeView(HWND ParentWindow) : Comctrls::TCustomTreeView(ParentWindow) { }
	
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


class DELPHICLASS TLMDBaseListView;
class PASCALIMPLEMENTATION TLMDBaseListView : public Comctrls::TCustomListView
{
	typedef Comctrls::TCustomListView inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	bool FThemeGlobalMode;
	void __fastcall SetThemeGlobalMode(const bool Value);
	void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	
protected:
	Lmdclass::TLMDThemeMode FThemeMode;
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	
public:
	bool __fastcall IsThemed(void);
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
public:
	/* TCustomListView.Create */ inline __fastcall virtual TLMDBaseListView(Classes::TComponent* AOwner) : Comctrls::TCustomListView(AOwner) { }
	/* TCustomListView.Destroy */ inline __fastcall virtual ~TLMDBaseListView(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDBaseListView(HWND ParentWindow) : Comctrls::TCustomListView(ParentWindow) { }
	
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

}	/* namespace Lmdcontrol */
using namespace Lmdcontrol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcontrolHPP
