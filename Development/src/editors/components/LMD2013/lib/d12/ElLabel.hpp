// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Ellabel.pas' rev: 20.00

#ifndef EllabelHPP
#define EllabelHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Ellabel
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElLabelTextStyle { ltsNormal, ltsEmbossed, ltsRecessed, ltsOutlined };
#pragma option pop

#pragma option push -b-
enum TElLabelEffectStyle { lesNone, lesShadow, lesExtrude };
#pragma option pop

#pragma option push -b-
enum TElLabelExtrudePosition { lepLeft, lepLeftTop, lepTop, lepRightTop, lepRight, lepRightBottom, lepBottom, lepLeftBottom };
#pragma option pop

class DELPHICLASS TElLabel;
class PASCALIMPLEMENTATION TElLabel : public Elclabel::TCustomElLabel
{
	typedef Elclabel::TCustomElLabel inherited;
	
private:
	int FAngle;
	Graphics::TBitmap* FBuffer;
	Graphics::TColor FDarkColor;
	int FDepth;
	Graphics::TColor FDisabledDarkColor;
	Graphics::TColor FDisabledLightColor;
	TElLabelEffectStyle FEffect;
	Graphics::TColor FFarColor;
	Graphics::TColor FLightColor;
	Graphics::TColor FNearColor;
	Graphics::TColor FOutlineColor;
	TElLabelExtrudePosition FPosition;
	Graphics::TColor FShadowColor;
	bool FStriated;
	TElLabelTextStyle FStyle;
	int FXOffset;
	int FYOffset;
	void __fastcall SetAngle(int Value);
	void __fastcall SetDarkColor(const Graphics::TColor Value);
	void __fastcall SetDepth(const int Value);
	void __fastcall SetDisabledDarkColor(const Graphics::TColor Value);
	void __fastcall SetDisabledLightColor(const Graphics::TColor Value);
	void __fastcall SetEffect(const TElLabelEffectStyle Value);
	void __fastcall SetExtrudePosition(const TElLabelExtrudePosition Value);
	void __fastcall SetFarColor(const Graphics::TColor Value);
	void __fastcall SetLightColor(const Graphics::TColor Value);
	void __fastcall SetNearColor(const Graphics::TColor Value);
	void __fastcall SetOutlineColor(const Graphics::TColor Value);
	void __fastcall SetShadowColor(const Graphics::TColor Value);
	void __fastcall SetStriated(const bool Value);
	void __fastcall SetStyle(const TElLabelTextStyle Value);
	void __fastcall SetXOffset(const int Value);
	void __fastcall SetYOffset(const int Value);
	
protected:
	DYNAMIC void __fastcall DoDrawText(Types::TRect &Rect, int Flags);
	virtual void __fastcall DrawDisabledText(Graphics::TCanvas* Canvas, Types::TRect &Rect, Lmdtypes::TLMDString Text, int Flags);
	DYNAMIC void __fastcall DrawEffect(Graphics::TCanvas* Canvas, Types::TRect &Rect, int Flags);
	void __fastcall DrawExtrusion(Graphics::TCanvas* Canvas, Types::TRect &Rect, Lmdtypes::TLMDString Text, int Flags, Graphics::TColor NearColor, Graphics::TColor FarColor);
	void __fastcall DrawNormalText(Graphics::TCanvas* Canvas, Types::TRect &Rect, Lmdtypes::TLMDString Text, int Flags);
	void __fastcall DrawOutlinedText(Graphics::TCanvas* Canvas, Types::TRect &Rect, Lmdtypes::TLMDString Text, int Flags, Graphics::TColor OutlineColor);
	void __fastcall DrawRaisedText(Graphics::TCanvas* Canvas, Types::TRect &Rect, Lmdtypes::TLMDString Text, int Flags, Graphics::TColor LeftTop, Graphics::TColor RightBottom);
	void __fastcall DrawShadow(Graphics::TCanvas* Canvas, Types::TRect &Rect, Lmdtypes::TLMDString Text, int Flags, int X, int Y, Graphics::TColor ShadowColor);
	DYNAMIC void __fastcall DrawText(Graphics::TCanvas* Canvas, Types::TRect &Rect, int Flags);
	virtual void __fastcall Paint(void);
	virtual void __fastcall SetName(const Classes::TComponentName Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	__property int Angle = {read=FAngle, write=SetAngle, default=0};
	
public:
	__fastcall virtual TElLabel(Classes::TComponent* AOwner);
	__fastcall virtual ~TElLabel(void);
	
__published:
	__property Graphics::TColor DarkColor = {read=FDarkColor, write=SetDarkColor, default=-16777200};
	__property int Depth = {read=FDepth, write=SetDepth, default=10};
	__property Graphics::TColor DisabledDarkColor = {read=FDisabledDarkColor, write=SetDisabledDarkColor, default=-16777200};
	__property Graphics::TColor DisabledLightColor = {read=FDisabledLightColor, write=SetDisabledLightColor, default=-16777196};
	__property TElLabelEffectStyle Effect = {read=FEffect, write=SetEffect, default=0};
	__property TElLabelExtrudePosition ExtrudePosition = {read=FPosition, write=SetExtrudePosition, default=5};
	__property Graphics::TColor FarColor = {read=FFarColor, write=SetFarColor, default=0};
	__property Graphics::TColor LightColor = {read=FLightColor, write=SetLightColor, default=-16777196};
	__property Graphics::TColor NearColor = {read=FNearColor, write=SetNearColor, default=0};
	__property Graphics::TColor OutlineColor = {read=FOutlineColor, write=SetOutlineColor, default=16777215};
	__property Graphics::TColor ShadowColor = {read=FShadowColor, write=SetShadowColor, default=-16777200};
	__property bool Striated = {read=FStriated, write=SetStriated, default=0};
	__property TElLabelTextStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property int XOffset = {read=FXOffset, write=SetXOffset, default=2};
	__property int YOffset = {read=FYOffset, write=SetYOffset, default=2};
	__property Transparent = {default=1};
	__property EndEllipsis = {default=0};
	__property Align = {default=0};
	__property Alignment = {default=0};
	__property AutoSize = {default=1};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property Constraints;
	__property Color;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property FocusControl;
	__property Font;
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowAccelChar = {default=1};
	__property ShowHint;
	__property Layout = {default=0};
	__property Visible = {default=1};
	__property WordWrap = {default=0};
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnStartDock;
	__property OnStartDrag;
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Ellabel */
using namespace Ellabel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EllabelHPP
