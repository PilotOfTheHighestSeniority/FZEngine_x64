// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elmenubar.pas' rev: 20.00

#ifndef ElmenubarHPP
#define ElmenubarHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Toolwin.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Elshadowwindow.hpp>	// Pascal unit
#include <Eltoolbar.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elmenus.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elmenubar
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElMenuBarButton;
class PASCALIMPLEMENTATION TElMenuBarButton : public Eltoolbar::TCustomElToolButton
{
	typedef Eltoolbar::TCustomElToolButton inherited;
	
private:
	Elmenus::TElMenuItem* FMenuItem;
	bool FMouseMenu;
	Menus::TMenuDrawItemEvent FOnDrawItem;
	Elshadowwindow::TElShadow* FShadow;
	Menus::TAdvancedMenuDrawItemEvent FOnAdvancedDrawItem;
	
protected:
	virtual void __fastcall DoPullMenu(void);
	virtual bool __fastcall Focused(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Paint(void);
	virtual Types::TPoint __fastcall MeasureButton(bool LockHeight);
	virtual void __fastcall DoClick(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	void __fastcall CopyFromMenuItem(Elmenus::TElMenuItem* Item);
	void __fastcall MasterChange(System::TObject* Sender, Elmenus::TElMenuItem* MenuItem, bool Rebuild);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	
public:
	__fastcall virtual TElMenuBarButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TElMenuBarButton(void);
	__property ParentFont = {default=1};
};


class DELPHICLASS TElSystemButton;
class PASCALIMPLEMENTATION TElSystemButton : public Elpopbtn::TElPopupButton
{
	typedef Elpopbtn::TElPopupButton inherited;
	
private:
	unsigned FButtonType;
	
protected:
	virtual void __fastcall Paint(void);
	
public:
	__property unsigned ButtonType = {read=FButtonType, write=FButtonType, nodefault};
public:
	/* TCustomElPopupButton.Create */ inline __fastcall virtual TElSystemButton(Classes::TComponent* AOwner) : Elpopbtn::TElPopupButton(AOwner) { }
	/* TCustomElPopupButton.Destroy */ inline __fastcall virtual ~TElSystemButton(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElSystemButton(HWND ParentWindow) : Elpopbtn::TElPopupButton(ParentWindow) { }
	
};


class DELPHICLASS TElMenuBar;
class PASCALIMPLEMENTATION TElMenuBar : public Eltoolbar::TCustomElToolBar
{
	typedef Eltoolbar::TCustomElToolBar inherited;
	
protected:
	TElMenuBarButton* FFocusedButton;
	Elhook::TElHook* FHook;
	bool FInMenu;
	bool FDroppedDown;
	bool FInitSelect;
	Elmenus::TElMainMenu* FMenu;
	bool IgnoreAltDn;
	bool IgnoreAltUp;
	HWND OldFocus;
	Types::TPoint FLastMousePos;
	Elmenus::TElPopupMenu* FIntMenu;
	bool FChFocusButton;
	Elpopbtn::TElPopupButton* FSysButton;
	TElSystemButton* FSysMinButton;
	TElSystemButton* FSysCloseButton;
	TElSystemButton* FSysRestoreButton;
	HWND FActiveMDIForm;
	HMENU FSysMenu;
	void __fastcall PullDownMenuDropDown(System::TObject* Sender);
	void __fastcall OnSystemMDIButtonClick(System::TObject* Sender);
	void __fastcall CheckChildWindowChanging(HWND AHandle, System::Word ACommand);
	void __fastcall ShowMDIButtons(HWND AHandle);
	void __fastcall HideMDIButtons(void);
	void __fastcall AlignSysMDIButtons(void);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall SetRightToLeft(bool Value);
	void __fastcall CancelMenu(bool ManualCancel);
	MESSAGE void __fastcall CMMenuChanged(Messages::TMessage &Message);
	virtual Eltoolbar::TElToolButtonClass __fastcall GetButtonClass(void);
	void __fastcall GetFont(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall MouseOut(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall OnBeforeHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	void __fastcall OnAfterHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	void __fastcall PopupMenuPopup(System::TObject* Sender);
	void __fastcall RebuildMenuBar(void);
	HIDESBASE void __fastcall SetFocusedButton(TElMenuBarButton* Value);
	void __fastcall SetMenu(Elmenus::TElMainMenu* Value);
	virtual void __fastcall SetParent(Controls::TWinControl* AParent);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall ElActivateMenu(Messages::TMessage &Message);
	void __fastcall PopupMenuEndPopup(System::TObject* Sender, bool ManualCancel);
	void __fastcall PopupMenuNavigateKey(System::TObject* Sender, System::Word Key);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Message);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMSetFocus &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Message);
	virtual void __fastcall SetOrientation(Eltoolbar::TElBarOrientation newValue);
	MESSAGE void __fastcall ELShortcut(Messages::TMessage &Message);
	MESSAGE void __fastcall ELCancelMenu(Messages::TMessage &Message);
	void __fastcall CopyMenuProperties(void);
	void __fastcall MasterChange(System::TObject* Sender, Elmenus::TElMenuItem* MenuItem, bool Rebuild);
	MESSAGE void __fastcall ELRefocusButton(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Message);
	__property TElMenuBarButton* FocusedButton = {read=FFocusedButton, write=SetFocusedButton};
	virtual void __fastcall DoThemeChanged(void);
	
public:
	__fastcall virtual TElMenuBar(Classes::TComponent* AOwner);
	__fastcall virtual ~TElMenuBar(void);
	void __fastcall PopupWndProc(Messages::TMessage &Message);
	virtual void __fastcall RequestAlign(void);
	
__published:
	__property ParentFont = {default=1};
	__property TabOrder = {default=-1};
	__property Font;
	__property BorderSides = {default=15};
	__property BorderColorDkShadow = {default=-16777195};
	__property BorderColorFace = {default=-16777201};
	__property BorderColorShadow = {default=-16777200};
	__property BorderColorHighlight = {default=-16777196};
	__property BorderColorWindow = {default=-16777211};
	__property BorderType = {default=1};
	__property AlphaLevel = {default=0};
	__property AlwaysPaintBackground = {default=0};
	__property Background;
	__property BackgroundType = {default=2};
	__property GradientEndColor = {default=0};
	__property GradientStartColor = {default=0};
	__property GradientSteps = {default=16};
	__property Alignment = {default=2};
	__property Layout = {default=1};
	__property OwnerDraw = {default=0};
	__property ImageForm;
	__property TopGrabHandle;
	__property RightGrabHandle;
	__property LeftGrabHandle;
	__property BottomGrabHandle;
	__property Enabled = {default=1};
	__property MouseCapture = {default=0};
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property OnResize;
	__property ParentShowHint = {default=1};
	__property Resizable = {default=0};
	__property Movable = {default=0};
	__property OnMove;
	__property OnPaint;
	__property SizeGrip = {default=0};
	__property Align;
	__property BevelSpaceColor = {default=-16777201};
	__property BevelWidth = {default=1};
	__property BorderStyle = {default=0};
	__property BorderWidth = {default=0};
	__property BevelInner = {default=0};
	__property BevelOuter = {default=0};
	__property BtnOffsHorz = {default=1};
	__property BtnOffsVert = {default=1};
	__property GlyphLayout = {default=0};
	__property Elmenus::TElMainMenu* Menu = {read=FMenu, write=SetMenu};
	__property MinSize;
	__property ShowCaption = {default=1};
	__property RightToLeft = {default=0};
	__property BtnWidth = {default=24};
	__property BtnHeight = {default=24};
	__property AutoWrap = {default=0};
	__property ShowGlyph = {default=1};
	__property LargeSize = {default=0};
	__property LargeBtnWidth = {default=48};
	__property LargeBtnHeight = {default=48};
	__property Spacing = {default=4};
	__property Margin = {default=-1};
	__property Flat = {default=1};
	__property AutoSize = {default=1};
	__property ButtonColor = {default=-16777201};
	__property ButtonImageForm;
	__property Orientation = {default=0};
	__property UseLargeGlyphs = {default=0};
	__property Images;
	__property HotImages;
	__property DisabledImages;
	__property DownImages;
	__property AlphaForImages;
	__property AlphaForHotImages;
	__property AlphaForDisabledImages;
	__property AlphaForDownImages;
	__property UseImageList = {default=0};
	__property TransparentButtons = {default=0};
	__property ThinButtons = {default=0};
	__property Storage;
	__property StoragePath;
	__property AdjustButtonWidth = {default=1};
	__property AdjustButtonHeight = {default=1};
	__property ShowBorder = {default=1};
	__property ShowMoreMenu = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property BevelKind = {default=0};
	__property DoubleBuffered;
	__property DragKind = {default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElMenuBar(HWND ParentWindow) : Eltoolbar::TCustomElToolBar(ParentWindow) { }
	
};


class DELPHICLASS TLMDWndHoolHelper;
class PASCALIMPLEMENTATION TLMDWndHoolHelper : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TList* FMenusList;
	TElMenuBar* __fastcall GetItem(int AIndex);
	int __fastcall GetCount(void);
	
public:
	__fastcall TLMDWndHoolHelper(void);
	__fastcall virtual ~TLMDWndHoolHelper(void);
	void __fastcall Subscribe(TElMenuBar* AnElMenuBar);
	void __fastcall Unsubsribe(TElMenuBar* AnElMenuBar);
	__property int Count = {read=GetCount, nodefault};
	__property TElMenuBar* Items[int Index] = {read=GetItem};
};


//-- var, const, procedure ---------------------------------------------------
static const Word EL_ACTIVATEMENU = 0x6b4;
static const Word EL_SHORTCUT = 0x6b5;
static const Word EL_CANCELMENU = 0x6b6;
static const Word EL_REFOCUSBUTTON = 0x6b7;
static const Word EL_SHOWMENU = 0x6b8;
extern PACKAGE void __fastcall CopyElMenuItems(Elmenus::TElMenuItem* Dest, Elmenus::TElMenuItem* Source, Elmenus::TElMenuItemClass MenuItemClass);
extern PACKAGE int __stdcall HookProc(int code, int wparam, int lparam);

}	/* namespace Elmenubar */
using namespace Elmenubar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElmenubarHPP
