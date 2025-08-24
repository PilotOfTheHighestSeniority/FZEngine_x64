// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elshadowwindow.pas' rev: 20.00

#ifndef ElshadowwindowHPP
#define ElshadowwindowHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elshadowwindow
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElShadowRect;
class PASCALIMPLEMENTATION TElShadowRect : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
protected:
	Graphics::TBitmap* FShadowMask;
	Graphics::TBitmap* FSavedBack;
	int FShadowIntensity;
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall Paint(void);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseActivate(Messages::TWMMouseActivate &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	
public:
	__fastcall virtual TElShadowRect(Classes::TComponent* Owner);
	__fastcall virtual ~TElShadowRect(void);
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
public:
	/* TWinControl.CreateParented */ inline __fastcall TElShadowRect(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
};


class DELPHICLASS TElVerticalShadow;
class PASCALIMPLEMENTATION TElVerticalShadow : public TElShadowRect
{
	typedef TElShadowRect inherited;
	
public:
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
public:
	/* TElShadowRect.Create */ inline __fastcall virtual TElVerticalShadow(Classes::TComponent* Owner) : TElShadowRect(Owner) { }
	/* TElShadowRect.Destroy */ inline __fastcall virtual ~TElVerticalShadow(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElVerticalShadow(HWND ParentWindow) : TElShadowRect(ParentWindow) { }
	
};


class DELPHICLASS TElHorizontalShadow;
class PASCALIMPLEMENTATION TElHorizontalShadow : public TElShadowRect
{
	typedef TElShadowRect inherited;
	
public:
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
public:
	/* TElShadowRect.Create */ inline __fastcall virtual TElHorizontalShadow(Classes::TComponent* Owner) : TElShadowRect(Owner) { }
	/* TElShadowRect.Destroy */ inline __fastcall virtual ~TElHorizontalShadow(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHorizontalShadow(HWND ParentWindow) : TElShadowRect(ParentWindow) { }
	
};


class DELPHICLASS TElShadow;
class PASCALIMPLEMENTATION TElShadow : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	Controls::TControl* FControl;
	TElShadowRect* FVertShadow;
	TElShadowRect* FHorzShadow;
	int FShadowWidth;
	Types::TPoint FTopLeftPoint;
	System::Byte FShadowIntensity;
	bool FVisibleHorzShadow;
	bool __fastcall GetVisibleHorizontalShadow(void);
	void __fastcall SetVisibleHorizontalShadow(const bool Value);
	void __fastcall SetShadowIntensity(const System::Byte Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall SetBounds(const Types::TPoint &LTopLeftPoint);
	virtual void __fastcall SetShadowWidth(const int Value);
	virtual void __fastcall SetControl(const Controls::TControl* Value);
	bool __fastcall GetVisible(void);
	void __fastcall SetVisble(const bool Value);
	
public:
	__fastcall virtual TElShadow(Classes::TComponent* AOwner);
	void __fastcall Show(void);
	void __fastcall Hide(void);
	__fastcall virtual ~TElShadow(void);
	__property bool VisibleHorizontalShadow = {read=GetVisibleHorizontalShadow, write=SetVisibleHorizontalShadow, default=1};
	__property bool Visible = {read=GetVisible, write=SetVisble, nodefault};
	__property Controls::TControl* Control = {read=FControl, write=SetControl};
	__property int ShadowWidth = {read=FShadowWidth, write=SetShadowWidth, default=4};
	__property System::Byte ShadowIntensity = {read=FShadowIntensity, write=SetShadowIntensity, default=49};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elshadowwindow */
using namespace Elshadowwindow;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElshadowwindowHPP
