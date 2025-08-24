// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustombevelpanel.pas' rev: 20.00

#ifndef LmdcustombevelpanelHPP
#define LmdcustombevelpanelHPP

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
#include <Controls.hpp>	// Pascal unit
#include <Lmdcustompanel.hpp>	// Pascal unit
#include <Lmdbevel.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdcustomcontrol.hpp>	// Pascal unit
#include <Lmdcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustombevelpanel
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomBevelPanel;
class PASCALIMPLEMENTATION TLMDCustomBevelPanel : public Lmdcustompanel::TLMDCustomPanel
{
	typedef Lmdcustompanel::TLMDCustomPanel inherited;
	
private:
	void __fastcall SetBevel(Lmdbevel::TLMDBevel* aValue);
	HIDESBASE MESSAGE void __fastcall CMCtl3DChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMLMDBevelChanged(Messages::TMessage &Message);
	
protected:
	Lmdbevel::TLMDBevel* FBevel;
	bool FNoHandleUpdate;
	virtual Types::TRect __fastcall GetSizeRect();
	virtual void __fastcall DoThemeChanged(void);
	virtual void __fastcall MouseEnter(void);
	virtual void __fastcall MouseExit(void);
	DYNAMIC void __fastcall DoEnter(void);
	DYNAMIC void __fastcall DoExit(void);
	DYNAMIC void __fastcall RestoreBorderBack(void);
	DYNAMIC void __fastcall RestoreBorderFront(void);
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &Rect);
	virtual void __fastcall AdjustClientRect(Types::TRect &Rect);
	int __fastcall BevelExt(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	int __fastcall DblBevelExt(void);
	Types::TRect __fastcall BeveledRect();
	virtual void __fastcall GetChange(System::TObject* Sender);
	virtual bool __fastcall GetEmpty(void);
	virtual void __fastcall Paint(void);
	virtual Lmdbevel::TLMDBevel* __fastcall GetBevel(void);
	virtual void __fastcall CreateBevel(void);
	
public:
	__fastcall virtual TLMDCustomBevelPanel(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomBevelPanel(void);
	__property Lmdbevel::TLMDBevel* Bevel = {read=FBevel, write=SetBevel};
	__property Transparent = {default=0};
	
__published:
	__property bool NoHandleUpdate = {read=FNoHandleUpdate, write=FNoHandleUpdate, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomBevelPanel(HWND ParentWindow) : Lmdcustompanel::TLMDCustomPanel(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcustombevelpanel */
using namespace Lmdcustombevelpanel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustombevelpanelHPP
