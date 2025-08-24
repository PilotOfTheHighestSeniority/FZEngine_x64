// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdurllabel.pas' rev: 20.00

#ifndef PlmdurllabelHPP
#define PlmdurllabelHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdurllabel
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDURLLabel;
class PASCALIMPLEMENTATION TLMDURLLabel : public Stdctrls::TCustomLabel
{
	typedef Stdctrls::TCustomLabel inherited;
	
private:
	System::UnicodeString FJump;
	Graphics::TColor FActiveColor;
	Graphics::TColor FInActiveColor;
	bool FJumpUnderline;
	int FCounter;
	HIDESBASE void __fastcall SetColor(int Index, Graphics::TColor aValue);
	void __fastcall SetJumpUnderLine(bool aValue);
	int __fastcall GetCounter(void);
	
protected:
	DYNAMIC void __fastcall Click(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	
public:
	__fastcall virtual TLMDURLLabel(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDURLLabel(void);
	void __fastcall ResetCounter(void);
	void __fastcall Execute(void);
	__property int Counter = {read=GetCounter, nodefault};
	
__published:
	__property Action;
	__property Caption;
	__property Graphics::TColor ActiveColor = {read=FActiveColor, write=SetColor, index=0, default=8388736};
	__property System::UnicodeString Jump = {read=FJump, write=FJump};
	__property Graphics::TColor InActiveColor = {read=FInActiveColor, write=SetColor, index=1, default=16711680};
	__property bool JumpUnderline = {read=FJumpUnderline, write=SetJumpUnderLine, default=1};
	__property Align = {default=0};
	__property Alignment = {default=0};
	__property AutoSize = {default=1};
	__property Color = {default=-16777211};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property FocusControl;
	__property Font;
	__property ParentColor = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowAccelChar = {default=1};
	__property ShowHint;
	__property Transparent;
	__property Visible = {default=1};
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDrag;
	__property Anchors = {default=3};
	__property BiDiMode;
	__property DragKind = {default=0};
	__property Constraints;
	__property ParentBiDiMode = {default=1};
	__property OnEndDock;
	__property OnStartDock;
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdurllabel */
using namespace Plmdurllabel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdurllabelHPP
