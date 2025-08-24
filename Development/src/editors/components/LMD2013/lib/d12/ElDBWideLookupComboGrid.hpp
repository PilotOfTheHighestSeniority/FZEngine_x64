// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbwidelookupcombogrid.pas' rev: 20.00

#ifndef EldbwidelookupcombogridHPP
#define EldbwidelookupcombogridHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Eldbctrls.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Eltreecombo.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Eleditcmds.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbwidelookupcombogrid
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElWideDBLookUpComboGridControl;
class DELPHICLASS TElWideDBLookupComboGrid;
class PASCALIMPLEMENTATION TElWideDBLookUpComboGridControl : public Dbctrls::TDBLookupControl
{
	typedef Dbctrls::TDBLookupControl inherited;
	
private:
	TElWideDBLookupComboGrid* FElDBWideLookupComboGrid;
	Classes::TNotifyEvent FSavedOnUpdateDataEvent;
	bool FUpdate;
	int FOldItemIndex;
	System::Variant FOldValue;
	Classes::TNotifyEvent FOldStateChange;
	
protected:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	virtual void __fastcall KeyValueChanged(void);
	virtual void __fastcall UpdateListFields(void);
	virtual void __fastcall ListLinkDataChanged(void);
	void __fastcall StateChange(System::TObject* Sender);
	void __fastcall SelectCurrent(void);
	bool __fastcall Select(int Value);
	void __fastcall UpdateData(System::TObject* Sender);
	void __fastcall SetUnicodeMode(Lmdeldbconst::TElDBUnicodeMode Value);
	
public:
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=SetUnicodeMode, default=0};
	
__published:
	__property NullValueKey = {default=0};
public:
	/* TDBLookupControl.Create */ inline __fastcall virtual TElWideDBLookUpComboGridControl(Classes::TComponent* AOwner) : Dbctrls::TDBLookupControl(AOwner) { }
	/* TDBLookupControl.Destroy */ inline __fastcall virtual ~TElWideDBLookUpComboGridControl(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElWideDBLookUpComboGridControl(HWND ParentWindow) : Dbctrls::TDBLookupControl(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElWideDBLookupComboGrid : public Eltreecombo::TCustomElTreeCombo
{
	typedef Eltreecombo::TCustomElTreeCombo inherited;
	
private:
	Dbctrls::TFieldDataLink* FDataLink;
	TElWideDBLookUpComboGridControl* FElDBWideLookupControl;
	int FKeyIndex;
	bool fNeedUpdate;
	int fSaveItemIndex;
	System::UnicodeString fListFieldNames;
	Lmdtypes::TLMDString FAutoCompletionBuf;
	bool FWReadOnly;
	System::TDateTime fLastAutoComletion;
	System::WideString FPressedKey;
	void __fastcall SetNullValueKey(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetNullValueKey(void);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall SetListSource(Db::TDataSource* Value);
	void __fastcall SetDataFieldName(const System::UnicodeString Value);
	void __fastcall SetListFieldName(const System::UnicodeString Value);
	void __fastcall SetKeyFieldName(const System::UnicodeString Value);
	void __fastcall SetKeyValue(const System::Variant &Value);
	void __fastcall SetListFieldIndex(int Value);
	void __fastcall SetSelected(int index, bool Value);
	bool __fastcall GetSelected(int index);
	Db::TField* __fastcall GetField(void);
	int __fastcall GetListFieldIndex(void);
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TDataSource* __fastcall GetListSource(void);
	System::UnicodeString __fastcall GetListFieldName();
	System::UnicodeString __fastcall GetDataFieldName();
	System::UnicodeString __fastcall GetKeyFieldName();
	System::Variant __fastcall GetKeyValue();
	bool __fastcall GetWReadOnly(void);
	void __fastcall SetWReadOnly(const bool Value);
	bool __fastcall GetDBReadOnlyState(void);
	
protected:
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall DblClickHandler(System::TObject* Sender);
	void __fastcall ActiveChange(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	virtual void __fastcall SetDropped(bool Value);
	virtual void __fastcall ProcessSelect(void);
	virtual Lmdtypes::TLMDString __fastcall GetDisplayText(Eltree::TElTreeItem* Item);
	void __fastcall ClearAutoCompletionData(void);
	void __fastcall SetFieldCount(int Value);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	virtual void __fastcall TriggerBeforeCommand(void * AData, System::WideChar AChar, Eleditcmds::TElCommand ACommand);
	HIDESBASE MESSAGE void __fastcall WMImeStartComposition(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMImeComposition(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Msg);
	void __fastcall SetUnicodeMode(Lmdeldbconst::TElDBUnicodeMode Value);
	virtual void __fastcall PaintText(Graphics::TCanvas* Canvas);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall TreeItemDelete(System::TObject* Sender, Eltree::TElTreeItem* Item);
	virtual void __fastcall DoAutoComplete(void);
	
public:
	__fastcall virtual TElWideDBLookupComboGrid(Classes::TComponent* AOwner);
	__fastcall virtual ~TElWideDBLookupComboGrid(void);
	void __fastcall UpdateData(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	__property System::Variant KeyValue = {read=GetKeyValue, write=SetKeyValue};
	__property int ListFieldIndex = {read=GetListFieldIndex, write=SetListFieldIndex, nodefault};
	__property Db::TField* Field = {read=GetField};
	__property bool Selected[int Index] = {read=GetSelected, write=SetSelected};
	__property AutoCompletion = {default=0};
	__property ShowLines = {default=1};
	__property ShowColumns = {default=1};
	__property TreeHorizontalLines = {default=1};
	__property VerticalLines = {default=1};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=GetNullValueKey, write=SetNullValueKey, default=0};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property Db::TDataSource* ListSource = {read=GetListSource, write=SetListSource};
	__property System::UnicodeString DataField = {read=GetDataFieldName, write=SetDataFieldName};
	__property System::UnicodeString ListField = {read=GetListFieldName, write=SetListFieldName};
	__property System::UnicodeString KeyField = {read=GetKeyFieldName, write=SetKeyFieldName};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=SetUnicodeMode, default=0};
	__property bool ReadOnly = {read=GetWReadOnly, write=SetWReadOnly, default=0};
	__property DisplayReadOnlyOptions;
	__property ButtonClickSound;
	__property ButtonDownSound;
	__property ButtonUpSound;
	__property ButtonSoundMap;
	__property ButtonEnabled = {default=1};
	__property ButtonShortcut = {default=0};
	__property ButtonTransparent = {default=0};
	__property ButtonThinFrame = {default=0};
	__property OnButtonClick;
	__property AltButtonCaption;
	__property AltButtonClickSound;
	__property AltButtonDownSound;
	__property AltButtonUpSound;
	__property AltButtonSoundMap;
	__property AltButtonColor = {default=-16777201};
	__property AltButtonDown = {default=0};
	__property AltButtonEnabled = {default=1};
	__property AltButtonFlat = {default=0};
	__property AltButtonGlyph;
	__property AltButtonHint;
	__property AltButtonIsSwitch = {default=0};
	__property AltButtonIcon;
	__property AltButtonNumGlyphs = {default=1};
	__property AltButtonPopupPlace = {default=0};
	__property AltButtonPosition = {default=1};
	__property AltButtonPullDownMenu;
	__property AltButtonShortcut = {default=0};
	__property AltButtonThinFrame = {default=0};
	__property AltButtonTransparent = {default=0};
	__property AltButtonUseIcon = {default=0};
	__property AltButtonVisible = {default=0};
	__property AltButtonWidth = {default=-1};
	__property OnAltButtonClick;
	__property TopMargin = {default=0};
	__property LeftMargin = {default=1};
	__property RightMargin = {default=1};
	__property AlignBottom = {default=1};
	__property AutoSelect = {default=0};
	__property AutoSize = {default=1};
	__property RightAlignedView = {default=0};
	__property BorderSides = {default=15};
	__property MaxLength = {default=0};
	__property Transparent = {default=0};
	__property WantTabs = {default=0};
	__property HandleDialogKeys = {default=0};
	__property HideSelection = {default=1};
	__property TabSpaces = {default=4};
	__property ImageForm;
	__property WordWrap = {default=0};
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property StressShortCut = {default=0};
	__property ActiveBorderType = {default=1};
	__property Flat = {default=0};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property Align = {default=0};
	__property Color = {default=-16777211};
	__property Ctl3D;
	__property Cursor = {default=0};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=1};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property Visible = {default=1};
	__property UseSystemMenu = {default=1};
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
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property BevelKind = {default=0};
	__property DoubleBuffered;
	__property DragKind = {default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElWideDBLookupComboGrid(HWND ParentWindow) : Eltreecombo::TCustomElTreeCombo(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::TDateTime cAutoCompletionTimeOut;

}	/* namespace Eldbwidelookupcombogrid */
using namespace Eldbwidelookupcombogrid;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbwidelookupcombogridHPP
