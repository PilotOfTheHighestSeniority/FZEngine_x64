// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elurllabel.pas' rev: 20.00

#ifndef ElurllabelHPP
#define ElurllabelHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elurllabel
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElURLLabel;
class PASCALIMPLEMENTATION TElURLLabel : public Elclabel::TCustomElLabel
{
	typedef Elclabel::TCustomElLabel inherited;
	
private:
	bool FShowURLInHint;
	bool FVisited;
	Graphics::TColor FVisitedColor;
	System::UnicodeString FURI;
	Graphics::TColor FHyperLinkColour;
	Graphics::TColor FOldColour;
	Graphics::TFontStyles FHyperLinkStyle;
	Graphics::TFontStyles FOldStyle;
	void __fastcall SetHyperLinkStyle(const Graphics::TFontStyles Value);
	void __fastcall SetHyperLinkColour(const Graphics::TColor Value);
	void __fastcall SetVisitedColor(Graphics::TColor newValue);
	void __fastcall SetVisited(bool newValue);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	
protected:
	DYNAMIC Menus::TPopupMenu* __fastcall GetPopupMenu(void);
	void __fastcall OnOpen(System::TObject* Sender);
	void __fastcall OnCopy(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	
public:
	__fastcall virtual TElURLLabel(Classes::TComponent* AOwner);
	DYNAMIC void __fastcall Click(void);
	void __fastcall GotoURL(void);
	void __fastcall CopyURL(void);
	
__published:
	__property System::UnicodeString URL = {read=FURI, write=FURI};
	__property Graphics::TColor VisitedColor = {read=FVisitedColor, write=SetVisitedColor, default=16711680};
	__property bool Visited = {read=FVisited, write=SetVisited, default=0};
	__property Graphics::TColor HyperLinkColor = {read=FHyperLinkColour, write=SetHyperLinkColour, default=16711680};
	__property Graphics::TFontStyles HyperLinkStyle = {read=FHyperLinkStyle, write=SetHyperLinkStyle, nodefault};
	__property bool ShowURLInHint = {read=FShowURLInHint, write=FShowURLInHint, default=1};
	__property Align = {default=0};
	__property Alignment = {default=0};
	__property Anchors = {default=3};
	__property Action;
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property DragKind = {default=0};
	__property AutoSize = {default=1};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property FocusControl;
	__property Font;
	__property ShowHint;
	__property ParentColor = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowAccelChar = {default=1};
	__property Transparent = {default=1};
	__property Layout = {default=0};
	__property Visible = {default=1};
	__property WordWrap = {default=0};
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDrag;
public:
	/* TCustomElLabel.Destroy */ inline __fastcall virtual ~TElURLLabel(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elurllabel */
using namespace Elurllabel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElurllabelHPP
