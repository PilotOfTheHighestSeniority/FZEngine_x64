// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbtreenavigator.pas' rev: 20.00

#ifndef EldbtreenavigatorHPP
#define EldbtreenavigatorHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Eltoolbar.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elactrls.hpp>	// Pascal unit
#include <Elmaskedit.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Elpromptdlg.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elxtree.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbtreenavigator
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS THElXDBTree;
class PASCALIMPLEMENTATION THElXDBTree : public Eldbxtree::TCustomElDBXTree
{
	typedef Eldbxtree::TCustomElDBXTree inherited;
	
public:
	/* TCustomElDBXTree.Create */ inline __fastcall virtual THElXDBTree(Classes::TComponent* AOwner) : Eldbxtree::TCustomElDBXTree(AOwner) { }
	/* TCustomElDBXTree.Destroy */ inline __fastcall virtual ~THElXDBTree(void) { }
	
public:
	/* TCustomElXTree.CreateClass */ inline __fastcall THElXDBTree(Classes::TComponent* AOwner, Elxtree::TElXTreeItemClass ItemClass) : Eldbxtree::TCustomElDBXTree(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THElXDBTree(HWND ParentWindow) : Eldbxtree::TCustomElDBXTree(ParentWindow) { }
	
};


class DELPHICLASS THElXDBTreeItem;
class PASCALIMPLEMENTATION THElXDBTreeItem : public Eldbxtree::TElDBXTreeItem
{
	typedef Eldbxtree::TElDBXTreeItem inherited;
	
public:
	/* TElDBXTreeItem.Create */ inline __fastcall virtual THElXDBTreeItem(Elxtree::TCustomElXTree* AOwner) : Eldbxtree::TElDBXTreeItem(AOwner) { }
	/* TElDBXTreeItem.Destroy */ inline __fastcall virtual ~THElXDBTreeItem(void) { }
	
};


#pragma option push -b-
enum TElDBTreeNavButtonRole { tnbrFirstRootItem, tnbrFirst, tnbrPrior, tnbrNext, tnbrLast, tnbrLastRootItem, tnbrInsert, tnbrInsertChild, tnbrDelete, tnbrEdit, tnbrRefresh, tnbrCustom };
#pragma option pop

class DELPHICLASS TElDBTreeNavButton;
class PASCALIMPLEMENTATION TElDBTreeNavButton : public Eltoolbar::TCustomElToolButton
{
	typedef Eltoolbar::TCustomElToolButton inherited;
	
protected:
	TElDBTreeNavButtonRole FRole;
	bool FCustomAction;
	bool FUseCustomImages;
	void __fastcall SetRole(TElDBTreeNavButtonRole Value);
	virtual Themes::TThemedElementDetails __fastcall GetDetails();
	void __fastcall FillStateForDetails(Themes::TThemedElementDetails &ADetails);
	virtual Themes::TThemedElementDetails __fastcall GetArrowDetails();
	virtual void __fastcall SetUseImageList(bool newValue);
	void __fastcall SetUseCustomImage(bool Value);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall SetImageList(Imglist::TCustomImageList* newValue);
	virtual void __fastcall SetImageIndex(int newValue);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	
public:
	virtual void __fastcall AClick(bool Arrow);
	__fastcall virtual TElDBTreeNavButton(Classes::TComponent* AOwner);
	
__published:
	__property TElDBTreeNavButtonRole Role = {read=FRole, write=SetRole, default=11};
	__property bool UseCustomImage = {read=FUseCustomImages, write=SetUseCustomImage, default=0};
	__property Wrap = {default=0};
	__property LargeGlyph;
	__property NumLargeGlyphs = {default=1};
	__property Glyph;
	__property NumGlyphs = {default=1};
	__property OwnerSettings = {default=1};
	__property PullDownMenu;
	__property PopupPlace = {default=0};
	__property DisableAutoPopup = {default=0};
	__property Flat = {default=0};
	__property Layout = {default=0};
	__property Margin = {default=-1};
	__property Spacing = {default=4};
	__property UseArrow = {default=0};
	__property ShadowFollowsColor = {default=1};
	__property ShowGlyph = {default=1};
	__property ShowText = {default=1};
	__property OnArrowClick;
	__property Icon;
	__property TextDrawType = {default=0};
	__property ThinFrame = {default=0};
	__property DownSound;
	__property UpSound;
	__property ClickSound;
	__property ArrowClickSound;
	__property SoundMap;
	__property UseIcon = {default=0};
	__property ImageIndex = {default=-1};
	__property UseImageList = {default=0};
	__property OldStyled = {default=0};
	__property Background;
	__property DownBackground;
	__property BackgroundDrawBorder = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Caption;
	__property Enabled = {default=1};
	__property PopupMenu;
	__property Color;
	__property ParentColor = {default=1};
	__property Align = {default=0};
	__property Font;
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property OnClick;
	__property OnDblClick;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnStartDrag;
	__property Action;
	__property Constraints;
	__property OnContextPopup;
	__property bool CustomAction = {read=FCustomAction, write=FCustomAction, default=0};
public:
	/* TCustomElToolButton.Destroy */ inline __fastcall virtual ~TElDBTreeNavButton(void) { }
	
};


class DELPHICLASS TElDBTreeNavigator;
class PASCALIMPLEMENTATION TElDBTreeNavigator : public Eltoolbar::TElToolBar
{
	typedef Eltoolbar::TElToolBar inherited;
	
private:
	System::UnicodeString FDeleteRecordQuestion;
	Eldbxtree::TCustomElDBXTree* FTree;
	Eldbxtree::TCustomElDBXTree* __fastcall GetTree(void);
	void __fastcall SetTree(Eldbxtree::TCustomElDBXTree* Value);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	
protected:
	bool FConfirmDelete;
	bool FIsToolbar;
	Imglist::TCustomImageList* FIntImageList;
	virtual Eltoolbar::TElToolButtonClass __fastcall GetButtonClass(void);
	void __fastcall SetIsToolbar(bool Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Loaded(void);
	void __fastcall CheckButtonsState(void);
	HIDESBASE MESSAGE void __fastcall CMControlChange(Controls::TCMControlChange &Msg);
	void __fastcall ScrollTree(void);
	
public:
	__fastcall virtual TElDBTreeNavigator(Classes::TComponent* AOwner);
	TElDBTreeNavButton* __fastcall FindButtonByRole(TElDBTreeNavButtonRole Role);
	HIDESBASE TElDBTreeNavButton* __fastcall AddButton(TElDBTreeNavButtonRole Role);
	void __fastcall AddButtons(TElDBTreeNavButtonRole const *Roles, const int Roles_Size);
	__fastcall virtual ~TElDBTreeNavigator(void);
	
__published:
	__property System::UnicodeString DeleteRecordQuestion = {read=FDeleteRecordQuestion, write=FDeleteRecordQuestion};
	__property Eldbxtree::TCustomElDBXTree* ElDBXTree = {read=GetTree, write=SetTree};
	__property bool ConfirmDelete = {read=FConfirmDelete, write=FConfirmDelete, default=1};
	__property bool IsToolbar = {read=FIsToolbar, write=SetIsToolbar, default=0};
	__property BtnOffsHorz = {default=0};
	__property BtnOffsVert = {default=0};
	__property BevelOuter = {default=0};
	__property UseImageList = {default=1};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBTreeNavigator(HWND ParentWindow) : Eltoolbar::TElToolBar(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<System::PResStringRec, 11> ElDBTreeNavButtonsHint;

}	/* namespace Eldbtreenavigator */
using namespace Eldbtreenavigator;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbtreenavigatorHPP
