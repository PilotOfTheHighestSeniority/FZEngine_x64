// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcheckitemgrp.pas' rev: 20.00

#ifndef ElcheckitemgrpHPP
#define ElcheckitemgrpHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcheckitemgrp
{
//-- type declarations -------------------------------------------------------
typedef TMetaClass* TElCheckItemClass;

class DELPHICLASS TElCheckItemGroup;
class PASCALIMPLEMENTATION TElCheckItemGroup : public Elgroupbox::TCustomElGroupBox
{
	typedef Elgroupbox::TCustomElGroupBox inherited;
	
protected:
	Classes::TAlignment FCheckAlignment;
	Lmdobjectlist::TLMDObjectList* FButtons;
	int FColumns;
	Classes::TStrings* FHints;
	Classes::TStrings* FItems;
	bool FReading;
	bool FUpdating;
	int FHorzOffset;
	int FItemHeight;
	int FItemSpacing;
	int FVertOffset;
	bool FEndEllipsis;
	virtual void __fastcall NotifyChildsThatRepaint(bool AllChilds = false);
	void __fastcall ArrangeButtons(void);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	void __fastcall HintsChange(System::TObject* Sender);
	virtual void __fastcall ItemsChange(System::TObject* Sender);
	void __fastcall SetCheckAlignment(Classes::TLeftRight newValue);
	void __fastcall SetButtonCount(int Value);
	void __fastcall SetColumns(int Value);
	virtual void __fastcall SetFlat(bool newValue);
	void __fastcall SetHints(Classes::TStrings* Value);
	void __fastcall SetItems(Classes::TStrings* Value);
	virtual void __fastcall UpdateButtons(void);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall SetImageForm(Elimgfrm::TElImageForm* Value);
	virtual void __fastcall SetIsHTML(bool Value);
	virtual void __fastcall SetTransparent(bool newValue);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall IntCreateItem(void) = 0 ;
	virtual void __fastcall ButtonClick(System::TObject* Sender);
	virtual void __fastcall SetCheckSound(Elsndmap::TElSoundName Value);
	virtual void __fastcall SetGlyph(Graphics::TBitmap* Value);
	virtual void __fastcall SetImages(Imglist::TCustomImageList* Value);
	virtual void __fastcall SetAlphaImages(Imglist::TCustomImageList* Value);
	virtual void __fastcall SetSoundMap(Elsndmap::TElSoundMap* Value);
	virtual void __fastcall SetUseCustomGlyphs(bool Value);
	virtual void __fastcall SetUseImageList(bool Value);
	virtual void __fastcall SetCheckBoxChecked(bool Value);
	HIDESBASE void __fastcall SetFlatAlways(bool Value);
	virtual void __fastcall SetMoneyFlatInactiveColor(Graphics::TColor Value);
	virtual void __fastcall SetMoneyFlatActiveColor(Graphics::TColor Value);
	virtual void __fastcall SetMoneyFlatDownColor(Graphics::TColor Value);
	virtual void __fastcall SetMoneyFlat(bool Value);
	bool __fastcall GetItemEnabled(int Index);
	void __fastcall SetItemEnabled(int Index, bool Value);
	void __fastcall SetHorzOffset(int Value);
	void __fastcall SetItemHeight(int Value);
	void __fastcall SetItemSpacing(int Value);
	void __fastcall SetVertOffset(int Value);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadAlignment(Classes::TReader* Reader);
	void __fastcall SetEndEllipsis(bool Value);
	__property Classes::TLeftRight CheckAlignment = {read=FCheckAlignment, write=SetCheckAlignment, default=1};
	__property int Columns = {read=FColumns, write=SetColumns, default=1};
	__property Classes::TStrings* Hints = {read=FHints, write=SetHints};
	__property Classes::TStrings* Items = {read=FItems, write=SetItems};
	__property bool ItemEnabled[int Index] = {read=GetItemEnabled, write=SetItemEnabled};
	__property int HorzOffset = {read=FHorzOffset, write=SetHorzOffset, default=0};
	__property int ItemHeight = {read=FItemHeight, write=SetItemHeight, default=-1};
	__property int ItemSpacing = {read=FItemSpacing, write=SetItemSpacing, default=-1};
	__property int VertOffset = {read=FVertOffset, write=SetVertOffset, default=0};
	__property bool EndEllipsis = {read=FEndEllipsis, write=SetEndEllipsis, default=0};
	
public:
	__fastcall virtual TElCheckItemGroup(Classes::TComponent* AOwner);
	__fastcall virtual ~TElCheckItemGroup(void);
	DYNAMIC void __fastcall FlipChildren(bool AllLevels);
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCheckItemGroup(HWND ParentWindow) : Elgroupbox::TCustomElGroupBox(ParentWindow) { }
	
};


class DELPHICLASS TCustomElRadioGroup;
class PASCALIMPLEMENTATION TCustomElRadioGroup : public TElCheckItemGroup
{
	typedef TElCheckItemGroup inherited;
	
private:
	int FItemIndex;
	void __fastcall SetItemIndex(int Value);
	
protected:
	virtual void __fastcall IntCreateItem(void);
	virtual void __fastcall UpdateButtons(void);
	virtual void __fastcall ButtonClick(System::TObject* Sender);
	virtual void __fastcall ItemsChange(System::TObject* Sender);
	__property int ItemIndex = {read=FItemIndex, write=SetItemIndex, default=-1};
	
public:
	__fastcall virtual TCustomElRadioGroup(Classes::TComponent* AOwner);
public:
	/* TElCheckItemGroup.Destroy */ inline __fastcall virtual ~TCustomElRadioGroup(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElRadioGroup(HWND ParentWindow) : TElCheckItemGroup(ParentWindow) { }
	
};


class DELPHICLASS TElRadioGroup;
class PASCALIMPLEMENTATION TElRadioGroup : public TCustomElRadioGroup
{
	typedef TCustomElRadioGroup inherited;
	
public:
	__property ItemEnabled;
	
__published:
	__property Align = {default=0};
	__property Alignment = {default=2};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property Constraints;
	__property DragKind = {default=0};
	__property ParentBiDiMode = {default=1};
	__property OnEndDock;
	__property OnStartDock;
	__property BorderSides = {default=15};
	__property Caption;
	__property CaptionColor = {default=536870911};
	__property CheckBoxChecked = {default=1};
	__property Color = {default=-16777201};
	__property Columns = {default=1};
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property EndEllipsis = {default=0};
	__property Flat = {default=0};
	__property FlatAlways = {default=0};
	__property Font;
	__property Hints;
	__property HorzOffset = {default=0};
	__property ImageForm;
	__property IsHTML = {default=0};
	__property ItemIndex = {default=-1};
	__property Items;
	__property ItemHeight = {default=-1};
	__property ItemSpacing = {default=-1};
	__property MoneyFlat = {default=0};
	__property MoneyFlatInactiveColor;
	__property MoneyFlatActiveColor;
	__property MoneyFlatDownColor;
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowCheckBox = {default=0};
	__property ShowFocus = {default=0};
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Transparent = {default=0};
	__property Visible = {default=1};
	__property VertOffset = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property TransparentXPThemes = {default=1};
	__property CheckSound;
	__property SoundMap;
	__property Glyph;
	__property Images;
	__property AlphaForImages;
	__property UseCustomGlyphs = {default=0};
	__property UseImageList = {default=0};
	__property OnKeyDown;
	__property OnKeyUp;
	__property OnKeyPress;
	__property OnResize;
	__property OnClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnStartDrag;
	__property OnContextPopup;
public:
	/* TCustomElRadioGroup.Create */ inline __fastcall virtual TElRadioGroup(Classes::TComponent* AOwner) : TCustomElRadioGroup(AOwner) { }
	
public:
	/* TElCheckItemGroup.Destroy */ inline __fastcall virtual ~TElRadioGroup(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElRadioGroup(HWND ParentWindow) : TCustomElRadioGroup(ParentWindow) { }
	
};


class DELPHICLASS TCustomElCheckGroup;
class PASCALIMPLEMENTATION TCustomElCheckGroup : public TElCheckItemGroup
{
	typedef TElCheckItemGroup inherited;
	
private:
	bool __fastcall GetChecked(int Index);
	void __fastcall SetChecked(int Index, bool Value);
	Stdctrls::TCheckBoxState __fastcall GetState(int Index);
	void __fastcall SetState(int Index, Stdctrls::TCheckBoxState Value);
	
protected:
	bool FAllowGrayed;
	void __fastcall SetAllowGrayed(bool Value);
	virtual void __fastcall IntCreateItem(void);
	
public:
	__fastcall virtual TCustomElCheckGroup(Classes::TComponent* AOwner);
	__property bool Checked[int Index] = {read=GetChecked, write=SetChecked};
	__property Stdctrls::TCheckBoxState State[int Index] = {read=GetState, write=SetState};
	
__published:
	__property bool AllowGrayed = {read=FAllowGrayed, write=SetAllowGrayed, default=1};
public:
	/* TElCheckItemGroup.Destroy */ inline __fastcall virtual ~TCustomElCheckGroup(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElCheckGroup(HWND ParentWindow) : TElCheckItemGroup(ParentWindow) { }
	
};


class DELPHICLASS TElCheckGroup;
class PASCALIMPLEMENTATION TElCheckGroup : public TCustomElCheckGroup
{
	typedef TCustomElCheckGroup inherited;
	
public:
	__property ItemEnabled;
	
__published:
	__property Align = {default=0};
	__property Alignment = {default=2};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property Constraints;
	__property DragKind = {default=0};
	__property ParentBiDiMode = {default=1};
	__property OnEndDock;
	__property OnStartDock;
	__property BorderSides = {default=15};
	__property Caption;
	__property CaptionColor = {default=536870911};
	__property CheckBoxChecked = {default=1};
	__property Color = {default=-16777201};
	__property Columns = {default=1};
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property EndEllipsis = {default=0};
	__property Flat = {default=0};
	__property FlatAlways = {default=0};
	__property Font;
	__property Hints;
	__property HorzOffset = {default=0};
	__property ImageForm;
	__property IsHTML = {default=0};
	__property Items;
	__property ItemHeight = {default=-1};
	__property ItemSpacing = {default=-1};
	__property MoneyFlat = {default=0};
	__property MoneyFlatInactiveColor;
	__property MoneyFlatActiveColor;
	__property MoneyFlatDownColor;
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowCheckBox = {default=0};
	__property ShowFocus = {default=0};
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Transparent = {default=0};
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property TransparentXPThemes = {default=1};
	__property VertOffset = {default=0};
	__property CheckSound;
	__property SoundMap;
	__property Glyph;
	__property Images;
	__property AlphaForImages;
	__property UseCustomGlyphs = {default=0};
	__property UseImageList = {default=0};
	__property OnKeyDown;
	__property OnKeyUp;
	__property OnKeyPress;
	__property OnResize;
	__property OnClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnStartDrag;
	__property OnContextPopup;
public:
	/* TCustomElCheckGroup.Create */ inline __fastcall virtual TElCheckGroup(Classes::TComponent* AOwner) : TCustomElCheckGroup(AOwner) { }
	
public:
	/* TElCheckItemGroup.Destroy */ inline __fastcall virtual ~TElCheckGroup(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElCheckGroup(HWND ParentWindow) : TCustomElCheckGroup(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elcheckitemgrp */
using namespace Elcheckitemgrp;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcheckitemgrpHPP
