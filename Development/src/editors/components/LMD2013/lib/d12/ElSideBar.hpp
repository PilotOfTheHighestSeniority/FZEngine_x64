// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elsidebar.pas' rev: 20.00

#ifndef ElsidebarHPP
#define ElsidebarHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elsidebar
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElSideBarPart { sbpSection, sbpItemImage, sbpItemText, sbpUpScroll, sbpDownScroll, sbpInside };
#pragma option pop

#pragma option push -b-
enum TElSideBarIconLocation { ilLeft, ilTop };
#pragma option pop

class DELPHICLASS TElSideBarContainerPanel;
class PASCALIMPLEMENTATION TElSideBarContainerPanel : public Elpanel::TElPanel
{
	typedef Elpanel::TElPanel inherited;
	
protected:
	HIDESBASE MESSAGE void __fastcall WMEraseBkGnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	
public:
	__fastcall virtual TElSideBarContainerPanel(Classes::TComponent* AOwner);
	
__published:
	__property Left = {stored=false};
	__property Top = {stored=false};
	__property Width = {stored=false};
	__property Height = {stored=false};
	__property Align = {stored=false};
	__property BevelOuter = {stored=false, default=2};
	__property MouseCapture = {stored=false, default=0};
	__property Visible = {stored=false, default=1};
	__property DockOrientation = {stored=false};
	__property DoubleBuffered = {stored=false, default=0};
public:
	/* TCustomElPanel.Destroy */ inline __fastcall virtual ~TElSideBarContainerPanel(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElSideBarContainerPanel(HWND ParentWindow) : Elpanel::TElPanel(ParentWindow) { }
	
};


class DELPHICLASS TElSideBarCItem;
class DELPHICLASS TElSideBar;
class PASCALIMPLEMENTATION TElSideBarCItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	TElSideBar* FBar;
	bool FVisible;
	bool FEnabled;
	int FImageIndex;
	Lmdtypes::TLMDString FCaption;
	int FTag;
	Lmdtypes::TLMDString FHint;
	Types::TRect FTextRect;
	Types::TRect FBoundRect;
	bool FPartial;
	void __fastcall SetVisible(bool newValue);
	void __fastcall SetEnabled(bool newValue);
	void __fastcall SetImageIndex(int newValue);
	void __fastcall SetCaption(Lmdtypes::TLMDString newValue);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual System::UnicodeString __fastcall GetDisplayName();
	
public:
	bool Active;
	bool Hidden;
	bool Disabled;
	void *Data;
	__fastcall virtual TElSideBarCItem(Classes::TCollection* Collection);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	TElSideBar* __fastcall GetBar(void);
	
__published:
	__property Index;
	__property int Tag = {read=FTag, write=FTag, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=FHint};
	__property bool Visible = {read=FVisible, write=SetVisible, default=1};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	__property int ImageIndex = {read=FImageIndex, write=SetImageIndex, default=-1};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
public:
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TElSideBarCItem(void) { }
	
};


class DELPHICLASS TElSideBarItem;
class PASCALIMPLEMENTATION TElSideBarItem : public TElSideBarCItem
{
	typedef TElSideBarCItem inherited;
	
public:
	__fastcall virtual TElSideBarItem(Classes::TCollection* Collection);
	__fastcall virtual ~TElSideBarItem(void);
};


class DELPHICLASS TElSideBarItems;
class DELPHICLASS TElSideBarSection;
class PASCALIMPLEMENTATION TElSideBarItems : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElSideBarItem* operator[](int index) { return Items[index]; }
	
private:
	TElSideBarSection* FSection;
	TElSideBarItem* __fastcall GetItems(int index);
	void __fastcall SetItems(int index, TElSideBarItem* newValue);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	HIDESBASE TElSideBarItem* __fastcall Add(void);
	__fastcall TElSideBarItems(TElSideBarSection* Section);
	__property TElSideBarItem* Items[int index] = {read=GetItems, write=SetItems/*, default*/};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TElSideBarItems(void) { }
	
};


class DELPHICLASS TElSideBarSections;
class PASCALIMPLEMENTATION TElSideBarSection : public TElSideBarCItem
{
	typedef TElSideBarCItem inherited;
	
private:
	bool FContainsControls;
	TElSideBarItems* FItems;
	TElSideBarSections* FSections;
	TElSideBarContainerPanel* FPanel;
	bool FInactive;
	void __fastcall SetItems(TElSideBarItems* newValue);
	void __fastcall SetContainsControls(bool newValue);
	void __fastcall AllocatePanel(void);
	int __fastcall VisItemCount(void);
	
public:
	__fastcall virtual TElSideBarSection(Classes::TCollection* Collection);
	__fastcall virtual ~TElSideBarSection(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property TElSideBarContainerPanel* Panel = {read=FPanel};
	
__published:
	__property bool Inactive = {read=FInactive, write=FInactive, default=0};
	__property TElSideBarItems* Items = {read=FItems, write=SetItems};
	__property bool ContainsControls = {read=FContainsControls, write=SetContainsControls, default=0};
};


class PASCALIMPLEMENTATION TElSideBarSections : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElSideBarSection* operator[](int index) { return Items[index]; }
	
private:
	TElSideBar* FBar;
	TElSideBarSection* __fastcall GetItems(int index);
	void __fastcall SetItems(int index, TElSideBarSection* newValue);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	
public:
	__fastcall TElSideBarSections(TElSideBar* Bar);
	HIDESBASE TElSideBarSection* __fastcall Add(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	__property TElSideBarSection* Items[int index] = {read=GetItems, write=SetItems/*, default*/};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TElSideBarSections(void) { }
	
};


class PASCALIMPLEMENTATION TElSideBar : public Elpanel::TCustomElPanel
{
	typedef Elpanel::TCustomElPanel inherited;
	
private:
	int FOldHeight;
	bool FVisibleSections;
	Graphics::TFont* FItemsFont;
	bool FFlatSections;
	bool FFlatItems;
	bool FFlatActiveItem;
	bool FFlat;
	int FUpdateCount;
	Elsndmap::TElSoundMap* FSoundMap;
	Imglist::TCustomImageList* FSectionImages;
	Imglist::TCustomImageList* FSectionHotImages;
	Imglist::TCustomImageList* FSectionDisabledImages;
	Imglist::TCustomImageList* FItemDisabledImages;
	Imglist::TCustomImageList* FItemImages;
	Imglist::TCustomImageList* FItemHotImages;
	Imglist::TCustomImageList* FAlphaSectionImages;
	Imglist::TCustomImageList* FAlphaSectionHotImages;
	Imglist::TCustomImageList* FAlphaSectionDisabledImages;
	Imglist::TCustomImageList* FAlphaItemDisabledImages;
	Imglist::TCustomImageList* FAlphaItemImages;
	Imglist::TCustomImageList* FAlphaItemHotImages;
	bool FSectionTracking;
	bool FItemTracking;
	bool FUnderlineTracked;
	bool FMouseOver;
	TElSideBarSections* FSections;
	bool FVisUpBtn;
	bool FVisDownBtn;
	bool FUpBtnPressed;
	bool FDownBtnPressed;
	bool FSaveUpBtnPressed;
	bool FSaveDownBtnPressed;
	Graphics::TFontStyles FActiveSectionStyle;
	Graphics::TFontStyles FActiveItemStyle;
	Graphics::TColor FTrackSectionFontColor;
	Graphics::TColor FTrackSectionBkColor;
	Graphics::TColor FTrackItemFontColor;
	Graphics::TColor FTrackItemBkColor;
	HWND FSaveCapture;
	bool FPressed;
	bool FAutoScroll;
	bool Registered;
	TElSideBarItem* FTopItem;
	TElSideBarSection* FSection;
	TElSideBarItem* FItem;
	TElSideBarSection* FTrackSection;
	TElSideBarItem* FTrackItem;
	TElSideBarSection* FDownSection;
	TElSideBarItem* FDownItem;
	TElSideBarSection* FSaveDownSection;
	TElSideBarItem* FSaveDownItem;
	Imglist::TChangeLink* FSImagesLink;
	Imglist::TChangeLink* FIImagesLink;
	Imglist::TChangeLink* FSDImagesLink;
	Imglist::TChangeLink* FIDImagesLink;
	Imglist::TChangeLink* FSHImagesLink;
	Imglist::TChangeLink* FIHImagesLink;
	Imglist::TChangeLink* FASImagesLink;
	Imglist::TChangeLink* FAIImagesLink;
	Imglist::TChangeLink* FASDImagesLink;
	Imglist::TChangeLink* FAIDImagesLink;
	Imglist::TChangeLink* FASHImagesLink;
	Imglist::TChangeLink* FAIHImagesLink;
	Menus::TPopupMenu* FItemsPopup;
	Menus::TPopupMenu* FSectionsPopup;
	int FSectionHeight;
	Graphics::TColor FSectionsColor;
	bool FWordWrap;
	int FSpacing;
	int FTopSpacing;
	int FScrollDelay;
	Extctrls::TTimer* FScrollTimer;
	Elsndmap::TElSoundName FItemChangeSound;
	Elsndmap::TElSoundName FSectionChangeSound;
	int FItemSize;
	bool FRightAlignedBar;
	Classes::TNotifyEvent FOnItemChange;
	Classes::TNotifyEvent FOnSectionChange;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FAutoSelectItem;
	TElSideBarItem* FDelayItem;
	TElSideBarCItem* FHintItem;
	int FChangeDelay;
	Extctrls::TTimer* FDelayTimer;
	bool FKeepSelection;
	Lmdgraph::TLMDBorderSides FBorderSides;
	TElSideBarIconLocation FIconLocation;
	Graphics::TColor FScrollButtonColor;
	Graphics::TColor FArrowColor;
	void __fastcall SetActiveBorderType(Elvclutils::TElFlatBorderType newValue);
	void __fastcall SetInactiveBorderType(Elvclutils::TElFlatBorderType newValue);
	void __fastcall SetSectionHeight(int newValue);
	void __fastcall SetSections(TElSideBarSections* newValue);
	int __fastcall GetSectionIndex(void);
	void __fastcall SetSectionIndex(int newValue);
	int __fastcall GetItemIndex(void);
	void __fastcall SetItemIndex(int newValue);
	void __fastcall SetSectionsColor(Graphics::TColor newValue);
	HIDESBASE void __fastcall SetWordWrap(bool newValue);
	void __fastcall SetSpacing(int newValue);
	void __fastcall SetTopSpacing(int newValue);
	void __fastcall SetScrollDelay(int newValue);
	void __fastcall SetSectionTracking(bool newValue);
	void __fastcall SetItemTracking(bool newValue);
	void __fastcall SetUnderlineTracked(bool newValue);
	void __fastcall SetSoundMap(Elsndmap::TElSoundMap* newValue);
	void __fastcall SetSectionImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetSectionHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetSectionDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetItemDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetItemImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetItemHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaSectionImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaSectionHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaSectionDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaItemDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaItemImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaItemHotImages(Imglist::TCustomImageList* newValue);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	MESSAGE void __fastcall WMGetMinMaxInfo(Messages::TWMGetMinMaxInfo &Msg);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Msg);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Msg);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	void __fastcall SetFlat(bool newValue);
	void __fastcall DrawFlatBorder(void);
	void __fastcall ItemRemoved(System::TObject* Sender, Classes::TCollectionItem* Item);
	void __fastcall ItemAdded(System::TObject* Sender, Classes::TCollectionItem* Item);
	void __fastcall SectionRemoved(System::TObject* Sender, Classes::TCollectionItem* Item);
	void __fastcall SectionAdded(System::TObject* Sender, Classes::TCollectionItem* Item);
	void __fastcall SetFlatSections(bool newValue);
	void __fastcall SetFlatItems(bool newValue);
	void __fastcall SetItemsFont(Graphics::TFont* newValue);
	Graphics::TFont* __fastcall GetSectionsFont(void);
	void __fastcall SetSectionsFont(Graphics::TFont* newValue);
	void __fastcall SectionsFontChanged(System::TObject* Sender);
	void __fastcall ItemsFontChanged(System::TObject* Sender);
	void __fastcall SetVisibleSections(bool newValue);
	void __fastcall ImagesChanged(System::TObject* Sender);
	void __fastcall SetItemSize(int newValue);
	void __fastcall SetRightAlignedBar(bool newValue);
	void __fastcall OnScrollTimer(System::TObject* Sender);
	void __fastcall SetSectionsPopupMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetItemsPopupMenu(Menus::TPopupMenu* newValue);
	int __fastcall GetTopIndex(void);
	void __fastcall SetTopIndex(int newValue);
	void __fastcall UpdateTracks(void);
	void __fastcall SetActiveSectionStyle(Graphics::TFontStyles newValue);
	void __fastcall SetActiveItemStyle(Graphics::TFontStyles newValue);
	void __fastcall SetTrackSectionFontColor(Graphics::TColor Value);
	void __fastcall SetTrackSectionBkColor(Graphics::TColor Value);
	void __fastcall SetTrackItemFontColor(Graphics::TColor Value);
	void __fastcall SetTrackItemBkColor(Graphics::TColor Value);
	void __fastcall SetFlatActiveItem(bool Value);
	void __fastcall SetKeepSelection(bool Value);
	HIDESBASE void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	void __fastcall SetIconLocation(TElSideBarIconLocation Value);
	bool __fastcall IsTopIndexStored(void);
	void __fastcall SetArrowColor(Graphics::TColor newValue);
	
protected:
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	bool FTransparentItems;
	Graphics::TColor FBorderColorDkShadow;
	Graphics::TColor FBorderColorFace;
	Graphics::TColor FBorderColorHighlight;
	Graphics::TColor FBorderColorShadow;
	Graphics::TColor FBorderColorWindow;
	void __fastcall IntKeyDown(System::Word &Key, Classes::TShiftState ShiftState);
	void __fastcall IntMouseDown(Controls::TMouseButton Button, short XPos, short YPos);
	void __fastcall IntMouseUp(Controls::TMouseButton Button, short XPos, short YPos);
	void __fastcall IntMouseMove(short XPos, short YPos);
	void __fastcall IntMouseWheel(int WheelDelta, const Types::TPoint &MousePos);
	bool __fastcall IntHintShow(Controls::THintInfo &HintInfo);
	MESSAGE void __fastcall CMControlChange(Controls::TCMControlChange &Msg);
	virtual void __fastcall ConstrainedResize(int &MinWidth, int &MinHeight, int &MaxWidth, int &MaxHeight);
	void __fastcall UpdateSectionPanels(void);
	virtual void __fastcall TriggerItemChangeEvent(void);
	virtual void __fastcall TriggerSectionChangeEvent(void);
	DYNAMIC Menus::TPopupMenu* __fastcall GetPopupMenu(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	int __fastcall GetSectionHeight(void);
	int __fastcall GetItemHeight(void);
	Types::TRect __fastcall GetSectionRect(TElSideBarSection* Section);
	Types::TRect __fastcall GetItemsRect();
	Types::TRect __fastcall GetTopSectionsRect();
	Types::TRect __fastcall GetBottomSectionsRect();
	void __fastcall UpdateSection(TElSideBarSection* Section);
	void __fastcall UpdateTopSections(void);
	void __fastcall UpdateBottomSections(void);
	void __fastcall UpdateItems(void);
	void __fastcall UpdateAllSections(void);
	void __fastcall UpdateBar(void);
	void __fastcall UpdateFrame(void);
	virtual int __fastcall GetMinHeight(void);
	virtual void __fastcall CreateWnd(void);
	DYNAMIC Classes::TComponent* __fastcall GetChildOwner(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Paint(void);
	virtual void __fastcall ShowControl(Controls::TControl* AControl);
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &Rect);
	void __fastcall OnDelayTimer(System::TObject* Sender);
	void __fastcall StartDelayTimer(TElSideBarItem* Item);
	void __fastcall StopDelayTimer(void);
	virtual void __fastcall DestroyWnd(void);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	virtual Types::TRect __fastcall GetBackgroundClientRect();
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	void __fastcall SetScrollButtonColor(Graphics::TColor Value);
	void __fastcall SetTransparentItems(bool Value);
	HIDESBASE void __fastcall SetBorderColorDkShadow(Graphics::TColor Value);
	HIDESBASE void __fastcall SetBorderColorFace(Graphics::TColor Value);
	HIDESBASE void __fastcall SetBorderColorHighlight(Graphics::TColor Value);
	HIDESBASE void __fastcall SetBorderColorShadow(Graphics::TColor Value);
	HIDESBASE void __fastcall SetBorderColorWindow(Graphics::TColor Value);
	
public:
	__fastcall virtual TElSideBar(Classes::TComponent* AOwner);
	__fastcall virtual ~TElSideBar(void);
	void __fastcall UpdateChildControl(void);
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	void __fastcall ScrollUp(void);
	void __fastcall ScrollDown(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	void __fastcall GetHitTest(int X, int Y, TElSideBarPart &BarPart, TElSideBarSection* &Section, TElSideBarItem* &Item);
	
__published:
	__property bool AutoSelectItem = {read=FAutoSelectItem, write=FAutoSelectItem, default=1};
	__property TElSideBarSections* Sections = {read=FSections, write=SetSections};
	__property int SectionIndex = {read=GetSectionIndex, write=SetSectionIndex, default=-1};
	__property int ItemIndex = {read=GetItemIndex, write=SetItemIndex, default=-1};
	__property Graphics::TColor SectionsColor = {read=FSectionsColor, write=SetSectionsColor, default=-16777201};
	__property bool WordWrap = {read=FWordWrap, write=SetWordWrap, default=0};
	__property int Spacing = {read=FSpacing, write=SetSpacing, default=4};
	__property int TopSpacing = {read=FTopSpacing, write=SetTopSpacing, default=8};
	__property int ScrollDelay = {read=FScrollDelay, write=SetScrollDelay, default=100};
	__property Elsndmap::TElSoundName ItemChangeSound = {read=FItemChangeSound, write=FItemChangeSound};
	__property Elsndmap::TElSoundName SectionChangeSound = {read=FSectionChangeSound, write=FSectionChangeSound};
	__property bool SectionTracking = {read=FSectionTracking, write=SetSectionTracking, default=1};
	__property bool ItemTracking = {read=FItemTracking, write=SetItemTracking, default=1};
	__property bool UnderlineTracked = {read=FUnderlineTracked, write=SetUnderlineTracked, default=1};
	__property Elsndmap::TElSoundMap* SoundMap = {read=FSoundMap, write=SetSoundMap};
	__property int ChangeDelay = {read=FChangeDelay, write=FChangeDelay, default=500};
	__property Imglist::TCustomImageList* SectionImages = {read=FSectionImages, write=SetSectionImages};
	__property Imglist::TCustomImageList* SectionHotImages = {read=FSectionHotImages, write=SetSectionHotImages};
	__property Imglist::TCustomImageList* SectionDisabledImages = {read=FSectionDisabledImages, write=SetSectionDisabledImages};
	__property Imglist::TCustomImageList* ItemDisabledImages = {read=FItemDisabledImages, write=SetItemDisabledImages};
	__property Imglist::TCustomImageList* ItemImages = {read=FItemImages, write=SetItemImages};
	__property Imglist::TCustomImageList* ItemHotImages = {read=FItemHotImages, write=SetItemHotImages};
	__property Imglist::TCustomImageList* AlphaForSectionImages = {read=FAlphaSectionImages, write=SetAlphaSectionImages};
	__property Imglist::TCustomImageList* AlphaForSectionHotImages = {read=FAlphaSectionHotImages, write=SetAlphaSectionHotImages};
	__property Imglist::TCustomImageList* AlphaForSectionDisabledImages = {read=FAlphaSectionDisabledImages, write=SetAlphaSectionDisabledImages};
	__property Imglist::TCustomImageList* AlphaForItemDisabledImages = {read=FAlphaItemDisabledImages, write=SetAlphaItemDisabledImages};
	__property Imglist::TCustomImageList* AlphaForItemImages = {read=FAlphaItemImages, write=SetAlphaItemImages};
	__property Imglist::TCustomImageList* AlphaForItemHotImages = {read=FAlphaItemHotImages, write=SetAlphaItemHotImages};
	__property bool FlatSections = {read=FFlatSections, write=SetFlatSections, default=1};
	__property bool FlatItems = {read=FFlatItems, write=SetFlatItems, default=1};
	__property bool FlatActiveItem = {read=FFlatActiveItem, write=SetFlatActiveItem, default=0};
	__property int ItemSize = {read=FItemSize, write=SetItemSize, default=36};
	__property bool RightAlignedBar = {read=FRightAlignedBar, write=SetRightAlignedBar, default=0};
	__property int SectionHeight = {read=FSectionHeight, write=SetSectionHeight, default=0};
	__property Menus::TPopupMenu* ItemsPopupMenu = {read=FItemsPopup, write=SetItemsPopupMenu};
	__property Menus::TPopupMenu* SectionsPopupMenu = {read=FSectionsPopup, write=SetSectionsPopupMenu};
	__property int TopIndex = {read=GetTopIndex, write=SetTopIndex, stored=IsTopIndexStored, nodefault};
	__property Graphics::TFontStyles ActiveSectionStyle = {read=FActiveSectionStyle, write=SetActiveSectionStyle, default=1};
	__property Graphics::TFontStyles ActiveItemStyle = {read=FActiveItemStyle, write=SetActiveItemStyle, default=1};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Graphics::TFont* ItemsFont = {read=FItemsFont, write=SetItemsFont};
	__property Graphics::TFont* SectionsFont = {read=GetSectionsFont, write=SetSectionsFont};
	__property bool VisibleSections = {read=FVisibleSections, write=SetVisibleSections, default=1};
	__property Graphics::TColor TrackSectionFontColor = {read=FTrackSectionFontColor, write=SetTrackSectionFontColor, default=-16777203};
	__property Graphics::TColor TrackSectionBkColor = {read=FTrackSectionBkColor, write=SetTrackSectionBkColor, default=-16777201};
	__property Graphics::TColor TrackItemFontColor = {read=FTrackItemFontColor, write=SetTrackItemFontColor, default=-16777203};
	__property Graphics::TColor TrackItemBkColor = {read=FTrackItemBkColor, write=SetTrackItemBkColor, default=-16777200};
	__property bool KeepSelection = {read=FKeepSelection, write=SetKeepSelection, default=1};
	__property TElSideBarIconLocation IconLocation = {read=FIconLocation, write=SetIconLocation, default=1};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property Graphics::TColor BorderColorDkShadow = {read=FBorderColorDkShadow, write=SetBorderColorDkShadow, default=-16777195};
	__property Graphics::TColor BorderColorFace = {read=FBorderColorFace, write=SetBorderColorFace, default=-16777201};
	__property Graphics::TColor BorderColorHighlight = {read=FBorderColorHighlight, write=SetBorderColorHighlight, default=-16777196};
	__property Graphics::TColor BorderColorShadow = {read=FBorderColorShadow, write=SetBorderColorShadow, default=-16777200};
	__property Graphics::TColor BorderColorWindow = {read=FBorderColorWindow, write=SetBorderColorWindow, default=-16777211};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	__property Graphics::TColor ScrollButtonColor = {read=FScrollButtonColor, write=SetScrollButtonColor, default=-16777201};
	__property bool TransparentItems = {read=FTransparentItems, write=SetTransparentItems, default=0};
	__property Graphics::TColor ArrowColor = {read=FArrowColor, write=SetArrowColor, default=-16777198};
	__property Classes::TNotifyEvent OnItemChange = {read=FOnItemChange, write=FOnItemChange};
	__property Classes::TNotifyEvent OnSectionChange = {read=FOnSectionChange, write=FOnSectionChange};
	__property Background;
	__property BackgroundType = {default=2};
	__property GradientStartColor = {default=0};
	__property GradientEndColor = {default=0};
	__property GradientSteps = {default=16};
	__property Align;
	__property BorderStyle;
	__property Color = {default=-16777200};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property ParentColor = {default=0};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property OnClick;
	__property OnDblClick;
	__property OnStartDrag;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnResize;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property DragKind = {default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElSideBar(HWND ParentWindow) : Elpanel::TCustomElPanel(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elsidebar */
using namespace Elsidebar;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElsidebarHPP
