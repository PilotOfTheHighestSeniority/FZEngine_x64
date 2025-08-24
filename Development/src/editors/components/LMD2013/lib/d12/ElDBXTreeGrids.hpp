// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbxtreegrids.pas' rev: 20.00

#ifndef EldbxtreegridsHPP
#define EldbxtreegridsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Eldbtreeeditors.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elstrarray.hpp>	// Pascal unit
#include <Elxtree.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elxheader.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Elscrollbar.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Eldragdrop.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbxtreegrids
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS THackElXStylesDefsItem;
class PASCALIMPLEMENTATION THackElXStylesDefsItem : public Eldbxtree::TElXStylesDefsItem
{
	typedef Eldbxtree::TElXStylesDefsItem inherited;
	
public:
	/* TElXStylesDefsItem.Create */ inline __fastcall virtual THackElXStylesDefsItem(Classes::TCollection* Collection) : Eldbxtree::TElXStylesDefsItem(Collection) { }
	/* TElXStylesDefsItem.Destroy */ inline __fastcall virtual ~THackElXStylesDefsItem(void) { }
	
};


class DELPHICLASS TElDBXTreeGridColumns;
class DELPHICLASS TCustomElDBXTreeGrid;
class PASCALIMPLEMENTATION TElDBXTreeGridColumns : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	TCustomElDBXTreeGrid* Tree;
	
protected:
	void __fastcall SetDataSetName(System::UnicodeString DatasetName);
	System::UnicodeString __fastcall GetDataSetName();
	
public:
	__property System::UnicodeString DataSetName = {read=GetDataSetName, write=SetDataSetName};
	void __fastcall Add(System::UnicodeString FieldName, Lmdtypes::TLMDString HeaderTitle);
	void __fastcall Insert(System::UnicodeString FieldName, Lmdtypes::TLMDString HeaderTitle, int ColumnIndex = 0x0);
	void __fastcall Delete(int ColumnIndex = 0x0);
	System::UnicodeString __fastcall GetFieldNameByIndex(int ColumnIndex);
	void __fastcall SetFieldNameByIndex(int ColumnIndex, System::UnicodeString FieldName);
	void __fastcall AddAllFields(void);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDBXTreeGridColumns(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElDBXTreeGridColumns(void) : Classes::TPersistent() { }
	
};


class PASCALIMPLEMENTATION TCustomElDBXTreeGrid : public Eldbxtree::TCustomElDBXTree
{
	typedef Eldbxtree::TCustomElDBXTree inherited;
	
private:
	bool FgoAlwaysShowEditor;
	bool FgoRowSelect;
	bool FgoColMoving;
	bool FgoTabs;
	TElDBXTreeGridColumns* FColumns;
	void __fastcall SetgoRowSelect(bool Value);
	void __fastcall SetgoColMoving(bool Value);
	int __fastcall GetCol(void);
	void __fastcall SetCol(int Value);
	int __fastcall GetRow(void);
	void __fastcall SetRow(int Value);
	int __fastcall GetLeftCol(void);
	void __fastcall SetLeftCol(int Value);
	int __fastcall GetColCount(void);
	void __fastcall SetColCount(int Value);
	int __fastcall GetColWidths(int Index);
	void __fastcall SetColWidths(int Index, int Value);
	int __fastcall GetDefaultColWidth(void);
	void __fastcall SetDefaultColWidth(int Value);
	int __fastcall GetDefaultRowHeight(void);
	void __fastcall SetDefaultRowHeight(int Value);
	bool __fastcall GetEditorMode(void);
	void __fastcall SetEditorMode(bool Value);
	int __fastcall GetRowCount(void);
	int __fastcall GetTopRow(void);
	void __fastcall SetTopRow(int Value);
	bool __fastcall GetgoEditing(void);
	void __fastcall SetgoEditing(bool Value);
	
protected:
	bool FgoTabSkipNonEditable;
	bool FgoDeletion;
	virtual void __fastcall KeyDownTransfer(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	virtual Elxtree::TElXTreeView* __fastcall CreateView(void);
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Message);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Message);
	Elheader::TElHeaderSection* __fastcall GetNextTabSection(int SectionIndex, bool &ToNextItem);
	Elheader::TElHeaderSection* __fastcall GetPrevTabSection(int SectionIndex, bool &ToNextItem);
	__property bool goRowSelect = {read=FgoRowSelect, write=SetgoRowSelect, nodefault};
	__property bool goColMoving = {read=FgoColMoving, write=SetgoColMoving, default=1};
	__property bool goTabs = {read=FgoTabs, write=FgoTabs, nodefault};
	__property int ColCount = {read=GetColCount, write=SetColCount, default=5};
	__property int DefaultColWidth = {read=GetDefaultColWidth, write=SetDefaultColWidth, default=64};
	__property int DefaultRowHeight = {read=GetDefaultRowHeight, write=SetDefaultRowHeight, default=24};
	__property bool EditorMode = {read=GetEditorMode, write=SetEditorMode, nodefault};
	__property int RowCount = {read=GetRowCount, nodefault};
	__property bool goEditing = {read=GetgoEditing, write=SetgoEditing, default=1};
	__property bool goTabSkipNonEditable = {read=FgoTabSkipNonEditable, write=FgoTabSkipNonEditable, nodefault};
	__property bool goDeletion = {read=FgoDeletion, write=FgoDeletion, default=0};
	
public:
	virtual void __fastcall RebuildTree(bool KeepCurrentID);
	__fastcall virtual TCustomElDBXTreeGrid(Classes::TComponent* Owner);
	__fastcall virtual ~TCustomElDBXTreeGrid(void);
	Elheader::TElHeaderSection* __fastcall GetNextEditableSection(Elheader::TElHeaderSection* Section, bool GoForward);
	__property int Col = {read=GetCol, write=SetCol, nodefault};
	__property Header;
	__property int ColWidths[int Index] = {read=GetColWidths, write=SetColWidths};
	__property int LeftCol = {read=GetLeftCol, write=SetLeftCol, nodefault};
	__property int Row = {read=GetRow, write=SetRow, nodefault};
	__property int TopRow = {read=GetTopRow, write=SetTopRow, nodefault};
	
__published:
	__property TElDBXTreeGridColumns* Columns = {read=FColumns};
	__property VerticalLines = {default=1};
	__property HorizontalLines = {default=1};
public:
	/* TCustomElXTree.CreateClass */ inline __fastcall TCustomElDBXTreeGrid(Classes::TComponent* AOwner, Elxtree::TElXTreeItemClass ItemClass) : Eldbxtree::TCustomElDBXTree(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElDBXTreeGrid(HWND ParentWindow) : Eldbxtree::TCustomElDBXTree(ParentWindow) { }
	
};


typedef Eldbtreeeditors::TElDBTreeWideStringEdit TElDBXTreeWideStringEdit;

class DELPHICLASS TElDBXTreeTrickyInplaceEdit;
class PASCALIMPLEMENTATION TElDBXTreeTrickyInplaceEdit : public Eldbtreeeditors::TElDBTreeWideStringEdit
{
	typedef Eldbtreeeditors::TElDBTreeWideStringEdit inherited;
	
private:
	System::UnicodeString FDummyStr;
	
__published:
	__property System::UnicodeString Name = {read=FDummyStr};
	__property System::UnicodeString Tree = {read=FDummyStr};
public:
	/* TElDBTreeWideStringEdit.Create */ inline __fastcall virtual TElDBXTreeTrickyInplaceEdit(Classes::TComponent* AOwner) : Eldbtreeeditors::TElDBTreeWideStringEdit(AOwner) { }
	/* TElDBTreeWideStringEdit.Destroy */ inline __fastcall virtual ~TElDBXTreeTrickyInplaceEdit(void) { }
	
};


class DELPHICLASS TElDBXTreeStringGrid;
class PASCALIMPLEMENTATION TElDBXTreeStringGrid : public TCustomElDBXTreeGrid
{
	typedef TCustomElDBXTreeGrid inherited;
	
private:
	Lmdunicodestrings::TLMDWideStringArray* FCols;
	Lmdunicodestrings::TLMDWideStringArray* FRows;
	Eldbtreeeditors::TElDBTreeWideStringEdit* FEditor;
	Classes::TWndMethod FSavedEditWndProc;
	Classes::TStrings* __fastcall GetCols(int Index);
	Classes::TStrings* __fastcall GetRows(int Index);
	Lmdtypes::TLMDString __fastcall GetCells(int ACol, int ARow);
	void __fastcall SetCells(int ACol, int ARow, Lmdtypes::TLMDString Value);
	System::TObject* __fastcall GetObjects(int ACol, int ARow);
	void __fastcall SetObjects(int ACol, int ARow, System::TObject* Value);
	void __fastcall SetEditor(Eldbtreeeditors::TElDBTreeWideStringEdit* Value);
	
protected:
	bool FUseDefaultEditor;
	virtual void __fastcall TriggerInplaceEditorNeeded(Elxtree::TElXTreeItem* Item, int SectionIndex, Elheader::TElFieldType SupposedFieldType, Eltreeinplaceeditors::TElTreeInplaceEditor* &Editor);
	virtual void __fastcall OnFontChange(System::TObject* Sender);
	virtual void __fastcall KeyDownTransfer(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall EditorKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall EditWndProc(Messages::TMessage &Message);
	
public:
	__fastcall virtual TElDBXTreeStringGrid(Classes::TComponent* Owner);
	__fastcall virtual ~TElDBXTreeStringGrid(void);
	__property Classes::TStrings* Cols[int Index] = {read=GetCols};
	__property Classes::TStrings* Rows[int Index] = {read=GetRows};
	__property Lmdtypes::TLMDString Cells[int ACol][int ARow] = {read=GetCells, write=SetCells/*, default*/};
	__property System::TObject* Objects[int ACol][int ARow] = {read=GetObjects, write=SetObjects};
	__property Eldbtreeeditors::TElDBTreeWideStringEdit* Editor = {read=FEditor, write=SetEditor};
	
__published:
	__property UseThemeForSelection = {default=0};
	__property FixedTopRowNum;
	__property FixedBottomRowNum;
	__property FixedColNum;
	__property GutterWidth;
	__property DataSource;
	__property bool UseDefaultEditor = {read=FUseDefaultEditor, write=FUseDefaultEditor, default=0};
	__property IncrementalSearchTimeout = {default=500};
	__property IncrementalSearch = {default=0};
	__property MultiSelect = {default=0};
	__property ColCount = {default=5};
	__property RowCount;
	__property goRowSelect = {default=0};
	__property goColMoving = {default=1};
	__property goDeletion = {default=0};
	__property goEditing = {default=1};
	__property goTabs = {default=0};
	__property goTabSkipNonEditable = {default=0};
	__property DefaultColWidth = {default=64};
	__property DefaultRowHeight = {default=24};
	__property ActiveBorderType = {default=1};
	__property Align = {default=0};
	__property AutoLookup = {default=0};
	__property AutoResizeColumns = {default=1};
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property BevelKind = {default=0};
	__property DragKind = {default=0};
	__property DoubleBuffered = {default=1};
	__property AdjustMultilineHeight = {default=1};
	__property Background;
	__property BackgroundType = {default=2};
	__property LineHeight;
	__property BorderStyle = {default=1};
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property ChangeDelay = {default=500};
	__property ChangeStateImage = {default=0};
	__property CheckBoxFlat = {default=0};
	__property CheckBoxGlyph;
	__property CheckBoxSize = {default=15};
	__property Color = {default=-16777211};
	__property Cursor = {default=0};
	__property CustomCheckboxes = {default=0};
	__property CustomPlusMinus = {default=0};
	__property VertDivLinesColor = {default=-16777201};
	__property HorzDivLinesColor = {default=-16777201};
	__property DragAllowed = {default=0};
	__property DragTrgDrawMode = {default=2};
	__property DragType = {default=1};
	__property DragExpandDelay = {default=500};
	__property DragImageMode = {default=0};
	__property DrawFocusRect = {default=1};
	__property DragRectAcceptColor = {default=32768};
	__property DragRectDenyColor = {default=255};
	__property Enabled = {default=1};
	__property ExpandOnDragOver = {default=0};
	__property ExplorerEditMode = {default=0};
	__property FilteredVisibility = {default=0};
	__property Flat = {default=0};
	__property FlatFocusedScrollbars = {default=1};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property ForcedScrollBars = {default=0};
	__property Font = {stored=true};
	__property GradientStartColor = {default=0};
	__property GradientEndColor = {default=0};
	__property GradientSteps = {default=64};
	__property HeaderActiveFilterColor = {default=0};
	__property HeaderColor = {default=-16777201};
	__property HeaderHeight = {default=0};
	__property HeaderRowCount = {default=1};
	__property HeaderHotTrack = {default=1};
	__property HeaderInvertSortArrows = {default=0};
	__property HeaderUseTreeFont = {default=1};
	__property HeaderSections;
	__property HeaderFilterColor = {default=-16777198};
	__property HeaderFlat = {default=0};
	__property HeaderFont;
	__property HeaderImages;
	__property AlphaForHeaderImages;
	__property HeaderWrapCaptions = {default=0};
	__property BackGroundColor = {default=-16777211};
	__property HideFocusRect = {default=0};
	__property HideHintOnTimer = {default=0};
	__property HideHintOnMove = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property HideSelection = {default=0};
	__property HorizontalLines = {default=1};
	__property HideHorzScrollBar = {default=0};
	__property HideVertScrollBar = {default=0};
	__property Hint;
	__property HorzScrollBarStyles;
	__property HeaderImageForm;
	__property ImageForm;
	__property Images;
	__property Images2;
	__property AlphaForImages;
	__property AlphaForImages2;
	__property InactiveBorderType = {default=3};
	__property InplaceEditorDelay = {default=500};
	__property ItemIndent = {default=17};
	__property OnHTMLImageNeeded;
	__property OnLinkClick;
	__property LinkCursor = {default=-21};
	__property LinkColor = {default=16711680};
	__property LinkStyle = {default=4};
	__property LineBorderActiveColor = {default=0};
	__property LineBorderInactiveColor = {default=0};
	__property LinesColor = {default=-16777201};
	__property LinesStyle = {default=2};
	__property LineHintColor = {default=-16777211};
	__property LineHintMode = {default=1};
	__property LineHintTimeout = {default=3000};
	__property LockHeaderHeight = {default=1};
	__property MainTreeColumn = {default=0};
	__property MinusPicture;
	__property MoveFocusOnCollapse = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PlusMinusTransparent = {default=0};
	__property PlusPicture;
	__property PopupMenu;
	__property QuickEditMode = {default=0};
	__property RadioButtonGlyph;
	__property RightAlignedText = {default=0};
	__property RightAlignedView = {default=0};
	__property RightClickSelect = {default=1};
	__property ScrollbarOpposite = {default=0};
	__property HorzScrollTracking = {default=0};
	__property VertScrollTracking = {default=0};
	__property ShowButtons = {default=0};
	__property ShowCheckBoxes = {default=0};
	__property ShowEmptyImages = {default=0};
	__property ShowEmptyImages2 = {default=0};
	__property ShowHint;
	__property ShowImages = {default=0};
	__property ShowLines = {default=0};
	__property ShowRoot = {default=0};
	__property ShowRootButtons = {default=1};
	__property SortDir = {default=0};
	__property SortMode = {default=0};
	__property SortSection = {default=0};
	__property SortType = {default=1};
	__property StripedEvenColor;
	__property StripedItems = {default=0};
	__property StripedOddColor;
	__property Storage;
	__property StoragePath;
	__property StickyHeaderSections = {default=0};
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property UseCustomScrollBars = {default=1};
	__property VerticalLines = {default=1};
	__property VerticalLinesLong = {default=0};
	__property VertScrollBarStyles;
	__property Visible = {default=1};
	__property UseSystemHintColors = {default=0};
	__property TextColor = {default=-16777208};
	__property OnScroll;
	__property OnHeaderColumnClick;
	__property OnHeaderColumnDraw;
	__property OnHeaderColumnResize;
	__property OnHeaderColumnMove;
	__property OnHeaderLookup;
	__property OnHeaderLookupDone;
	__property OnHeaderResize;
	__property OnHeaderSectionExpand;
	__property OnHeaderSectionCollapse;
	__property OnHeaderSectionFilterCall;
	__property OnHeaderSectionAutoSize;
	__property OnHeaderSectionMeasure;
	__property OnHorzScrollDrawPart;
	__property OnHorzScrollHintNeeded;
	__property SelectColumn = {default=-1};
	__property OnAfterSelectionChange;
	__property OnChanging;
	__property OnDragTargetChange;
	__property OnItemChange;
	__property OnItemChanged;
	__property OnCellChange;
	__property OnItemPreDraw;
	__property OnItemDraw;
	__property OnResize;
	__property OnInplaceEditorNeeded;
	__property OnItemChecked;
	__property OnItemExpand;
	__property OnItemCollapse;
	__property OnItemExpanding;
	__property OnItemCollapsing;
	__property OnItemDeletion;
	__property OnItemCreated;
	__property OnItemFocused;
	__property OnShowLineHint;
	__property OnCompareItems;
	__property OnItemPicDraw;
	__property OnItemPicDraw2;
	__property OnItemPostDraw;
	__property OnHotTrack;
	__property OnSortBegin;
	__property OnSortEnd;
	__property OnItemSave;
	__property OnItemLoad;
	__property OnItemSelectedChange;
	__property OnCellStyleSave;
	__property OnCellStyleLoad;
	__property OnCellDeletion;
	__property OnVertScrollDrawPart;
	__property OnVertScrollHintNeeded;
	__property OnHeaderMouseDown;
	__property OnClick;
	__property OnEnter;
	__property OnExit;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnStartDrag;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnDblClick;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
	__property OnOleTargetDrag;
	__property OnOleTargetDrop;
	__property OnOleDragStart;
	__property OnOleDragFinish;
public:
	/* TCustomElXTree.CreateClass */ inline __fastcall TElDBXTreeStringGrid(Classes::TComponent* AOwner, Elxtree::TElXTreeItemClass ItemClass) : TCustomElDBXTreeGrid(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBXTreeStringGrid(HWND ParentWindow) : TCustomElDBXTreeGrid(ParentWindow) { }
	
};


class DELPHICLASS TElDBXTreeGridView;
class PASCALIMPLEMENTATION TElDBXTreeGridView : public Eldbxtree::TElDBXTreeView
{
	typedef Eldbxtree::TElDBXTreeView inherited;
	
protected:
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	HIDESBASE MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Message);
public:
	/* TElXTreeView.Create */ inline __fastcall virtual TElDBXTreeGridView(Classes::TComponent* Owner) : Eldbxtree::TElDBXTreeView(Owner) { }
	/* TElXTreeView.Destroy */ inline __fastcall virtual ~TElDBXTreeGridView(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBXTreeGridView(HWND ParentWindow) : Eldbxtree::TElDBXTreeView(ParentWindow) { }
	
};


class DELPHICLASS EElXDBTreeGridError;
class PASCALIMPLEMENTATION EElXDBTreeGridError : public Eltreeinplaceeditors::EElTreeError
{
	typedef Eltreeinplaceeditors::EElTreeError inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElXDBTreeGridError(const System::UnicodeString Msg) : Eltreeinplaceeditors::EElTreeError(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElXDBTreeGridError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Eltreeinplaceeditors::EElTreeError(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElXDBTreeGridError(int Ident)/* overload */ : Eltreeinplaceeditors::EElTreeError(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElXDBTreeGridError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Eltreeinplaceeditors::EElTreeError(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElXDBTreeGridError(const System::UnicodeString Msg, int AHelpContext) : Eltreeinplaceeditors::EElTreeError(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElXDBTreeGridError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Eltreeinplaceeditors::EElTreeError(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElXDBTreeGridError(int Ident, int AHelpContext)/* overload */ : Eltreeinplaceeditors::EElTreeError(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElXDBTreeGridError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Eltreeinplaceeditors::EElTreeError(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElXDBTreeGridError(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbxtreegrids */
using namespace Eldbxtreegrids;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbxtreegridsHPP
