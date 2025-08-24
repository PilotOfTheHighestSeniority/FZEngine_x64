// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhtmlhint.pas' rev: 20.00

#ifndef ElhtmlhintHPP
#define ElhtmlhintHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elhintwnd.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhtmlhint
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElHTMLHint;
class PASCALIMPLEMENTATION TElHTMLHint : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FEnabled;
	Controls::THintWindowClass FHintClass;
	Classes::TNotifyEvent FOnShow;
	Classes::TNotifyEvent FOnHide;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	
protected:
	Graphics::TFontName FFontName;
	virtual void __fastcall SetEnabled(bool Value);
	void __fastcall SetOnHide(Classes::TNotifyEvent Value);
	void __fastcall SetOnShow(Classes::TNotifyEvent Value);
	void __fastcall SetOnImageNeeded(Lmdhtmlunit::TElHTMLImageNeededEvent Value);
	void __fastcall SetOnVariableNeeded(const Lmdhtmlunit::TLMDHTMLVariableNeededEvent Value);
	void __fastcall SetOnTagFound(const Lmdhtmlunit::TLMDHTMLTagFoundEvent Value);
	void __fastcall SetFontName(const Graphics::TFontName Value);
	Graphics::TFontCharset __fastcall GetFontCharset(void);
	void __fastcall SetFontCharset(Graphics::TFontCharset Value);
	
public:
	__fastcall virtual ~TElHTMLHint(void);
	
__published:
	__property bool Enabled = {read=FEnabled, write=SetEnabled, nodefault};
	__property Classes::TNotifyEvent OnShow = {read=FOnShow, write=SetOnShow};
	__property Classes::TNotifyEvent OnHide = {read=FOnHide, write=SetOnHide};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=SetOnImageNeeded};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=SetOnVariableNeeded};
	__property Lmdhtmlunit::TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=SetOnTagFound};
	__property Graphics::TFontName FontName = {read=FFontName, write=SetFontName};
	__property Graphics::TFontCharset FontCharset = {read=GetFontCharset, write=SetFontCharset, nodefault};
public:
	/* TComponent.Create */ inline __fastcall virtual TElHTMLHint(Classes::TComponent* AOwner) : Elcomponent::TElComponent(AOwner) { }
	
};


class DELPHICLASS TElHTMLHintWindow;
class PASCALIMPLEMENTATION TElHTMLHintWindow : public Elhintwnd::TElHintWindow
{
	typedef Elhintwnd::TElHintWindow inherited;
	
protected:
	void __fastcall OnShow(void);
	void __fastcall OnHide(void);
	MESSAGE void __fastcall WMShowWindow(Messages::TWMShowWindow &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	virtual void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	virtual void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	void __fastcall SetupRightCaption(System::UnicodeString Caption);
	
public:
	__fastcall virtual TElHTMLHintWindow(Classes::TComponent* AOwner);
	__fastcall virtual ~TElHTMLHintWindow(void);
	virtual Types::TRect __fastcall CalcHintRect(int MaxWidth, const System::UnicodeString AHint, void * AData);
	virtual void __fastcall ActivateHint(const Types::TRect &Rect, const System::UnicodeString AHint);
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHTMLHintWindow(HWND ParentWindow) : Elhintwnd::TElHintWindow(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhtmlhint */
using namespace Elhtmlhint;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhtmlhintHPP
