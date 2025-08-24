// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustomstatusbar.pas' rev: 20.00

#ifndef LmdcustomstatusbarHPP
#define LmdcustomstatusbarHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdbevel.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Lmdcustompanel.hpp>	// Pascal unit
#include <Lmdcustombevelpanel.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcontrol.hpp>	// Pascal unit
#include <Lmdcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustomstatusbar
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDStatusPanelStyle { spText, spOwnerDraw, spPanel };
#pragma option pop

class DELPHICLASS TLMDStatusCustomPanel;
class PASCALIMPLEMENTATION TLMDStatusCustomPanel : public Lmdcustompanel::TLMDCustomPanel
{
	typedef Lmdcustompanel::TLMDCustomPanel inherited;
	
private:
	int FId;
	HIDESBASE void __fastcall ReadIdent(Classes::TReader* Reader);
	HIDESBASE void __fastcall WriteIdent(Classes::TWriter* Writer);
	
protected:
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__property int BarPanelId = {read=FId, write=FId, nodefault};
	
__published:
	__property Color = {default=-16777201};
	__property ParentColor = {default=0};
public:
	/* TLMDCustomPanel.Create */ inline __fastcall virtual TLMDStatusCustomPanel(Classes::TComponent* aOwner) : Lmdcustompanel::TLMDCustomPanel(aOwner) { }
	/* TLMDCustomPanel.Destroy */ inline __fastcall virtual ~TLMDStatusCustomPanel(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDStatusCustomPanel(HWND ParentWindow) : Lmdcustompanel::TLMDCustomPanel(ParentWindow) { }
	
};


class DELPHICLASS TLMDStatusPanel;
class PASCALIMPLEMENTATION TLMDStatusPanel : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Lmdgraph::TLMDAlignment FAlignment;
	Lmdbevel::TLMDBevel* FBevel;
	TLMDStatusPanelStyle FStyle;
	System::UnicodeString FText;
	int FBarPanelId;
	int FLeft;
	int FTag;
	int FSize;
	Graphics::TFont* FFont;
	Lmd3dcaption::TLMD3DCaption* FFont3D;
	TLMDStatusCustomPanel* FControl;
	void __fastcall SetBevel(Lmdbevel::TLMDBevel* aValue);
	void __fastcall SetFont(Graphics::TFont* aValue);
	void __fastcall SetFont3D(Lmd3dcaption::TLMD3DCaption* aValue);
	void __fastcall SetText(System::UnicodeString aValue);
	void __fastcall SetInteger(int index, int aValue);
	void __fastcall SetAlignment(Lmdgraph::TLMDAlignment aValue);
	void __fastcall SetStyle(TLMDStatusPanelStyle aValue);
	void __fastcall ReadIdent(Classes::TReader* Reader);
	void __fastcall WriteIdent(Classes::TWriter* Writer);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall virtual TLMDStatusPanel(Classes::TCollection* Collection);
	__fastcall virtual ~TLMDStatusPanel(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property TLMDStatusCustomPanel* Control = {read=FControl, write=FControl};
	__property int BarPanelId = {read=FBarPanelId, write=FBarPanelId, stored=true, default=-1};
	
__published:
	__property Lmdgraph::TLMDAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property Lmdbevel::TLMDBevel* Bevel = {read=FBevel, write=SetBevel};
	__property TLMDStatusPanelStyle Style = {read=FStyle, write=SetStyle, nodefault};
	__property System::UnicodeString Text = {read=FText, write=SetText};
	__property int Size = {read=FSize, write=SetInteger, index=0, default=50};
	__property int Left = {read=FLeft, write=SetInteger, index=1, default=3};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property Lmd3dcaption::TLMD3DCaption* Font3D = {read=FFont3D, write=SetFont3D};
	__property Index;
	__property DisplayName;
	__property int Tag = {read=FTag, write=FTag, nodefault};
};


class DELPHICLASS TLMDStatusPanels;
class DELPHICLASS TLMDCustomStatusBar;
class PASCALIMPLEMENTATION TLMDStatusPanels : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TLMDStatusPanel* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDCustomStatusBar* FStatusBar;
	HIDESBASE TLMDStatusPanel* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, TLMDStatusPanel* Value);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TLMDStatusPanels(TLMDCustomStatusBar* StatusBar);
	__fastcall virtual ~TLMDStatusPanels(void);
	HIDESBASE TLMDStatusPanel* __fastcall Add(void);
	__property TLMDStatusPanel* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
};


typedef void __fastcall (__closure *TLMDOwnerDrawPanel)(System::TObject* Sender, int Nr, const Types::TRect &aRect, Graphics::TCanvas* Canvas);

typedef void __fastcall (__closure *TLMDOnPanelClick)(System::TObject* Sender, int Nr);

class PASCALIMPLEMENTATION TLMDCustomStatusBar : public Lmdcustombevelpanel::TLMDCustomBevelPanel
{
	typedef Lmdcustombevelpanel::TLMDCustomBevelPanel inherited;
	
private:
	Lmdgraph::TLMDAlignment FAlignment;
	System::UnicodeString FSimpleText;
	bool FAutoSizeLastPanel;
	bool FOldStyle;
	bool FSimplePanel;
	Lmd3dcaption::TLMD3DCaption* FFont3D;
	TLMDStatusPanels* FPanels;
	int FGap;
	TLMDOwnerDrawPanel FOnOwnerDrawPanel;
	TLMDOnPanelClick FOnPanelClick;
	void __fastcall SetAlignment(Lmdgraph::TLMDAlignment aValue);
	void __fastcall SetFont3D(Lmd3dcaption::TLMD3DCaption* aValue);
	void __fastcall SetSimpleText(System::UnicodeString aValue);
	HIDESBASE void __fastcall SetBoolean(int index, bool aValue);
	void __fastcall SetGap(int aValue);
	void __fastcall SetPanels(TLMDStatusPanels* aValue);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	
protected:
	Types::TRect InnerRect;
	int FValidationPanelNumber;
	void __fastcall UpdatePanel(int Nr);
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &Rect);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	DYNAMIC void __fastcall Resize(void);
	virtual void __fastcall Paint(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	__property Lmdgraph::TLMDAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property Lmd3dcaption::TLMD3DCaption* Font3D = {read=FFont3D, write=SetFont3D};
	__property System::UnicodeString SimpleText = {read=FSimpleText, write=SetSimpleText};
	__property bool SimplePanel = {read=FSimplePanel, write=SetBoolean, index=0, default=0};
	__property SizeGrip = {default=1};
	__property bool OldStyle = {read=FOldStyle, write=SetBoolean, index=2, default=1};
	__property bool AutoSizeLastPanel = {read=FAutoSizeLastPanel, write=SetBoolean, index=3, default=1};
	__property int ControlGap = {read=FGap, write=SetGap, default=0};
	__property TLMDStatusPanels* Panels = {read=FPanels, write=SetPanels};
	__property TLMDOwnerDrawPanel OnOwnerDrawPanel = {read=FOnOwnerDrawPanel, write=FOnOwnerDrawPanel};
	__property TLMDOnPanelClick OnPanelClick = {read=FOnPanelClick, write=FOnPanelClick};
	__property int ValidationPanelNumber = {read=FValidationPanelNumber, write=FValidationPanelNumber, nodefault};
	
public:
	__fastcall virtual TLMDCustomStatusBar(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCustomStatusBar(void);
	virtual int __fastcall GetControlGap(void);
	void __fastcall SetErrorMessage(Lmdtypes::TLMDString val, int ErrorLevel);
	Lmdtypes::TLMDString __fastcall GetLastErrorMessage();
	
__published:
	__property About;
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomStatusBar(HWND ParentWindow) : Lmdcustombevelpanel::TLMDCustomBevelPanel(ParentWindow) { }
	
private:
	void *__ILMDValidatingMsgControl;	/* Lmdvldbase::ILMDValidatingMsgControl */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdvldbase::_di_ILMDValidatingMsgControl()
	{
		Lmdvldbase::_di_ILMDValidatingMsgControl intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDValidatingMsgControl*(void) { return (ILMDValidatingMsgControl*)&__ILMDValidatingMsgControl; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcustomstatusbar */
using namespace Lmdcustomstatusbar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustomstatusbarHPP
