// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elbtnctl.pas' rev: 20.00

#ifndef ElbtnctlHPP
#define ElbtnctlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elbtnctl
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElButtonControl;
class PASCALIMPLEMENTATION TElButtonControl : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
private:
	HIDESBASE bool __fastcall IsCaptionStored(void);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	
protected:
	bool FTransparent;
	Lmdgraph::TLMDTextDrawType FTextDrawType;
	bool F2000DrawFocus;
	bool F2000DrawAccel;
	HIDESBASE MESSAGE void __fastcall WMMove(Messages::TWMMove &Msg);
	void __fastcall SetTextDrawType(Lmdgraph::TLMDTextDrawType newValue);
	bool ClicksDisabled;
	Lmdtypes::TLMDString FCaption;
	Lmdtypes::TLMDString FHint;
	bool FMoneyFlat;
	Graphics::TColor FMoneyFlatActiveColor;
	Graphics::TColor FMoneyFlatInactiveColor;
	Graphics::TColor FMoneyFlatDownColor;
	HIDESBASE bool __fastcall IsHintStored(void);
	virtual bool __fastcall GetChecked(void) = 0 ;
	virtual void __fastcall SetChecked(bool newValue) = 0 ;
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall SetTransparent(bool newValue);
	DYNAMIC Controls::TControlActionLinkClass __fastcall GetActionLinkClass(void);
	DYNAMIC void __fastcall ActionChange(System::TObject* Sender, bool CheckDefaults);
	__property bool Checked = {read=GetChecked, write=SetChecked, default=0};
	__property Lmdgraph::TLMDTextDrawType TextDrawType = {read=FTextDrawType, write=SetTextDrawType, default=0};
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	void __fastcall SetCaption(Lmdtypes::TLMDString Value);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	bool __fastcall GetUIStateDrawFocus(void);
	bool __fastcall GetUIStateDrawAccel(void);
	MESSAGE void __fastcall WMUpdateUIState(Messages::TMessage &Message);
	MESSAGE void __fastcall WMChangeUIState(Messages::TMessage &Message);
	void __fastcall SetMoneyFlat(bool Value);
	void __fastcall SetMoneyFlatActiveColor(Graphics::TColor Value);
	void __fastcall SetMoneyFlatInactiveColor(Graphics::TColor Value);
	void __fastcall SetMoneyFlatDownColor(Graphics::TColor Value);
	bool __fastcall GetMoneyFlat(void);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Messages::TMessage &Message);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	
public:
	__fastcall virtual TElButtonControl(Classes::TComponent* Owner);
	__fastcall virtual ~TElButtonControl(void);
	__property Color;
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption, stored=IsCaptionStored};
	__property bool MoneyFlat = {read=GetMoneyFlat, write=SetMoneyFlat, default=0};
	__property Graphics::TColor MoneyFlatActiveColor = {read=FMoneyFlatActiveColor, write=SetMoneyFlatActiveColor, stored=GetMoneyFlat, nodefault};
	__property Graphics::TColor MoneyFlatInactiveColor = {read=FMoneyFlatInactiveColor, write=SetMoneyFlatInactiveColor, stored=GetMoneyFlat, nodefault};
	__property Graphics::TColor MoneyFlatDownColor = {read=FMoneyFlatDownColor, write=SetMoneyFlatDownColor, stored=GetMoneyFlat, nodefault};
	__property bool UIStateDrawFocus = {read=GetUIStateDrawFocus, nodefault};
	__property bool UIStateDrawAccel = {read=GetUIStateDrawAccel, nodefault};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	
__published:
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint, stored=IsHintStored};
	__property DoubleBuffered;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElButtonControl(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


class DELPHICLASS TElButtonActionLink;
class PASCALIMPLEMENTATION TElButtonActionLink : public Controls::TWinControlActionLink
{
	typedef Controls::TWinControlActionLink inherited;
	
protected:
	TElButtonControl* FClient;
	virtual void __fastcall SetCaption(const System::UnicodeString Value);
	virtual void __fastcall AssignClient(System::TObject* AClient);
	virtual bool __fastcall IsCheckedLinked(void);
	virtual bool __fastcall IsImageIndexLinked(void);
	virtual void __fastcall SetChecked(bool Value);
	virtual void __fastcall SetHint(const System::UnicodeString Value);
	virtual bool __fastcall IsCaptionLinked(void);
	virtual bool __fastcall IsHintLinked(void);
public:
	/* TBasicActionLink.Create */ inline __fastcall virtual TElButtonActionLink(System::TObject* AClient) : Controls::TWinControlActionLink(AClient) { }
	/* TBasicActionLink.Destroy */ inline __fastcall virtual ~TElButtonActionLink(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elbtnctl */
using namespace Elbtnctl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElbtnctlHPP
