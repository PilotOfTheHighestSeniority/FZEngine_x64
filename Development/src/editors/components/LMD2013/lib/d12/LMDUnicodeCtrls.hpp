// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdunicodectrls.pas' rev: 20.00

#ifndef LmdunicodectrlsHPP
#define LmdunicodectrlsHPP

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
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdunicodecontrol.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdunicodectrls
{
//-- type declarations -------------------------------------------------------
typedef Stdctrls::TButton TLMDWideButton;

typedef Stdctrls::TCheckBox TLMDWideCheckBox;

typedef Stdctrls::TRadioButton TLMDWideRadioButton;

class DELPHICLASS TLMDWideLabel;
class PASCALIMPLEMENTATION TLMDWideLabel : public Stdctrls::TCustomLabel
{
	typedef Stdctrls::TCustomLabel inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	bool FAlreadyInSetBounds;
	Lmdhtmlunit::TLMDHTMLImageNeededEvent __fastcall GetOnImageNeeded();
	void __fastcall SetOnImageNeeded(const Lmdhtmlunit::TLMDHTMLImageNeededEvent Value);
	
protected:
	bool FUseXPThemes;
	Lmdtypes::TLMDString FCaption;
	bool FEndEllipsis;
	bool FIsHTML;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Lmdhtmlunit::TLMDHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TLMDHTMLImageNeededEvent FOnImageNeeded;
	Controls::TBorderWidth FBorderWidth;
	DYNAMIC void __fastcall AdjustBounds(void);
	virtual void __fastcall SetAutoSize(bool newValue);
	void __fastcall SetUseXPThemes(bool Value);
	void __fastcall SetIsHTML(bool Value);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Message);
	virtual void __fastcall Loaded(void);
	void __fastcall SetCaption(Lmdtypes::TLMDString Value);
	void __fastcall SetEndEllipsis(bool Value);
	virtual void __fastcall SetBorderWidth(Controls::TBorderWidth Value);
	virtual void __fastcall Paint(void);
	__property bool EndEllipsis = {read=FEndEllipsis, write=SetEndEllipsis, default=0};
	__property bool UseXPThemes = {read=FUseXPThemes, write=SetUseXPThemes, default=1};
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall PrepareText(void);
	HIDESBASE MESSAGE void __fastcall CMFontchanged(Messages::TMessage &Message);
	MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	
public:
	__fastcall virtual TLMDWideLabel(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDWideLabel(void);
	Lmdtypes::TLMDPackageID __fastcall GetLMDPackage(void);
	
__published:
	__property AutoSize = {default=1};
	__property Font;
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property Color;
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, nodefault};
	__property Transparent = {default=1};
	__property Controls::TBorderWidth BorderWidth = {read=FBorderWidth, write=SetBorderWidth, default=0};
	__property Lmdhtmlunit::TLMDHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TLMDHTMLImageNeededEvent OnImageNeeded = {read=GetOnImageNeeded, write=SetOnImageNeeded};
	__property WordWrap = {default=0};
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

}	/* namespace Lmdunicodectrls */
using namespace Lmdunicodectrls;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdunicodectrlsHPP
