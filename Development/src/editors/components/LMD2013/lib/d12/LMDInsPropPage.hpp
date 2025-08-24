// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinsproppage.pas' rev: 20.00

#ifndef LmdinsproppageHPP
#define LmdinsproppageHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Grids.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodecontrol.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdinsclass.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit
#include <Mask.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinsproppage
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDPropsPage;
class PASCALIMPLEMENTATION ELMDPropsPage : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDPropsPage(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDPropsPage(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDPropsPage(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDPropsPage(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDPropsPage(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDPropsPage(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDPropsPage(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDPropsPage(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDPropsPage(void) { }
	
};


class DELPHICLASS TLMDPropsPageInplaceEdit;
class PASCALIMPLEMENTATION TLMDPropsPageInplaceEdit : public Grids::TInplaceEditList
{
	typedef Grids::TInplaceEditList inherited;
	
private:
	bool FChangingBounds;
	bool FReadOnlyStyle;
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	void __fastcall PickListMeasureItem(Controls::TWinControl* Control, int Index, int &Height);
	void __fastcall PickListDrawItem(Controls::TWinControl* Control, int Index, const Types::TRect &Rect, Windows::TOwnerDrawState State);
	
protected:
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	DYNAMIC void __fastcall DropDown(void);
	virtual void __fastcall UpdateContents(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall DoEditButtonClick(void);
	DYNAMIC void __fastcall DoGetPickListItems(void);
	DYNAMIC void __fastcall CloseUp(bool Accept);
	DYNAMIC void __fastcall DblClick(void);
	virtual void __fastcall BoundsChanged(void);
	
public:
	__fastcall virtual TLMDPropsPageInplaceEdit(Classes::TComponent* AOwner);
	__property bool ReadOnlyStyle = {read=FReadOnlyStyle, nodefault};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPropsPageInplaceEdit(HWND ParentWindow) : Grids::TInplaceEditList(ParentWindow) { }
	/* TWinControl.Destroy */ inline __fastcall virtual ~TLMDPropsPageInplaceEdit(void) { }
	
};


#pragma option push -b-
enum TLMDPropsPageItemExpandable { ieAuto, ieYes, ieNo };
#pragma option pop

class DELPHICLASS TLMDPropsPageItem;
class DELPHICLASS TLMDCustomPropsPage;
class PASCALIMPLEMENTATION TLMDPropsPageItem : public Lmdinsclass::TLMDObjectList
{
	typedef Lmdinsclass::TLMDObjectList inherited;
	
public:
	TLMDPropsPageItem* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	TLMDPropsPageItem* FParent;
	TLMDCustomPropsPage* FOwner;
	TLMDPropsPageItemExpandable FExpandable;
	Lmdtypes::TLMDString FCaption;
	bool FExpanded;
	Lmdtypes::TLMDString FDisplayValue;
	Grids::TEditStyle FEditStyle;
	int FRow;
	bool FReadOnly;
	bool FAutoUpdate;
	bool FOwnerDrawPickList;
	bool FIsCategory;
	void *FData;
	bool FHighlighted;
	bool __fastcall CanExpand(void);
	int __fastcall Ident(void);
	bool __fastcall IsOnExpandButton(int AX);
	HIDESBASE TLMDPropsPageItem* __fastcall GetItems(int AIndex);
	void __fastcall SetExpandable(const TLMDPropsPageItemExpandable Value);
	void __fastcall SetCaption(const Lmdtypes::TLMDString Value);
	int __fastcall GetLevel(void);
	void __fastcall SetEditStyle(const Grids::TEditStyle Value);
	void __fastcall SetReadOnly(const bool Value);
	void __fastcall SetAutoUpdate(const bool Value);
	void __fastcall SetOwnerDrawPickList(const bool Value);
	bool __fastcall GetActive(void);
	void __fastcall SetActive(const bool Value);
	void __fastcall SetIsCategory(const bool Value);
	TLMDPropsPageItem* __fastcall GetNonCategoryParent(void);
	TLMDPropsPageItem* __fastcall GetParentCategory(void);
	void __fastcall SetHighlighted(const bool Value);
	
protected:
	virtual System::TObject* __fastcall CreateItem(void);
	virtual void __fastcall Change(void);
	virtual void __fastcall Deleted(void);
	virtual Lmdtypes::TLMDString __fastcall GetDisplayValue();
	virtual Lmdtypes::TLMDString __fastcall GetEditValue();
	virtual void __fastcall SetEditValue(const Lmdtypes::TLMDString Value, bool AForce);
	DYNAMIC void __fastcall EditButtonClick(void);
	DYNAMIC void __fastcall EditDblClick(void);
	virtual void __fastcall GetEditPickList(Classes::TStrings* APickList);
	virtual void __fastcall PickListMeasureHeight(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AHeight);
	virtual void __fastcall PickListMeasureWidth(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, int &AWidth);
	virtual void __fastcall PickListDrawValue(const Lmdtypes::TLMDString AValue, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	
public:
	__fastcall virtual TLMDPropsPageItem(TLMDCustomPropsPage* AOwner, TLMDPropsPageItem* AParent);
	__fastcall virtual ~TLMDPropsPageItem(void);
	TLMDPropsPageItem* __fastcall Find(const Lmdtypes::TLMDString ACaption);
	void __fastcall Expand(void);
	void __fastcall Collapse(void);
	Types::TRect __fastcall DisplayRect(bool ACaption, bool AValue);
	int __fastcall Index(void);
	bool __fastcall IsFirst(void);
	bool __fastcall IsLast(void);
	bool __fastcall ShowEditor(void);
	__property TLMDCustomPropsPage* Owner = {read=FOwner};
	__property TLMDPropsPageItem* Parent = {read=FParent};
	__property TLMDPropsPageItem* NonCategoryParent = {read=GetNonCategoryParent};
	__property TLMDPropsPageItem* ParentCategory = {read=GetParentCategory};
	__property bool Active = {read=GetActive, write=SetActive, nodefault};
	__property TLMDPropsPageItemExpandable Expandable = {read=FExpandable, write=SetExpandable, nodefault};
	__property bool Expanded = {read=FExpanded, nodefault};
	__property int Level = {read=GetLevel, nodefault};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property Lmdtypes::TLMDString DisplayValue = {read=GetDisplayValue};
	__property Grids::TEditStyle EditStyle = {read=FEditStyle, write=SetEditStyle, nodefault};
	__property bool ReadOnly = {read=FReadOnly, write=SetReadOnly, nodefault};
	__property bool AutoUpdate = {read=FAutoUpdate, write=SetAutoUpdate, nodefault};
	__property bool Highlighted = {read=FHighlighted, write=SetHighlighted, nodefault};
	__property bool IsCategory = {read=FIsCategory, write=SetIsCategory, nodefault};
	__property bool OwnerDrawPickList = {read=FOwnerDrawPickList, write=SetOwnerDrawPickList, nodefault};
	__property void * Data = {read=FData, write=FData};
	__property TLMDPropsPageItem* Items[int AIndex] = {read=GetItems/*, default*/};
};


class DELPHICLASS TLMDPropsPageItems;
class PASCALIMPLEMENTATION TLMDPropsPageItems : public Lmdinsclass::TLMDObjectList
{
	typedef Lmdinsclass::TLMDObjectList inherited;
	
public:
	TLMDPropsPageItem* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	TLMDCustomPropsPage* FOwner;
	HIDESBASE TLMDPropsPageItem* __fastcall GetItems(int AIndex);
	
protected:
	virtual System::TObject* __fastcall CreateItem(void);
	virtual void __fastcall Change(void);
	
public:
	__fastcall TLMDPropsPageItems(TLMDCustomPropsPage* AOwner);
	TLMDPropsPageItem* __fastcall Find(const Lmdtypes::TLMDString ACaption);
	__property TLMDCustomPropsPage* Owner = {read=FOwner};
	__property TLMDPropsPageItem* Items[int AIndex] = {read=GetItems/*, default*/};
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TLMDPropsPageItems(void) { }
	
};


struct TLMDRestoreItem
{
	
public:
	Lmdtypes::TLMDString Caption;
	void *Items;
};


typedef DynamicArray<TLMDRestoreItem> TLMDRestoreItems;

typedef TLMDRestoreItems *PLMDRestoreItems;

class DELPHICLASS TLMDPropPageStateObject;
class PASCALIMPLEMENTATION TLMDPropPageStateObject : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDRestoreItems FActiveItemInfo;
	TLMDRestoreItems FExpandedInfo;
	void __fastcall FreeExpandInfo(PLMDRestoreItems ARItems);
	
public:
	__fastcall TLMDPropPageStateObject(void);
	__fastcall virtual ~TLMDPropPageStateObject(void);
};


#pragma option push -b-
enum Lmdinsproppage__6 { ppsMovingSplitter, ppsScrollingByMouse, ppsChanged, ppsDestroying, ppsUpdatingEditorContent, ppsChangingActiveItem, ppsSettingAutoUpdateItemValue };
#pragma option pop

typedef Set<Lmdinsproppage__6, ppsMovingSplitter, ppsSettingAutoUpdateItemValue>  TLMDPropsPageState;

#pragma option push -b-
enum TLMDPropsPageHitTest { htOnItem, htOnExpandButton, htOnCaption, htOnValue, htOnSplitter };
#pragma option pop

typedef Set<TLMDPropsPageHitTest, htOnItem, htOnSplitter>  TLMDPropsPageHitTests;

typedef void __fastcall (__closure *TLMDPropsPageItemEvent)(System::TObject* Sender, TLMDPropsPageItem* AItem);

#pragma option push -b-
enum TLMDPropsPageSelectionStyle { ssClassic, ssFlat };
#pragma option pop

class PASCALIMPLEMENTATION TLMDCustomPropsPage : public Grids::TCustomGrid
{
	typedef Grids::TCustomGrid inherited;
	
private:
	typedef DynamicArray<TLMDPropsPageItem*> _TLMDCustomPropsPage__1;
	
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	TLMDPropsPageState FState;
	int FOldRow;
	int FSplitterOffset;
	Lmdtypes::TLMDString FEditText;
	TLMDPropsPageItem* FEditTextItem;
	TLMDPropsPageItems* FItems;
	_TLMDCustomPropsPage__1 FRows;
	int FUpdateCount;
	Graphics::TColor FValuesColor;
	Graphics::TBitmap* FGridPattern;
	Graphics::TColor FGridPatternColor;
	Graphics::TColor FGridPatternBkColor;
	HBRUSH FBrush;
	Graphics::TBitmap* FCellBitmap;
	TLMDPropsPageItemEvent FOnExpanded;
	TLMDPropsPageItemEvent FOnCollapsed;
	bool FToolTips;
	Controls::THintWindow* FToolTipWindow;
	Types::TPoint LCurrentToolTipPos;
	Lmdtypes::TLMDString LCurrentToolTip;
	bool FGridVisible;
	Graphics::TColor FGridColor;
	Graphics::TBitmap* FCursorBitmap;
	bool FGutterVisible;
	Graphics::TColor FGutterColor;
	bool FCursorVisible;
	TLMDPropsPageSelectionStyle FSelectionStyle;
	Graphics::TColor FFlatSelectionBackgroundColor;
	Graphics::TColor FFlatSelectionColor;
	Graphics::TColor FGutterLineColor;
	Graphics::TColor FCatergoryBackgroundColor;
	Lmdtypes::TLMDString FDefaultPropName;
	Graphics::TFont* FCategoryFont;
	void __fastcall SetEditTextBuf(const Lmdtypes::TLMDString AValue, TLMDPropsPageItem* AItem);
	Lmdtypes::TLMDString __fastcall GetEditTextBuf(TLMDPropsPageItem* AItem);
	void __fastcall CancelEditTextBuf(void);
	void __fastcall FlushEditTextBuf(void);
	void __fastcall ItemsChange(void);
	bool __fastcall IsOnSplitter(int AX);
	void __fastcall UpdateColWidths(void);
	void __fastcall UpdateScrollBar(void);
	void __fastcall AdjustTopRow(void);
	TLMDPropsPageItem* __fastcall ItemByRow(int ARow);
	void __fastcall UpdatePattern(void);
	void __fastcall IsToolTipMsg(tagMSG &AMsg);
	void __fastcall UpdateToolTip(void);
	void __fastcall ActivateToolTip(const Types::TPoint &LP, const Lmdtypes::TLMDString ATip);
	void __fastcall CancelToolTip(void);
	void __fastcall CategoryFontChanged(System::TObject* Sender);
	void __fastcall UpdateRowHeight(void);
	HIDESBASE MESSAGE void __fastcall WMVScroll(Messages::TWMScroll &Message);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	HIDESBASE MESSAGE void __fastcall WMSetCursor(Messages::TWMSetCursor &Message);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	HIDESBASE MESSAGE void __fastcall CMDesignHitTest(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMCancelMode(Controls::TCMCancelMode &Message);
	TLMDPropsPageItem* __fastcall GetActiveItem(void);
	int __fastcall GetSplitter(void);
	void __fastcall SetSplitter(const int Value);
	void __fastcall SetValuesColor(const Graphics::TColor Value);
	void __fastcall SetToolTips(const bool Value);
	void __fastcall SetGridVisible(const bool Value);
	void __fastcall SetGridColor(const Graphics::TColor Value);
	void __fastcall SetGutterVisible(const bool Value);
	void __fastcall SetGutterColor(const Graphics::TColor Value);
	void __fastcall SetCursorVisible(const bool Value);
	void __fastcall SetSelectionStyle(const TLMDPropsPageSelectionStyle Value);
	void __fastcall SetFlatSelectionBackgroundColor(const Graphics::TColor Value);
	void __fastcall SetFlatSelectionColor(const Graphics::TColor Value);
	void __fastcall SetGutterLineColor(const Graphics::TColor Value);
	void __fastcall SetCatergoryBackgroundColor(const Graphics::TColor Value);
	void __fastcall SetCategoryFont(const Graphics::TFont* Value);
	
protected:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	virtual void __fastcall DrawCell(int ACol, int ARow, const Types::TRect &ARect, Grids::TGridDrawState AState);
	void __fastcall DrawGutter(Graphics::TCanvas* ACanvas, const Types::TRect &ARect, int AGutterLeft, bool AIsFirst, int AFirstParentGutterLeft, bool AIsLast, int ALastParentGutterLeft);
	virtual void __fastcall DoDrawCell(Graphics::TCanvas* ACanvas, int AWidth, int AHeight, TLMDPropsPageItem* AItem, int ACol, int ARow, Grids::TGridDrawState AState);
	virtual bool __fastcall CanEditShow(void);
	virtual bool __fastcall SelectCell(int ACol, int ARow);
	virtual Grids::TInplaceEdit* __fastcall CreateEditor(void);
	virtual void __fastcall Paint(void);
	DYNAMIC bool __fastcall DoMouseWheelDown(Classes::TShiftState Shift, const Types::TPoint &MousePos);
	DYNAMIC bool __fastcall DoMouseWheelUp(Classes::TShiftState Shift, const Types::TPoint &MousePos);
	DYNAMIC Grids::TEditStyle __fastcall GetEditStyle(int ACol, int ARow);
	DYNAMIC bool __fastcall CanEditModify(void);
	DYNAMIC System::UnicodeString __fastcall GetEditText(int ACol, int ARow);
	DYNAMIC void __fastcall SetEditText(int ACol, int ARow, const System::UnicodeString Value);
	virtual void __fastcall CreateHandle(void);
	DYNAMIC void __fastcall DblClick(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall TopLeftChanged(void);
	DYNAMIC void __fastcall SizeChanged(int OldColCount, int OldRowCount);
	DYNAMIC void __fastcall DoExit(void);
	void __fastcall BeginDestruction(void);
	virtual TLMDPropsPageItem* __fastcall CreateItem(TLMDPropsPageItem* AParent);
	virtual void __fastcall ItemDestroying(TLMDPropsPageItem* AItem);
	virtual void __fastcall ItemExpanded(TLMDPropsPageItem* AItem);
	virtual void __fastcall ItemCollapsed(TLMDPropsPageItem* AItem);
	virtual Graphics::TColor __fastcall GetItemCaptionColor(TLMDPropsPageItem* AItem);
	__property TLMDPropsPageItems* Items = {read=FItems};
	__property TLMDPropsPageItem* ActiveItem = {read=GetActiveItem};
	__property int Splitter = {read=GetSplitter, write=SetSplitter, nodefault};
	__property Graphics::TColor ValuesColor = {read=FValuesColor, write=SetValuesColor, default=8388608};
	__property Color = {default=-16777201};
	__property bool ToolTips = {read=FToolTips, write=SetToolTips, default=1};
	__property Graphics::TColor GridColor = {read=FGridColor, write=SetGridColor, default=-16777200};
	__property bool GridVisible = {read=FGridVisible, write=SetGridVisible, default=1};
	__property bool GutterVisible = {read=FGutterVisible, write=SetGutterVisible, default=0};
	__property Graphics::TColor GutterColor = {read=FGutterColor, write=SetGutterColor, default=15793151};
	__property Graphics::TColor GutterLineColor = {read=FGutterLineColor, write=SetGutterLineColor, default=-16777200};
	__property bool CursorVisible = {read=FCursorVisible, write=SetCursorVisible, default=0};
	__property TLMDPropsPageSelectionStyle SelectionStyle = {read=FSelectionStyle, write=SetSelectionStyle, default=0};
	__property Graphics::TColor FlatSelectionBackgroundColor = {read=FFlatSelectionBackgroundColor, write=SetFlatSelectionBackgroundColor, default=-16777203};
	__property Graphics::TColor FlatSelectionColor = {read=FFlatSelectionColor, write=SetFlatSelectionColor, default=-16777202};
	__property Graphics::TColor CategoryBackgroundColor = {read=FCatergoryBackgroundColor, write=SetCatergoryBackgroundColor, default=-16777203};
	__property Graphics::TFont* CategoryFont = {read=FCategoryFont, write=SetCategoryFont};
	__property Lmdtypes::TLMDString DefaultPropName = {read=FDefaultPropName, write=FDefaultPropName};
	__property TLMDPropsPageItemEvent OnExpanded = {read=FOnExpanded, write=FOnExpanded};
	__property TLMDPropsPageItemEvent OnCollapsed = {read=FOnCollapsed, write=FOnCollapsed};
	
public:
	__fastcall virtual TLMDCustomPropsPage(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomPropsPage(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	bool __fastcall CanCopyToClipboard(void);
	bool __fastcall CanCutToClipboard(void);
	bool __fastcall CanPasteFromClipboard(void);
	void __fastcall CutToClipboard(void);
	void __fastcall CopyToClipboard(void);
	void __fastcall PasteFromClipboard(void);
	TLMDPropPageStateObject* __fastcall SaveState(void);
	void __fastcall RestoreState(TLMDPropPageStateObject* AStateObject, bool AFreeStateObject = true);
	TLMDPropsPageItem* __fastcall ItemAtPos(int AX, int AY);
	TLMDPropsPageHitTests __fastcall GetHitTestInfoAt(int AX, int AY);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDCustomPropsPage(HWND ParentWindow) : Grids::TCustomGrid(ParentWindow) { }
	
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


class DELPHICLASS TLMDPropsPage;
class PASCALIMPLEMENTATION TLMDPropsPage : public TLMDCustomPropsPage
{
	typedef TLMDCustomPropsPage inherited;
	
public:
	__property Items;
	__property ActiveItem;
	
__published:
	__property Splitter;
	__property ValuesColor = {default=8388608};
	__property ToolTips = {default=1};
	__property GridColor = {default=-16777200};
	__property GridVisible = {default=1};
	__property GutterVisible = {default=0};
	__property GutterColor = {default=15793151};
	__property GutterLineColor = {default=-16777200};
	__property CursorVisible = {default=0};
	__property SelectionStyle = {default=0};
	__property FlatSelectionBackgroundColor = {default=-16777203};
	__property FlatSelectionColor = {default=-16777202};
	__property CategoryBackgroundColor = {default=-16777203};
	__property CategoryFont;
	__property DefaultPropName;
	__property OnExpanded;
	__property OnCollapsed;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property BorderStyle = {default=1};
	__property Color = {default=-16777201};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property Visible = {default=1};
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
	__property OnMouseWheelDown;
	__property OnMouseWheelUp;
	__property OnStartDock;
	__property OnStartDrag;
public:
	/* TLMDCustomPropsPage.Create */ inline __fastcall virtual TLMDPropsPage(Classes::TComponent* AOwner) : TLMDCustomPropsPage(AOwner) { }
	/* TLMDCustomPropsPage.Destroy */ inline __fastcall virtual ~TLMDPropsPage(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPropsPage(HWND ParentWindow) : TLMDCustomPropsPage(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinsproppage */
using namespace Lmdinsproppage;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinsproppageHPP
