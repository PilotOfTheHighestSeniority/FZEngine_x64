// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcaption.pas' rev: 20.00

#ifndef ElcaptionHPP
#define ElcaptionHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcaption
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElCaptionText;
class DELPHICLASS TElFormCaption;
class PASCALIMPLEMENTATION TElCaptionText : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Graphics::TColor FActiveColor;
	Graphics::TColor FInactiveColor;
	Graphics::TFont* FFont;
	bool FVisible;
	Lmdtypes::TLMDString FCaption;
	bool FOwnerStyle;
	Buttons::TButtonLayout FLayout;
	Lmdglyphs::TLMDButtonGlyph* FGlyph;
	Classes::TAlignment FAlign;
	TElFormCaption* FFormCaption;
	void __fastcall SetOwnerStyle(bool newValue);
	void __fastcall SetActiveColor(Graphics::TColor newValue);
	void __fastcall SetInactiveColor(Graphics::TColor newValue);
	void __fastcall SetFont(Graphics::TFont* newValue);
	void __fastcall SetVisible(bool newValue);
	void __fastcall SetCaption(Lmdtypes::TLMDString newValue);
	void __fastcall FontChange(System::TObject* Sender);
	Graphics::TBitmap* __fastcall GetGlyph(void);
	void __fastcall SetGlyph(Graphics::TBitmap* newValue);
	void __fastcall SetLayout(Buttons::TButtonLayout newValue);
	void __fastcall GlyphChanged(System::TObject* Sender);
	void __fastcall SetAlign(Classes::TAlignment newValue);
	
protected:
	virtual void __fastcall Paint(Graphics::TCanvas* Canvas, const Types::TRect &R);
	int __fastcall GetWidth(Graphics::TCanvas* Canvas, int Height);
	
public:
	__fastcall virtual TElCaptionText(Classes::TCollection* Collection);
	__fastcall virtual ~TElCaptionText(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Graphics::TColor ActiveColor = {read=FActiveColor, write=SetActiveColor, default=-16777207};
	__property Graphics::TColor InactiveColor = {read=FInactiveColor, write=SetInactiveColor, default=-16777197};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property bool Visible = {read=FVisible, write=SetVisible, default=1};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property bool OwnerStyle = {read=FOwnerStyle, write=SetOwnerStyle, default=1};
	__property Graphics::TBitmap* Glyph = {read=GetGlyph, write=SetGlyph};
	__property Buttons::TButtonLayout Layout = {read=FLayout, write=SetLayout, nodefault};
	__property Classes::TAlignment Align = {read=FAlign, write=SetAlign, nodefault};
};


class DELPHICLASS TElCaptionTexts;
class PASCALIMPLEMENTATION TElCaptionTexts : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElCaptionText* operator[](int index) { return Items[index]; }
	
private:
	TElFormCaption* FCaption;
	
protected:
	TElCaptionText* __fastcall GetItems(int Index);
	void __fastcall SetItems(int Index, TElCaptionText* newValue);
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	HIDESBASE TElCaptionText* __fastcall Add(void);
	__property TElCaptionText* Items[int index] = {read=GetItems, write=SetItems/*, default*/};
public:
	/* TCollection.Create */ inline __fastcall TElCaptionTexts(Classes::TCollectionItemClass ItemClass) : Classes::TCollection(ItemClass) { }
	/* TCollection.Destroy */ inline __fastcall virtual ~TElCaptionTexts(void) { }
	
};


#pragma option push -b-
enum TElPaintBkgndType { pbtActive, pbtInactive, pbtAlways };
#pragma option pop

class DELPHICLASS TElCaptionButton;
class DELPHICLASS TElCaptionButtons;
class PASCALIMPLEMENTATION TElCaptionButton : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Classes::TAlignment FAlign;
	Lmdtypes::TLMDString FCaption;
	Lmdglyphs::TLMDButtonGlyph* FGlyph;
	int FGlyphWidth;
	TElCaptionButtons* FButtons;
	bool FEnabled;
	bool FFixClick;
	bool FDown;
	bool FVisible;
	bool FOwnerStyle;
	Graphics::TColor FActiveColor;
	Graphics::TColor FInactiveColor;
	Graphics::TFont* FFont;
	Buttons::TButtonLayout FLayout;
	Types::TRect FBtnRect;
	Classes::TNotifyEvent FOnClick;
	Classes::TNotifyEvent FOnDblClick;
	Lmdglyphs::TLMDGlyphListMaskUsage FGlyphMaskUsage;
	void __fastcall SetLayout(Buttons::TButtonLayout newValue);
	void __fastcall SetFont(Graphics::TFont* newValue);
	void __fastcall SetOwnerStyle(bool newValue);
	void __fastcall SetActiveColor(Graphics::TColor newValue);
	void __fastcall SetInactiveColor(Graphics::TColor newValue);
	void __fastcall SetVisible(bool newValue);
	void __fastcall SetEnabled(bool newValue);
	void __fastcall SetDown(bool newValue);
	void __fastcall SetAlign(Classes::TAlignment newValue);
	void __fastcall SetCaption(Lmdtypes::TLMDString newValue);
	Graphics::TBitmap* __fastcall GetGlyph(void);
	void __fastcall SetGlyph(Graphics::TBitmap* newValue);
	void __fastcall GlyphChanged(System::TObject* Sender);
	void __fastcall FontChange(System::TObject* Sender);
	int __fastcall GetImageIndex(void);
	bool __fastcall GetUseImageList(void);
	void __fastcall SetImageIndex(const int Value);
	void __fastcall SetUseImageList(const bool Value);
	
protected:
	bool FFlat;
	virtual void __fastcall Paint(Graphics::TCanvas* Canvas, const Types::TRect &R);
	int __fastcall GetWidth(Graphics::TCanvas* Canvas, int Height);
	void __fastcall SetFlat(bool Value);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__fastcall virtual TElCaptionButton(Classes::TCollection* Collection);
	__fastcall virtual ~TElCaptionButton(void);
	
__published:
	__property Graphics::TBitmap* Glyph = {read=GetGlyph, write=SetGlyph};
	__property Buttons::TButtonLayout Layout = {read=FLayout, write=SetLayout, default=0};
	__property Classes::TAlignment Align = {read=FAlign, write=SetAlign, default=1};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	__property bool FixClick = {read=FFixClick, write=FFixClick, nodefault};
	__property bool Down = {read=FDown, write=SetDown, default=0};
	__property bool Visible = {read=FVisible, write=SetVisible, default=1};
	__property bool OwnerStyle = {read=FOwnerStyle, write=SetOwnerStyle, default=1};
	__property Graphics::TColor ActiveColor = {read=FActiveColor, write=SetActiveColor, default=-16777198};
	__property Graphics::TColor InactiveColor = {read=FInactiveColor, write=SetInactiveColor, default=-16777198};
	__property int ImageIndex = {read=GetImageIndex, write=SetImageIndex, default=-1};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property Classes::TNotifyEvent OnClick = {read=FOnClick, write=FOnClick};
	__property Classes::TNotifyEvent OnDblClick = {read=FOnDblClick, write=FOnDblClick};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Lmdglyphs::TLMDGlyphListMaskUsage GlyphMaskUsage = {read=FGlyphMaskUsage, write=FGlyphMaskUsage, default=2};
	__property bool UseImageList = {read=GetUseImageList, write=SetUseImageList, default=0};
};


class PASCALIMPLEMENTATION TElCaptionButtons : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElCaptionButton* operator[](int index) { return Items[index]; }
	
private:
	TElFormCaption* FCaption;
	
protected:
	TElCaptionButton* __fastcall GetItems(int Index);
	void __fastcall SetItems(int Index, TElCaptionButton* newValue);
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	HIDESBASE TElCaptionButton* __fastcall Add(void);
	__property TElCaptionButton* Items[int index] = {read=GetItems, write=SetItems/*, default*/};
public:
	/* TCollection.Create */ inline __fastcall TElCaptionButtons(Classes::TCollectionItemClass ItemClass) : Classes::TCollection(ItemClass) { }
	/* TCollection.Destroy */ inline __fastcall virtual ~TElCaptionButtons(void) { }
	
};


typedef void __fastcall (__closure *TElCaptionDrawEvent)(System::TObject* Sender, Graphics::TCanvas* Canvas, Types::TRect &Rect);

typedef void __fastcall (__closure *TCaptionButtonEvent)(System::TObject* Sender, TElCaptionButton* Button);

class PASCALIMPLEMENTATION TElFormCaption : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Imglist::TChangeLink* FDownChLink;
	Imglist::TChangeLink* FDisabledChLink;
	Imglist::TChangeLink* FChLink;
	bool FUseImageList;
	Imglist::TCustomImageList* FDownImages;
	Imglist::TCustomImageList* FDisabledImages;
	Imglist::TCustomImageList* FImages;
	TElCaptionTexts* FTexts;
	Graphics::TBitmap* FInactiveBitmap;
	TElCaptionButtons* FButtons;
	TElPaintBkgndType FPaintBkgnd;
	Menus::TPopupMenu* FPopupMenu;
	Graphics::TBitmap* FBitmap;
	Elhook::TElHook* FHook;
	bool FActive;
	Graphics::TColor FActiveLeftColor;
	Graphics::TColor FActiveRightColor;
	Graphics::TColor FInactiveLeftColor;
	Graphics::TColor FInactiveRightColor;
	Lmdgraph::TLMDBackgroundType FBackgroundType;
	int FNumColors;
	Classes::TAlignment FAlignment;
	Forms::TForm* FForm;
	int FCaptionHeight;
	bool FSystemFont;
	Graphics::TFont* FFont;
	Graphics::TFont* Font2;
	bool FWndActive;
	HRGN FRegion;
	HRGN FSaveRegion;
	bool FActiveForm;
	bool FClicked;
	bool FInBtn;
	TElCaptionButton* FBtnPressed;
	Types::TRect FBtnsRect;
	TElCaptionDrawEvent FOnDrawCaption;
	TCaptionButtonEvent FOnButtonClick;
	TCaptionButtonEvent FOnButtonDblClick;
	bool FPreventUpdate;
	bool FRepaintCaption;
	Elstyleman::TElStyleMgrChangeLink* FStyleMgrLink;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	void __fastcall SetActive(bool newValue);
	void __fastcall SetActiveLeftColor(Graphics::TColor newValue);
	void __fastcall SetActiveRightColor(Graphics::TColor newValue);
	void __fastcall SetInactiveLeftColor(Graphics::TColor newValue);
	void __fastcall SetBackgroundType(Lmdgraph::TLMDBackgroundType newValue);
	void __fastcall SetPopupMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetNumColors(int newValue);
	void __fastcall SetAlignment(Classes::TAlignment newValue);
	void __fastcall SetBitmap(Graphics::TBitmap* newValue);
	void __fastcall BitmapChange(System::TObject* Sender);
	void __fastcall OnBeforeHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall OnAfterHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall SetPaintBkgnd(TElPaintBkgndType newValue);
	void __fastcall SetInactiveRightColor(Graphics::TColor newValue);
	void __fastcall SetButtons(TElCaptionButtons* newValue);
	void __fastcall SetInactiveBitmap(Graphics::TBitmap* newValue);
	void __fastcall SetSystemFont(bool newValue);
	void __fastcall SetFont(Graphics::TFont* newValue);
	void __fastcall FontChange(System::TObject* Sender);
	void __fastcall GetSystemFont(void);
	void __fastcall SetTexts(TElCaptionTexts* newValue);
	void __fastcall SetImages(const Imglist::TCustomImageList* Value);
	void __fastcall SetUseImageList(const bool Value);
	void __fastcall SetDisabledImages(const Imglist::TCustomImageList* Value);
	void __fastcall SetDownImages(const Imglist::TCustomImageList* Value);
	
protected:
	Lmdclass::TLMDThemeMode FThemeMode;
	bool FThemeGlobalMode;
	bool __fastcall GetUseXPThemes(void);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	void __fastcall ImagesChanged(System::TObject* Sender);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	void __fastcall Update(void);
	virtual void __fastcall PaintCaption(Messages::TMessage &Msg, int Step);
	virtual void __fastcall TriggerDrawCaptionEvent(Graphics::TCanvas* Canvas, Types::TRect &Rect);
	virtual void __fastcall TriggerButtonClickEvent(TElCaptionButton* Button);
	virtual void __fastcall TriggerButtonDblClickEvent(TElCaptionButton* Button);
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall StyleMgrChange(System::TObject* Sender);
	void __fastcall UpdateStyle(void);
	
public:
	__fastcall virtual TElFormCaption(Classes::TComponent* AOwner);
	__fastcall virtual ~TElFormCaption(void);
	TElCaptionButton* __fastcall ButtonAtPos(int X, int Y);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	bool __fastcall IsThemed(void);
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	
__published:
	__property bool Active = {read=FActive, write=SetActive, nodefault};
	__property Graphics::TColor ActiveLeftColor = {read=FActiveLeftColor, write=SetActiveLeftColor, default=0};
	__property Graphics::TColor ActiveRightColor = {read=FActiveRightColor, write=SetActiveRightColor, default=-16777214};
	__property Graphics::TColor InactiveLeftColor = {read=FInactiveLeftColor, write=SetInactiveLeftColor, default=0};
	__property Graphics::TColor InactiveRightColor = {read=FInactiveRightColor, write=SetInactiveRightColor, default=-16777213};
	__property Imglist::TCustomImageList* DisabledImages = {read=FDisabledImages, write=SetDisabledImages};
	__property Imglist::TCustomImageList* DownImages = {read=FDownImages, write=SetDownImages};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property bool UseImageList = {read=FUseImageList, write=SetUseImageList, default=0};
	__property Lmdgraph::TLMDBackgroundType BackgroundType = {read=FBackgroundType, write=SetBackgroundType, default=2};
	__property Menus::TPopupMenu* PopupMenu = {read=FPopupMenu, write=SetPopupMenu};
	__property int NumColors = {read=FNumColors, write=SetNumColors, default=64};
	__property Classes::TAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property Graphics::TBitmap* ActiveBitmap = {read=FBitmap, write=SetBitmap};
	__property TElPaintBkgndType PaintBkgnd = {read=FPaintBkgnd, write=SetPaintBkgnd, default=2};
	__property TElCaptionButtons* Buttons = {read=FButtons, write=SetButtons};
	__property Graphics::TBitmap* InactiveBitmap = {read=FInactiveBitmap, write=SetInactiveBitmap};
	__property TElCaptionDrawEvent OnDrawCaption = {read=FOnDrawCaption, write=FOnDrawCaption};
	__property TCaptionButtonEvent OnButtonClick = {read=FOnButtonClick, write=FOnButtonClick};
	__property TCaptionButtonEvent OnButtonDblClick = {read=FOnButtonDblClick, write=FOnButtonDblClick};
	__property bool SystemFont = {read=FSystemFont, write=SetSystemFont, default=1};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property TElCaptionTexts* Texts = {read=FTexts, write=SetTexts};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elcaption */
using namespace Elcaption;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcaptionHPP
