// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhintwnd.pas' rev: 20.00

#ifndef ElhintwndHPP
#define ElhintwndHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhintwnd
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElHintWindow;
class PASCALIMPLEMENTATION TElHintWindow : public Controls::THintWindow
{
	typedef Controls::THintWindow inherited;
	
protected:
	Graphics::TFont* FFont;
	bool FActivating;
	int FMaxWidth;
	System::WideString FWideCaption;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	bool FIsHTML;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	HIDESBASE void __fastcall SetFont(Graphics::TFont* newValue);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	bool FWordWrap;
	virtual void __fastcall TriggerLinkClickEvent(Lmdtypes::TLMDString HRef);
	virtual void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	virtual void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Message);
	void __fastcall SetWordWrap(bool Value);
	
public:
	__fastcall virtual TElHintWindow(Classes::TComponent* AOwner);
	__fastcall virtual ~TElHintWindow(void);
	virtual void __fastcall Paint(void);
	virtual Types::TRect __fastcall CalcHintRect(int MaxWidth, const System::UnicodeString AHint, void * AData);
	Types::TRect __fastcall CalcHintRectW(int MaxWidth, const System::WideString AHint, void * AData);
	virtual void __fastcall ActivateHintW(const Types::TRect &Rect, const System::WideString AHint);
	__property int MaxWidth = {read=FMaxWidth, write=FMaxWidth, nodefault};
	__property Canvas;
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property bool WordWrap = {read=FWordWrap, write=SetWordWrap, default=0};
	__property System::WideString WideCaption = {read=FWideCaption, write=FWideCaption};
	__property bool IsHTML = {read=FIsHTML, write=FIsHTML, nodefault};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property Lmdhtmlunit::TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=FOnTagFound};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHintWindow(HWND ParentWindow) : Controls::THintWindow(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhintwnd */
using namespace Elhintwnd;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhintwndHPP
