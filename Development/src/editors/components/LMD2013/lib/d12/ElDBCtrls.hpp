// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbctrls.pas' rev: 20.00

#ifndef EldbctrlsHPP
#define EldbctrlsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Eltoolbar.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elactrls.hpp>	// Pascal unit
#include <Elmaskedit.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Elcheckitemgrp.hpp>	// Pascal unit
#include <Elpromptdlg.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Mask.hpp>	// Pascal unit
#include <Elgroupbox.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbctrls
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBEdit;
class PASCALIMPLEMENTATION TElDBEdit : public Elmaskedit::TCustomElMaskEdit
{
	typedef Elmaskedit::TCustomElMaskEdit inherited;
	
private:
	Dbctrls::TFieldDataLink* FDataLink;
	bool FFocused;
	Classes::TShortCut FNullValueKey;
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall ResetMaxLength(void);
	void __fastcall DataChange(System::TObject* Sender);
	void __fastcall ActiveChange(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	void __fastcall UpdateData(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall SetFocused(bool Value);
	bool __fastcall GetReadOnly(void);
	HIDESBASE void __fastcall SetReadOnly(bool Value);
	HIDESBASE MESSAGE void __fastcall WMCut(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMPaste(Messages::TMessage &Message);
	MESSAGE void __fastcall WMUndo(Messages::TMessage &Message);
	
protected:
	DYNAMIC void __fastcall Change(void);
	virtual bool __fastcall EditCanModify(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Reset(void);
	
public:
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__fastcall virtual TElDBEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBEdit(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=GetReadOnly, write=SetReadOnly, default=0};
	__property ValidationMsgString;
	__property Validator;
	__property OnValidationError;
	__property ActiveBorderType = {default=1};
	__property Alignment = {default=0};
	__property Background;
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property Transparent = {default=0};
	__property UseBackground = {default=0};
	__property BorderSides;
	__property HandleDialogKeys = {default=1};
	__property ImageForm;
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property LineBorderActiveColor;
	__property LineBorderInactiveColor;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property AutoSelect = {default=1};
	__property AutoSize = {default=1};
	__property BiDiMode;
	__property BorderStyle = {default=1};
	__property CharCase = {default=0};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Cursor = {default=0};
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property HideSelection = {default=1};
	__property ImeMode = {default=3};
	__property ImeName;
	__property MaxLength = {default=0};
	__property OEMConvert = {default=0};
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PasswordChar = {default=0};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property Visible = {default=1};
	__property OnChange;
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
	/* TWinControl.CreateParented */ inline __fastcall TElDBEdit(HWND ParentWindow) : Elmaskedit::TCustomElMaskEdit(ParentWindow) { }
	
};


class DELPHICLASS TElDBMemo;
class PASCALIMPLEMENTATION TElDBMemo : public Elactrls::TElAdvancedMemo
{
	typedef Elactrls::TElAdvancedMemo inherited;
	
private:
	bool FAutoDisplay;
	Dbctrls::TFieldDataLink* FDataLink;
	bool FFocused;
	bool FMemoLoaded;
	Classes::TShortCut FNullValueKey;
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall SetAutoDisplay(bool Value);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall DataChange(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	bool __fastcall GetReadOnly(void);
	void __fastcall SetFocused(bool Value);
	HIDESBASE void __fastcall SetReadOnly(bool Value);
	void __fastcall UpdateData(System::TObject* Sender);
	MESSAGE void __fastcall WMCut(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	MESSAGE void __fastcall WMPaste(Messages::TMessage &Message);
	MESSAGE void __fastcall WMUndo(Messages::TMessage &Message);
	
protected:
	DYNAMIC void __fastcall Change(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	virtual void __fastcall LoadMemo(void);
	__fastcall virtual TElDBMemo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBMemo(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool AutoDisplay = {read=FAutoDisplay, write=SetAutoDisplay, default=1};
	__property bool ReadOnly = {read=GetReadOnly, write=SetReadOnly, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBMemo(HWND ParentWindow) : Elactrls::TElAdvancedMemo(ParentWindow) { }
	
};


class DELPHICLASS TElDBCheckBox;
class PASCALIMPLEMENTATION TElDBCheckBox : public Elcheckctl::TElCheckBox
{
	typedef Elcheckctl::TElCheckBox inherited;
	
private:
	Dbctrls::TFieldDataLink* FDataLink;
	Lmdtypes::TLMDString FValueCheck;
	Lmdtypes::TLMDString FValueUncheck;
	Classes::TShortCut FNullValueKey;
	bool __fastcall IsValueCheckedStored(void);
	bool __fastcall IsValueUnCheckedStored(void);
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	bool __fastcall GetReadOnly(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall SetReadOnly(bool Value);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall DataChange(System::TObject* Sender);
	Stdctrls::TCheckBoxState __fastcall GetFieldState(void);
	void __fastcall SetValueCheck(const Lmdtypes::TLMDString Value);
	void __fastcall SetValueUncheck(const Lmdtypes::TLMDString Value);
	void __fastcall UpdateData(System::TObject* Sender);
	bool __fastcall ValueMatch(const System::UnicodeString ValueList, const System::UnicodeString Value);
	
protected:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Toggle(void);
	
public:
	__fastcall virtual TElDBCheckBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBCheckBox(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	DYNAMIC void __fastcall Click(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=GetReadOnly, write=SetReadOnly, default=0};
	__property Lmdtypes::TLMDString ValueChecked = {read=FValueCheck, write=SetValueCheck, stored=IsValueCheckedStored};
	__property Lmdtypes::TLMDString ValueUnchecked = {read=FValueUncheck, write=SetValueUncheck, stored=IsValueUnCheckedStored};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=FUnicodeMode, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBCheckBox(HWND ParentWindow) : Elcheckctl::TElCheckBox(ParentWindow) { }
	
};


class DELPHICLASS TElDBRadioGroup;
class PASCALIMPLEMENTATION TElDBRadioGroup : public Elcheckitemgrp::TCustomElRadioGroup
{
	typedef Elcheckitemgrp::TCustomElRadioGroup inherited;
	
private:
	Dbctrls::TFieldDataLink* FDataLink;
	Classes::TNotifyEvent FOnChange;
	Lmdtypes::TLMDString FValue;
	Classes::TStrings* FValues;
	bool FInSetValue;
	Classes::TShortCut FNullValueKey;
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	void __fastcall DataChange(System::TObject* Sender);
	Lmdtypes::TLMDString __fastcall GetButtonValue(int Index);
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	bool __fastcall GetReadOnly(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	HIDESBASE void __fastcall SetItems(Classes::TStrings* Value);
	void __fastcall SetReadOnly(bool Value);
	void __fastcall SetValue(Lmdtypes::TLMDString Value);
	void __fastcall SetValues(Classes::TStrings* Value);
	void __fastcall UpdateData(System::TObject* Sender);
	
protected:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual bool __fastcall CanModify(void);
	DYNAMIC void __fastcall Change(void);
	DYNAMIC void __fastcall Click(void);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	__property Dbctrls::TFieldDataLink* DataLink = {read=FDataLink};
	
public:
	__fastcall virtual TElDBRadioGroup(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBRadioGroup(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	__property Lmdtypes::TLMDString Value = {read=FValue, write=SetValue};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Classes::TStrings* Values = {read=FValues, write=SetValues};
	__property Items = {write=SetItems};
	__property bool ReadOnly = {read=GetReadOnly, write=SetReadOnly, default=0};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=FUnicodeMode, default=0};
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
	__property Flat = {default=0};
	__property FlatAlways = {default=0};
	__property Font;
	__property Hints;
	__property ImageForm;
	__property IsHTML = {default=0};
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
	__property CheckSound;
	__property SoundMap;
	__property Glyph;
	__property Images;
	__property AlphaForImages;
	__property UseCustomGlyphs = {default=0};
	__property UseImageList = {default=0};
	__property OnClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnStartDrag;
	__property OnContextPopup;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBRadioGroup(HWND ParentWindow) : Elcheckitemgrp::TCustomElRadioGroup(ParentWindow) { }
	
};


#pragma option push -b-
enum TElNavButtonRole { nbrFirst, nbrPrior, nbrNext, nbrLast, nbrInsert, nbrDelete, nbrEdit, nbrPost, nbrCancel, nbrRefresh, nbrSearch, nbrSetFilter, nbrRemoveFilter, nbrClear, nbrOpen, nbrClose, nbrFindFirst, nbrFindPrior, nbrFindNext, nbrFindLast, nbrCustom };
#pragma option pop

class DELPHICLASS TElDBNavButton;
class PASCALIMPLEMENTATION TElDBNavButton : public Eltoolbar::TCustomElToolButton
{
	typedef Eltoolbar::TCustomElToolButton inherited;
	
protected:
	TElNavButtonRole FRole;
	bool FCustomAction;
	bool FUseCustomImages;
	void __fastcall SetRole(TElNavButtonRole Value);
	virtual Themes::TThemedElementDetails __fastcall GetDetails();
	void __fastcall FillStateForDetails(Themes::TThemedElementDetails &ADetails);
	virtual Themes::TThemedElementDetails __fastcall GetArrowDetails();
	virtual void __fastcall SetUseImageList(bool newValue);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall SetImageList(Imglist::TCustomImageList* newValue);
	virtual void __fastcall SetImageIndex(int newValue);
	void __fastcall SetUseCustomImage(bool Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	
public:
	virtual void __fastcall AClick(bool Arrow);
	__fastcall virtual TElDBNavButton(Classes::TComponent* AOwner);
	
__published:
	__property TElNavButtonRole Role = {read=FRole, write=SetRole, default=20};
	__property bool UseCustomImage = {read=FUseCustomImages, write=SetUseCustomImage, default=0};
	__property UseImageList = {default=0};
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
	/* TCustomElToolButton.Destroy */ inline __fastcall virtual ~TElDBNavButton(void) { }
	
};


class DELPHICLASS TElDBNavigator;
class DELPHICLASS TElNavDataLink;
class PASCALIMPLEMENTATION TElDBNavigator : public Eltoolbar::TElToolBar
{
	typedef Eltoolbar::TElToolBar inherited;
	
private:
	System::UnicodeString FDeleteRecordQuestion;
	TElNavDataLink* FDataLink;
	Db::TDataSource* __fastcall GetDataSource(void);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	
protected:
	bool FConfirmDelete;
	Classes::TNotifyEvent FOnSearch;
	bool FIsToolbar;
	Imglist::TCustomImageList* FIntImageList;
	void __fastcall ActiveChanged(void);
	void __fastcall DataChanged(void);
	void __fastcall EditingChanged(void);
	virtual void __fastcall DoSearch(void);
	virtual Eltoolbar::TElToolButtonClass __fastcall GetButtonClass(void);
	void __fastcall SetIsToolbar(bool Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Loaded(void);
	HIDESBASE MESSAGE void __fastcall CMControlChange(Controls::TCMControlChange &Msg);
	
public:
	__fastcall virtual TElDBNavigator(Classes::TComponent* AOwner);
	TElDBNavButton* __fastcall FindButtonByRole(TElNavButtonRole Role);
	HIDESBASE TElDBNavButton* __fastcall AddButton(TElNavButtonRole Role);
	void __fastcall AddButtons(TElNavButtonRole const *Roles, const int Roles_Size);
	__fastcall virtual ~TElDBNavigator(void);
	
__published:
	__property System::UnicodeString DeleteRecordQuestion = {read=FDeleteRecordQuestion, write=FDeleteRecordQuestion};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ConfirmDelete = {read=FConfirmDelete, write=FConfirmDelete, default=1};
	__property Classes::TNotifyEvent OnSearch = {read=FOnSearch, write=FOnSearch};
	__property bool IsToolbar = {read=FIsToolbar, write=SetIsToolbar, default=0};
	__property BtnOffsHorz = {default=0};
	__property BtnOffsVert = {default=0};
	__property BevelOuter = {default=0};
	__property UseImageList = {default=1};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBNavigator(HWND ParentWindow) : Eltoolbar::TElToolBar(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElNavDataLink : public Db::TDataLink
{
	typedef Db::TDataLink inherited;
	
private:
	TElDBNavigator* FNavigator;
	
protected:
	virtual void __fastcall EditingChanged(void);
	virtual void __fastcall DataSetChanged(void);
	virtual void __fastcall ActiveChanged(void);
	
public:
	__fastcall TElNavDataLink(TElDBNavigator* ANav);
	__fastcall virtual ~TElNavDataLink(void);
};


class DELPHICLASS TElWideDBEdit;
class PASCALIMPLEMENTATION TElWideDBEdit : public Eledits::TCustomElEdit
{
	typedef Eledits::TCustomElEdit inherited;
	
private:
	Dbctrls::TFieldDataLink* FDataLink;
	bool FFocused;
	Classes::TShortCut FNullValueKey;
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall ResetMaxLength(void);
	void __fastcall ActiveChange(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	void __fastcall UpdateData(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall SetFocused(bool Value);
	bool __fastcall GetCReadOnly(void);
	void __fastcall SetCReadOnly(bool Value);
	HIDESBASE MESSAGE void __fastcall WMCut(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMPaste(Messages::TMessage &Message);
	MESSAGE void __fastcall WMUndo(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMImeStartComposition(Messages::TMessage &Message);
	bool __fastcall GetDBReadOnlyState(void);
	
protected:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	virtual void __fastcall DataChange(System::TObject* Sender);
	void __fastcall DataChangeText(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Change(void);
	bool __fastcall EditCanModify(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall Reset(void);
	HIDESBASE MESSAGE void __fastcall WMCommand(Messages::TWMCommand &Msg);
	
public:
	virtual void __fastcall CutToClipboard(void);
	virtual void __fastcall PasteFromClipboard(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__fastcall virtual TElWideDBEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElWideDBEdit(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=GetCReadOnly, write=SetCReadOnly, default=0};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=FUnicodeMode, default=0};
	__property DisplayReadOnlyOptions;
	__property AlignBottom = {default=1};
	__property Multiline = {default=0};
	__property AutoSize = {default=1};
	__property Alignment = {default=0};
	__property Background;
	__property BorderSides = {default=15};
	__property CharCase = {default=0};
	__property UseBackground = {default=0};
	__property RightAlignedView = {default=0};
	__property PasswordChar;
	__property MaxLength = {default=0};
	__property Transparent = {default=0};
	__property FlatFocusedScrollBars = {default=0};
	__property WantTabs = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property TopMargin = {default=0};
	__property BorderStyle = {default=1};
	__property AutoSelect = {default=0};
	__property HandleDialogKeys = {default=0};
	__property HideSelection = {default=1};
	__property TabSpaces = {default=4};
	__property Lines = {stored=false};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property StressShortCut = {default=0};
	__property Text = {stored=false};
	__property ImageForm;
	__property ActiveBorderType = {default=1};
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property WordWrap = {default=0};
	__property ScrollBars = {default=0};
	__property VertScrollBarStyles;
	__property HorzScrollBarStyles;
	__property UseCustomScrollBars = {default=1};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=1};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=1};
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property BiDiMode;
	__property Cursor = {default=0};
	__property ImeMode = {default=3};
	__property ImeName;
	__property OnClick;
	__property OnDblClick;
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
	__property OnStartDrag;
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElWideDBEdit(HWND ParentWindow) : Eledits::TCustomElEdit(ParentWindow) { }
	
};


class DELPHICLASS TElWideDBMemo;
class PASCALIMPLEMENTATION TElWideDBMemo : public Eledits::TCustomElEdit
{
	typedef Eledits::TCustomElEdit inherited;
	
private:
	Classes::TShortCut FNullValueKey;
	bool FAutoDisplay;
	Dbctrls::TFieldDataLink* FDataLink;
	bool FFocused;
	bool FMemoLoaded;
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall SetAutoDisplay(bool Value);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall ActiveChange(System::TObject* Sender);
	void __fastcall DataChange(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	bool __fastcall GetCReadOnly(void);
	void __fastcall SetFocused(bool Value);
	void __fastcall SetCReadOnly(bool Value);
	void __fastcall UpdateData(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall WMCut(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMPaste(Messages::TMessage &Message);
	MESSAGE void __fastcall WMUndo(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMImeStartComposition(Messages::TMessage &Message);
	bool __fastcall GetDBReadOnlyState(void);
	
protected:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	virtual void __fastcall Change(void);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	HIDESBASE MESSAGE void __fastcall WMCommand(Messages::TWMCommand &Msg);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	
public:
	virtual void __fastcall CutToClipboard(void);
	virtual void __fastcall PasteFromClipboard(void);
	virtual void __fastcall LoadMemo(void);
	__fastcall virtual TElWideDBMemo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElWideDBMemo(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool AutoDisplay = {read=FAutoDisplay, write=SetAutoDisplay, default=1};
	__property bool ReadOnly = {read=GetCReadOnly, write=SetCReadOnly, default=0};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=FUnicodeMode, default=0};
	__property DisplayReadOnlyOptions;
	__property AutoSize = {default=1};
	__property Alignment = {default=0};
	__property Background;
	__property BorderSides = {default=15};
	__property CharCase = {default=0};
	__property UseBackground = {default=0};
	__property RightAlignedView = {default=0};
	__property PasswordChar;
	__property MaxLength = {default=0};
	__property Transparent = {default=0};
	__property FlatFocusedScrollBars = {default=0};
	__property WantTabs = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property TopMargin = {default=0};
	__property BorderStyle = {default=1};
	__property AutoSelect = {default=0};
	__property HandleDialogKeys = {default=0};
	__property HideSelection = {default=1};
	__property TabSpaces = {default=4};
	__property Lines = {stored=false};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property StressShortCut = {default=0};
	__property Text = {stored=false};
	__property ImageForm;
	__property ActiveBorderType = {default=1};
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property WordWrap = {default=0};
	__property ScrollBars = {default=0};
	__property VertScrollBarStyles;
	__property HorzScrollBarStyles;
	__property UseCustomScrollBars = {default=1};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=1};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=1};
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property BiDiMode;
	__property Cursor = {default=0};
	__property ImeMode = {default=3};
	__property ImeName;
	__property OnClick;
	__property OnDblClick;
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
	__property OnStartDrag;
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElWideDBMemo(HWND ParentWindow) : Eledits::TCustomElEdit(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<System::PResStringRec, 20> ElDBNavButtonsHint;
extern PACKAGE Classes::TAlignment __fastcall ChangeBiDiModeAlignment(Classes::TAlignment Alignment);
extern PACKAGE bool __fastcall DBCheckReadOnlyState(Dbctrls::TFieldDataLink* FDataLink);

}	/* namespace Eldbctrls */
using namespace Eldbctrls;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbctrlsHPP
