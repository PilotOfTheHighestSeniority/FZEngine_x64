// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhtmlpanel.pas' rev: 20.00

#ifndef ElhtmlpanelHPP
#define ElhtmlpanelHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elhtmlcontainer.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhtmlpanel
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TCustomElHTMLPanel;
class PASCALIMPLEMENTATION TCustomElHTMLPanel : public Elpanel::TCustomElPanel
{
	typedef Elpanel::TCustomElPanel inherited;
	
private:
	Elhtmlcontainer::TElHTMLChangeLink* FChangeLink;
	bool FCheck;
	Elhtmlcontainer::TElHTMLContainer* FContainer;
	Controls::TCursor FCursor;
	int FIndex;
	Graphics::TColor FLinkColor;
	Menus::TPopupMenu* FLinkPopupMenu;
	Graphics::TFontStyles FLinkStyle;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	Types::TRect FTextRect;
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	void __fastcall DoCaptionChange(System::TObject* Sender);
	Lmdtypes::TLMDString __fastcall GetCaptionText();
	void __fastcall SetContainer(Elhtmlcontainer::TElHTMLContainer* aValue);
	HIDESBASE void __fastcall SetCursor(Controls::TCursor newValue);
	void __fastcall SetIndex(int aValue);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	
protected:
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	DYNAMIC void __fastcall Click(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	bool __fastcall LinkEmpty(void);
	virtual void __fastcall Loaded(void);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	virtual void __fastcall SetCaption(Lmdtypes::TLMDString newValue);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	virtual void __fastcall TriggerLinkClickEvent(Lmdtypes::TLMDString HRef);
	virtual void __fastcall TriggerPaintEvent(void);
	__property bool CheckContainerLinks = {read=FCheck, write=FCheck, default=1};
	__property Elhtmlcontainer::TElHTMLContainer* Container = {read=FContainer, write=SetContainer};
	__property int ContainerIndex = {read=FIndex, write=SetIndex, default=0};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, nodefault};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property Lmdhtmlunit::TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=FOnTagFound};
	
public:
	__fastcall virtual TCustomElHTMLPanel(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElHTMLPanel(void);
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElHTMLPanel(HWND ParentWindow) : Elpanel::TCustomElPanel(ParentWindow) { }
	
};


class DELPHICLASS TElHTMLPanel;
class PASCALIMPLEMENTATION TElHTMLPanel : public TCustomElHTMLPanel
{
	typedef TCustomElHTMLPanel inherited;
	
__published:
	__property WordWrap = {default=0};
	__property Align = {default=0};
	__property Alignment = {default=2};
	__property Anchors = {default=3};
	__property Background;
	__property BackgroundType = {default=2};
	__property BevelInner = {default=0};
	__property BevelKind = {default=0};
	__property BevelOuter = {default=2};
	__property BevelWidth = {default=1};
	__property BorderStyle = {default=0};
	__property BorderWidth = {default=0};
	__property BottomGrabHandle;
	__property Caption;
	__property CheckContainerLinks = {default=1};
	__property Color = {default=-16777201};
	__property Constraints;
	__property Container;
	__property ContainerIndex = {default=0};
	__property Cursor;
	__property DockOrientation;
	__property DockSite = {default=0};
	__property DoubleBuffered;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property GradientEndColor = {default=0};
	__property GradientStartColor = {default=0};
	__property GradientSteps = {default=16};
	__property ImageForm;
	__property Layout = {default=1};
	__property LeftGrabHandle;
	__property LinkColor = {default=16711680};
	__property LinkPopupMenu;
	__property LinkStyle = {default=4};
	__property Locked = {default=0};
	__property MouseCapture = {default=0};
	__property Movable = {default=0};
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnImageNeeded;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnLinkClick;
	__property OnMouseDown;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnMove;
	__property OnResize;
	__property OnVariableNeeded;
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property Resizable = {default=0};
	__property RightGrabHandle;
	__property ShowFocus = {default=0};
	__property ShowHint;
	__property SizeGrip = {default=0};
	__property TabStop = {default=0};
	__property TopGrabHandle;
	__property Transparent = {default=0};
	__property TransparentXPThemes = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Visible = {default=1};
public:
	/* TCustomElHTMLPanel.Create */ inline __fastcall virtual TElHTMLPanel(Classes::TComponent* AOwner) : TCustomElHTMLPanel(AOwner) { }
	/* TCustomElHTMLPanel.Destroy */ inline __fastcall virtual ~TElHTMLPanel(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHTMLPanel(HWND ParentWindow) : TCustomElHTMLPanel(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhtmlpanel */
using namespace Elhtmlpanel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhtmlpanelHPP
