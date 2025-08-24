// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustompanel.pas' rev: 20.00

#ifndef LmdcustompanelHPP
#define LmdcustompanelHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdcustomcontrol.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustompanel
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomPanel;
class PASCALIMPLEMENTATION TLMDCustomPanel : public Lmdcustomcontrol::TLMDCustomControl
{
	typedef Lmdcustomcontrol::TLMDCustomControl inherited;
	
private:
	bool FLocked;
	HIDESBASE MESSAGE void __fastcall WMMOVE(Messages::TWMMove &Message);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	
protected:
	__property Color = {default=-16777201};
	__property bool Locked = {read=FLocked, write=FLocked, default=0};
	__property ParentColor = {default=0};
	
public:
	__fastcall virtual TLMDCustomPanel(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCustomPanel(void);
	virtual bool __fastcall BackBitmapCheck(void);
	virtual Graphics::TBitmap* __fastcall BackBitmap(void);
	virtual Types::TPoint __fastcall BackMapPoint(const Types::TPoint &aValue);
	virtual bool __fastcall BackDrawArea(Graphics::TCanvas* Canvas, const Types::TRect &dest, const Types::TPoint &src, System::Word flags = (System::Word)(0x0));
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomPanel(HWND ParentWindow) : Lmdcustomcontrol::TLMDCustomControl(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcustompanel */
using namespace Lmdcustompanel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustompanelHPP
