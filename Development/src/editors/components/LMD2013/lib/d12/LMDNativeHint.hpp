// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdnativehint.pas' rev: 20.00

#ifndef LmdnativehintHPP
#define LmdnativehintHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdnativehint
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDBaseHint;
class PASCALIMPLEMENTATION TLMDBaseHint : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	bool FHideAccelChar;
	int FMaxWidth;
	Controls::THintWindowClass FPrevHintClass;
	
protected:
	bool FEnabled;
	Controls::THintWindowClass FHintClass;
	virtual void __fastcall SetEnabled(bool aValue);
	virtual void __fastcall Loaded(void);
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	__property bool HideAccelChar = {read=FHideAccelChar, write=FHideAccelChar, default=1};
	__property int MaxWidth = {read=FMaxWidth, write=FMaxWidth, default=-4};
	
public:
	__fastcall virtual TLMDBaseHint(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDBaseHint(void);
	int __fastcall RealMaxWidth(void);
};


class DELPHICLASS TLMDNativeHintWindow;
class PASCALIMPLEMENTATION TLMDNativeHintWindow : public Controls::THintWindow
{
	typedef Controls::THintWindow inherited;
	
private:
	unsigned FHintWindow;
	MESSAGE void __fastcall WMShowWindow(Messages::TWMShowWindow &Message);
	
public:
	virtual void __fastcall ActivateHint(const Types::TRect &Rect, const System::UnicodeString AHint);
public:
	/* THintWindow.Create */ inline __fastcall virtual TLMDNativeHintWindow(Classes::TComponent* AOwner) : Controls::THintWindow(AOwner) { }
	
public:
	/* TCustomControl.Destroy */ inline __fastcall virtual ~TLMDNativeHintWindow(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDNativeHintWindow(HWND ParentWindow) : Controls::THintWindow(ParentWindow) { }
	
};


class DELPHICLASS TLMDNativeHint;
class PASCALIMPLEMENTATION TLMDNativeHint : public TLMDBaseHint
{
	typedef TLMDBaseHint inherited;
	
private:
	bool FIsBalloon;
	
protected:
	virtual void __fastcall SetEnabled(bool aValue);
	
public:
	__fastcall virtual TLMDNativeHint(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDNativeHint(void);
	
__published:
	__property About;
	__property Enabled = {default=1};
	__property HideAccelChar = {default=1};
	__property bool IsBalloon = {read=FIsBalloon, write=FIsBalloon, default=0};
	__property MaxWidth = {default=-4};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdnativehint */
using namespace Lmdnativehint;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdnativehintHPP
