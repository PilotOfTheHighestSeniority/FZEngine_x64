// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elipedit.pas' rev: 20.00

#ifndef ElipeditHPP
#define ElipeditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Winsock.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elipedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElIPPartEdit;
class PASCALIMPLEMENTATION TElIPPartEdit : public Eledits::TElEdit
{
	typedef Eledits::TElEdit inherited;
	
private:
	Classes::TNotifyEvent OnPoint;
	Classes::TNotifyEvent OnLeftPoint;
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	
protected:
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	
public:
	__fastcall virtual TElIPPartEdit(Classes::TComponent* AOwner);
public:
	/* TCustomElEdit.Destroy */ inline __fastcall virtual ~TElIPPartEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElIPPartEdit(HWND ParentWindow) : Eledits::TElEdit(ParentWindow) { }
	
};


typedef TElIPPartEdit IntEditClass;

class DELPHICLASS TElIPEdit;
class PASCALIMPLEMENTATION TElIPEdit : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
private:
	Forms::TFormBorderStyle FBorderStyle;
	bool FFlat;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FMouseOver;
	bool FModified;
	bool FHideSelection;
	Graphics::TColor FFocusedSelectColor;
	Graphics::TColor FFocusedSelectTextColor;
	Graphics::TColor FHideSelectColor;
	Graphics::TColor FHideSelectTextColor;
	Classes::TNotifyEvent FOnChange;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseLeave;
	StaticArray<bool, 4> FPartCanEdit;
	StaticArray<TElIPPartEdit*, 4> FPartEditors;
	StaticArray<System::Byte, 4> FParts;
	Lmdgraph::TLMDBorderSides FBorderSides;
	Lmdtypes::TLMDString FHint;
	Themes::TThemedElementDetails __fastcall GetThemedElementDetails();
	int __fastcall FindPart(TElIPPartEdit* Editor);
	System::Byte __fastcall GetPart(int Index);
	bool __fastcall GetPartCanEdit(int Index);
	void __fastcall SetPart(int Index, System::Byte Value);
	void __fastcall SetPartCanEdit(int Index, bool Value);
	unsigned __fastcall GetIPAddress(void);
	void __fastcall SetIPAddress(unsigned Value);
	void __fastcall SetFlat(const bool Value);
	void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetBorderStyle(Forms::TBorderStyle Value);
	void __fastcall UpdateFrame(void);
	void __fastcall SetModified(bool Value);
	void __fastcall SetIPString(System::UnicodeString value);
	System::UnicodeString __fastcall GetIPString();
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	void __fastcall ClickHandler(System::TObject* Sender);
	void __fastcall ContextPopupHandler(System::TObject* Sender, const Types::TPoint &MousePos, bool &Handled);
	void __fastcall DblClickHandler(System::TObject* Sender);
	void __fastcall DragDropHandler(System::TObject* Sender, System::TObject* Source, int X, int Y);
	void __fastcall DragOverHandler(System::TObject* Sender, System::TObject* Source, int X, int Y, Controls::TDragState State, bool &Accept);
	void __fastcall EndDragHandler(System::TObject* Sender, System::TObject* Target, int X, int Y);
	void __fastcall KeyDownHandler(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall KeyPressHandler(System::TObject* Sender, System::WideChar &Key);
	void __fastcall KeyUpHandler(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall MouseDownHandler(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall MouseEnterHandler(System::TObject* Sender);
	void __fastcall MouseLeaveHandler(System::TObject* Sender);
	void __fastcall MouseMoveHandler(System::TObject* Sender, Classes::TShiftState Shift, int X, int Y);
	void __fastcall MouseUpHandler(System::TObject* Sender, Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall StartDragHandler(System::TObject* Sender, Controls::TDragObject* &DragObject);
	
protected:
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	int FHighlightAlphaLevel;
	Elvclutils::TElLinkCtlPos FLinkedControlPosition;
	Controls::TControl* FLinkedControl;
	int FLinkedControlSpacing;
	Graphics::TColor FDisabledColor;
	Graphics::TColor FDisabledFontColor;
	bool FUseDisabledColors;
	Graphics::TColor FBorderColorDkShadow;
	Graphics::TColor FBorderColorFace;
	Graphics::TColor FBorderColorHighlight;
	Graphics::TColor FBorderColorShadow;
	Graphics::TColor FBorderColorWindow;
	void __fastcall DrawFlatBorder(HDC DC);
	virtual void __fastcall AdjustEditorPositions(void);
	HIDESBASE MESSAGE void __fastcall CMColorChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	DYNAMIC void __fastcall DoMouseEnter(void);
	DYNAMIC void __fastcall DoMouseLeave(void);
	virtual void __fastcall CreateWindowHandle(const Controls::TCreateParams &Params);
	void __fastcall OnEditorChange(System::TObject* Sender);
	void __fastcall OnEditorEnter(System::TObject* Sender);
	void __fastcall OnEditorExit(System::TObject* Sender);
	void __fastcall OnEditorPoint(System::TObject* Sender);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	void __fastcall OnEditorLeftPoint(System::TObject* Sender);
	virtual void __fastcall TriggerChangeEvent(void);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	virtual void __fastcall Loaded(void);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	bool __fastcall GetHideSelection(void);
	void __fastcall SetHideSelection(bool Value);
	void __fastcall SetFocusedSelectColor(Graphics::TColor Value);
	void __fastcall SetFocusedSelectTextColor(Graphics::TColor Value);
	void __fastcall SetHideSelectColor(Graphics::TColor Value);
	void __fastcall SetHideSelectTextColor(Graphics::TColor Value);
	void __fastcall SetHighlightAlphaLevel(int Value);
	void __fastcall SetLinkedControlPosition(Elvclutils::TElLinkCtlPos Value);
	void __fastcall SetLinkedControl(Controls::TControl* Value);
	void __fastcall SetLinkedControlSpacing(int Value);
	void __fastcall UpdateLinkedControl(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetDisabledColor(Graphics::TColor Value);
	void __fastcall SetDisabledFontColor(Graphics::TColor Value);
	void __fastcall SetUseDisabledColors(bool Value);
	void __fastcall SetBorderColorDkShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorFace(Graphics::TColor Value);
	void __fastcall SetBorderColorHighlight(Graphics::TColor Value);
	void __fastcall SetBorderColorShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorWindow(Graphics::TColor Value);
	
public:
	__fastcall virtual TElIPEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElIPEdit(void);
	virtual void __fastcall Paint(void);
	__property unsigned IPAddress = {read=GetIPAddress, write=SetIPAddress, nodefault};
	__property bool MouseOver = {read=FMouseOver, nodefault};
	__property bool Modified = {read=FModified, write=SetModified, nodefault};
	
__published:
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Forms::TBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, default=1};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property System::Byte Part1 = {read=GetPart, write=SetPart, index=1, default=0};
	__property System::Byte Part2 = {read=GetPart, write=SetPart, index=2, default=0};
	__property System::Byte Part3 = {read=GetPart, write=SetPart, index=3, default=0};
	__property System::Byte Part4 = {read=GetPart, write=SetPart, index=4, default=0};
	__property bool Part1CanEdit = {read=GetPartCanEdit, write=SetPartCanEdit, index=1, default=1};
	__property bool Part2CanEdit = {read=GetPartCanEdit, write=SetPartCanEdit, index=2, default=1};
	__property bool Part3CanEdit = {read=GetPartCanEdit, write=SetPartCanEdit, index=3, default=1};
	__property bool Part4CanEdit = {read=GetPartCanEdit, write=SetPartCanEdit, index=4, default=1};
	__property System::UnicodeString IPString = {read=GetIPString, write=SetIPString};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, nodefault};
	__property Graphics::TColor BorderColorDkShadow = {read=FBorderColorDkShadow, write=SetBorderColorDkShadow, default=-16777195};
	__property Graphics::TColor BorderColorFace = {read=FBorderColorFace, write=SetBorderColorFace, default=-16777201};
	__property Graphics::TColor BorderColorHighlight = {read=FBorderColorHighlight, write=SetBorderColorHighlight, default=-16777196};
	__property Graphics::TColor BorderColorShadow = {read=FBorderColorShadow, write=SetBorderColorShadow, default=-16777200};
	__property Graphics::TColor BorderColorWindow = {read=FBorderColorWindow, write=SetBorderColorWindow, default=-16777211};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, nodefault};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, nodefault};
	__property bool HideSelection = {read=GetHideSelection, write=SetHideSelection, default=1};
	__property Graphics::TColor FocusedSelectColor = {read=FFocusedSelectColor, write=SetFocusedSelectColor, default=-16777203};
	__property Graphics::TColor FocusedSelectTextColor = {read=FFocusedSelectTextColor, write=SetFocusedSelectTextColor, default=-16777202};
	__property Graphics::TColor HideSelectColor = {read=FHideSelectColor, write=SetHideSelectColor, default=-16777201};
	__property Graphics::TColor HideSelectTextColor = {read=FHideSelectTextColor, write=SetHideSelectTextColor, default=-16777200};
	__property int HighlightAlphaLevel = {read=FHighlightAlphaLevel, write=SetHighlightAlphaLevel, default=255};
	__property Elvclutils::TElLinkCtlPos LinkedControlPosition = {read=FLinkedControlPosition, write=SetLinkedControlPosition, default=3};
	__property Controls::TControl* LinkedControl = {read=FLinkedControl, write=SetLinkedControl};
	__property int LinkedControlSpacing = {read=FLinkedControlSpacing, write=SetLinkedControlSpacing, default=0};
	__property Graphics::TColor DisabledColor = {read=FDisabledColor, write=SetDisabledColor, default=-16777201};
	__property Graphics::TColor DisabledFontColor = {read=FDisabledFontColor, write=SetDisabledFontColor, default=-16777199};
	__property bool UseDisabledColors = {read=FUseDisabledColors, write=SetUseDisabledColors, default=0};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Anchors = {default=3};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D = {default=1};
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=1};
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDock;
	__property OnStartDrag;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElIPEdit(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt IPPARTMIN = 0x1;
static const ShortInt IPPARTMAX = 0x4;

}	/* namespace Elipedit */
using namespace Elipedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElipeditHPP
