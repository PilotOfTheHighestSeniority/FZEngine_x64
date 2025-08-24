// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbtree.pas' rev: 20.00

#ifndef EldbtreeHPP
#define EldbtreeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elscrollbar.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbtree
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBTreeItem;
typedef void __fastcall (__closure *TElOnActivateLevel)(System::TObject* Sender, TElDBTreeItem* Parent);

typedef void __fastcall (__closure *TElOnItemChangedEvent)(TElDBTreeItem* AItem);

typedef void __fastcall (__closure *TElOnItemCreated)(TElDBTreeItem* Item);

typedef void __fastcall (__closure *TElOnCustomColumnDataNeed)(System::TObject* Sender, TElDBTreeItem* Item, int SectionNumber, System::Variant &UserData, bool &IsPicture);

#pragma option push -b-
enum TElCustomEvent { elSetModify, elSetRelActive, elRecordChange, elUserDefined, elRelDeleted, elRelAdded, elRelSetChanged, elSetRelRefresh };
#pragma option pop

class DELPHICLASS TElTreeDataLink;
class DELPHICLASS TCustomElDBTree;
class PASCALIMPLEMENTATION TElTreeDataLink : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	System::UnicodeString FDataSetName;
	TCustomElDBTree* FTreeView;
	
protected:
	virtual void __fastcall NotifyControl(TElCustomEvent Event, int UserTag);
	
public:
	__fastcall TElTreeDataLink(TCustomElDBTree* ATreeView);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElTreeDataLink(void) { }
	
};


typedef System::UnicodeString TElMasterField;

typedef System::UnicodeString TElDetailField;

typedef System::UnicodeString TElDetailDisplayField;

class DELPHICLASS TSourceDataLink;
class DELPHICLASS TElRelationsItem;
class DELPHICLASS TElRelDataSource;
class PASCALIMPLEMENTATION TSourceDataLink : public Db::TDataLink
{
	typedef Db::TDataLink inherited;
	
private:
	TElRelationsItem* FElRelationsItem;
	TElRelDataSource* FElRelDataSource;
	
protected:
	virtual void __fastcall ActiveChanged(void);
	virtual void __fastcall DataSetChanged(void);
	
public:
	__fastcall TSourceDataLink(TElRelDataSource* AElRelDataSource, TElRelationsItem* AElRelationsItem);
public:
	/* TDataLink.Destroy */ inline __fastcall virtual ~TSourceDataLink(void) { }
	
};


class PASCALIMPLEMENTATION TElRelationsItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	bool FActive;
	int FActiveOnLevel;
	Db::TDataSetNotifyEvent FAfterRefresh;
	bool FDenyLookSetPosition;
	TSourceDataLink* FDetailDataLink;
	Db::TDataSource* FDetailDataSource;
	TElDetailDisplayField FDetailDisplayField;
	TElDetailField FDetailField;
	Db::TDataSource* FMasterDataSource;
	TElMasterField FMasterField;
	System::UnicodeString FOldFilter;
	bool FOldFiltering;
	Db::TDataSet* __fastcall GetDetailDataSet(void);
	Db::TDataSet* __fastcall GetMasterDataSet(void);
	void __fastcall SetAfterRefresh(Db::TDataSet* ADataset);
	void __fastcall SetDenyLookSetPosition(bool Value);
	void __fastcall SetDetailDataSet(Db::TDataSet* ADataSet);
	void __fastcall SetDetailDisplayField(TElDetailDisplayField AField);
	void __fastcall SetDetailField(TElDetailField AField);
	void __fastcall SetMasterDataSet(Db::TDataSet* ADataSet);
	void __fastcall SetMasterField(TElMasterField AField);
	
public:
	__fastcall virtual TElRelationsItem(Classes::TCollection* Collection);
	__fastcall virtual ~TElRelationsItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	Db::TDataSource* __fastcall GetDetailDataSource(void);
	Db::TDataSource* __fastcall GetMasterDataSource(void);
	
__published:
	__property bool Active = {read=FActive, write=FActive, default=1};
	__property int ActiveOnLevel = {read=FActiveOnLevel, write=FActiveOnLevel, default=-1};
	__property bool DenyLookSetPosition = {read=FDenyLookSetPosition, write=SetDenyLookSetPosition, default=0};
	__property Db::TDataSet* DetailDataSet = {read=GetDetailDataSet, write=SetDetailDataSet};
	__property TElDetailDisplayField DetailDisplayField = {read=FDetailDisplayField, write=SetDetailDisplayField};
	__property TElDetailField DetailField = {read=FDetailField, write=SetDetailField};
	__property Db::TDataSet* MasterDataSet = {read=GetMasterDataSet, write=SetMasterDataSet};
	__property TElMasterField MasterField = {read=FMasterField, write=SetMasterField};
};


class DELPHICLASS TElRelations;
class PASCALIMPLEMENTATION TElRelations : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElRelationsItem* operator[](int Index) { return Items[Index]; }
	
private:
	TElRelDataSource* FElRelDataSource;
	HIDESBASE TElRelationsItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, TElRelationsItem* Value);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	
public:
	__fastcall TElRelations(TElRelDataSource* AElRelDataSource, Classes::TCollectionItemClass ItemClass);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall EndUpdate(void);
	__property TElRelDataSource* DataSource = {read=FElRelDataSource};
	__property TElRelationsItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TElRelations(void) { }
	
};


typedef System::UnicodeString TElDataField;

class PASCALIMPLEMENTATION TElRelDataSource : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Db::TDataSetNotifyEvent FAfterRefresh;
	TElDataField FDataField;
	bool FDenyLookSetPosition;
	System::UnicodeString FFilter;
	bool FFiltered;
	bool FOwnFilter;
	TElRelations* FRelations;
	TSourceDataLink* FRootDataLink;
	Db::TDataSource* FRootDataSource;
	Classes::TList* FTreeDataLinks;
	Db::TDataSet* __fastcall GetRootDataSet(void);
	virtual void __fastcall SetAfterRefresh(Db::TDataSet* ADataset);
	void __fastcall SetDataField(const TElDataField Value);
	void __fastcall SetDenyLookSetPosition(bool Value);
	void __fastcall SetFilter(const System::UnicodeString Value);
	void __fastcall SetFiltered(const bool Value);
	void __fastcall SetRelations(TElRelations* Value);
	void __fastcall SetRootDataSet(Db::TDataSet* ADataSet);
	
public:
	__fastcall virtual TElRelDataSource(Classes::TComponent* AOwner);
	__fastcall virtual ~TElRelDataSource(void);
	Db::TDataSource* __fastcall GetRootDataSource(void);
	virtual void __fastcall NotifyLinks(TElCustomEvent Event, int UserTag);
	virtual void __fastcall RegisterLink(TElTreeDataLink* ALink);
	virtual void __fastcall UnRegisterLink(TElTreeDataLink* ALink);
	
__published:
	__property Db::TDataSet* DataSet = {read=GetRootDataSet, write=SetRootDataSet};
	__property bool DenyLookSetPosition = {read=FDenyLookSetPosition, write=SetDenyLookSetPosition, default=0};
	__property System::UnicodeString Filter = {read=FFilter, write=SetFilter};
	__property bool Filtered = {read=FFiltered, write=SetFiltered, default=0};
	__property bool OwnFilter = {read=FOwnFilter, write=FOwnFilter, default=1};
	__property TElRelations* Relations = {read=FRelations, write=SetRelations};
	__property TElDataField RootDataField = {read=FDataField, write=SetDataField};
};


class DELPHICLASS TElTreeItemDataLink;
class PASCALIMPLEMENTATION TElTreeItemDataLink : public Db::TDataLink
{
	typedef Db::TDataLink inherited;
	
private:
	TElDBTreeItem* FElDBTreeItem;
	
protected:
	virtual void __fastcall RecordChanged(Db::TField* Field);
	
public:
	__fastcall TElTreeItemDataLink(TElDBTreeItem* AElDBTreeItem);
public:
	/* TDataLink.Destroy */ inline __fastcall virtual ~TElTreeItemDataLink(void) { }
	
};


class PASCALIMPLEMENTATION TElDBTreeItem : public Eltree::TElTreeItem
{
	typedef Eltree::TElTreeItem inherited;
	
private:
	HIDESBASE TElDBTreeItem* __fastcall GetAncestor(void);
	
protected:
	Sysutils::TBytes FBookmark;
	bool FChangingItem;
	System::UnicodeString FCheckBoxField;
	bool FCheckBoxFromBase;
	System::UnicodeString FDataField;
	TElTreeItemDataLink* FDataLink;
	bool FDenyLookSetPosition;
	System::UnicodeString FDetailField;
	System::UnicodeString FEditingField;
	System::UnicodeString FHintField;
	bool FHintFromBase;
	System::UnicodeString FImage2Index;
	System::UnicodeString FImageIndex;
	bool FImagesFromBase;
	bool FMarker;
	System::UnicodeString FMasterField;
	Lmdtypes::TLMDString FMasterValue;
	Lmdtypes::TLMDString FPattern;
	int FRecNum;
	int FRelIndex;
	System::UnicodeString FStImage2Index;
	System::UnicodeString FStImageIndex;
	HIDESBASE void __fastcall DeleteChild(void);
	HIDESBASE TElDBTreeItem* __fastcall GetItems(int Index);
	HIDESBASE TCustomElDBTree* __fastcall GetOwner(void);
	HIDESBASE TElDBTreeItem* __fastcall GetParent(void);
	HIDESBASE Lmdtypes::TLMDString __fastcall GetText();
	System::UnicodeString __fastcall GetCheckBoxField();
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall SetStyle(void);
	virtual void __fastcall SetText(Lmdtypes::TLMDString Value);
	__property bool CheckBoxFromBase = {read=FCheckBoxFromBase, write=FCheckBoxFromBase, nodefault};
	__property System::UnicodeString DataField = {read=FDataField, write=FDataField};
	__property System::UnicodeString DetailField = {read=FDetailField, write=FDetailField};
	__property System::UnicodeString HintField = {read=FHintField, write=FHintField};
	__property bool HintFromBase = {read=FHintFromBase, write=FHintFromBase, nodefault};
	__property System::UnicodeString Image2IndexField = {read=FImage2Index, write=FImage2Index};
	__property System::UnicodeString ImageIndexField = {read=FImageIndex, write=FImageIndex};
	__property bool ImagesFromBase = {read=FImagesFromBase, write=FImagesFromBase, nodefault};
	__property System::UnicodeString MasterField = {read=FMasterField, write=FMasterField};
	__property System::UnicodeString StateImage2IndexField = {read=FStImage2Index, write=FStImage2Index};
	__property System::UnicodeString StateImageIndexField = {read=FStImageIndex, write=FStImageIndex};
	
public:
	Db::TDataSource* __fastcall GetDataSource(void);
	Eltree::PElTreeItemStaticData __fastcall GetStaticData(void);
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__fastcall virtual TElDBTreeItem(Eltree::TCustomElTree* AOwner);
	__fastcall virtual ~TElDBTreeItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall Delete(void);
	HIDESBASE TElDBTreeItem* __fastcall GetChildByIndex(int index);
	HIDESBASE TElDBTreeItem* __fastcall GetFirstChild(void);
	HIDESBASE TElDBTreeItem* __fastcall GetFirstSibling(void);
	HIDESBASE TElDBTreeItem* __fastcall GetFirstVisibleChild(void);
	HIDESBASE TElDBTreeItem* __fastcall GetLastChild(void);
	HIDESBASE TElDBTreeItem* __fastcall GetLastSibling(void);
	HIDESBASE TElDBTreeItem* __fastcall GetLastSubItem(void);
	HIDESBASE virtual TElDBTreeItem* __fastcall GetNext(void);
	HIDESBASE TElDBTreeItem* __fastcall GetNextChild(TElDBTreeItem* Child);
	HIDESBASE TElDBTreeItem* __fastcall GetNextSibling(void);
	HIDESBASE TElDBTreeItem* __fastcall GetNextVisible(void);
	HIDESBASE virtual TElDBTreeItem* __fastcall GetPrev(void);
	HIDESBASE TElDBTreeItem* __fastcall GetPrevChild(TElDBTreeItem* Child);
	HIDESBASE TElDBTreeItem* __fastcall GetPrevSibling(void);
	HIDESBASE TElDBTreeItem* __fastcall GetPrevVisible(void);
	HIDESBASE void __fastcall MoveTo(TElDBTreeItem* NewParent);
	HIDESBASE void __fastcall MoveToIns(TElDBTreeItem* NewParent, int AnIndex);
	HIDESBASE void __fastcall MoveToItem(TElDBTreeItem* Item, Eltreeinplaceeditors::TNodeAttachMode Mode);
	void __fastcall Refresh(void);
	__property TElDBTreeItem* Ancestor = {read=GetAncestor};
	__property Sysutils::TBytes Bookmark = {read=FBookmark};
	__property TElDBTreeItem* Children[int Index] = {read=GetItems};
	__property System::UnicodeString EditingField = {read=FEditingField};
	__property TElDBTreeItem* Item[int Index] = {read=GetItems};
	__property Lmdtypes::TLMDString MasterValue = {read=FMasterValue};
	__property TCustomElDBTree* Owner = {read=GetOwner};
	__property TElDBTreeItem* Parent = {read=GetParent};
	__property int RelationIndex = {read=FRelIndex, nodefault};
	__property Lmdtypes::TLMDString Text = {read=GetText, write=SetText};
	__property TCustomElDBTree* TreeView = {read=GetOwner};
	__property System::UnicodeString CheckBoxField = {read=GetCheckBoxField};
};


class DELPHICLASS TElDBTreeItems;
class PASCALIMPLEMENTATION TElDBTreeItems : public Eltree::TElTreeItems
{
	typedef Eltree::TElTreeItems inherited;
	
public:
	TElDBTreeItem* operator[](int Index) { return Item[Index]; }
	
private:
	TElDBTreeItem* __fastcall GetDBItem(int Index);
	TElDBTreeItem* __fastcall GetDBRootItem(int Index);
	TElDBTreeItem* __fastcall GetDBVisItem(int Index);
	
public:
	virtual Eltree::TElTreeItem* __fastcall Add(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text);
	virtual Eltree::TElTreeItem* __fastcall AddChild(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text);
	virtual Eltree::TElTreeItem* __fastcall AddChildFirst(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text);
	virtual Eltree::TElTreeItem* __fastcall AddChildObject(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text, void * Ptr);
	virtual Eltree::TElTreeItem* __fastcall AddChildObjectFirst(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text, void * Ptr);
	virtual Eltree::TElTreeItem* __fastcall AddFirst(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text);
	HIDESBASE Eltree::TElTreeItem* __fastcall AddItem(Eltree::TElTreeItem* Parent);
	HIDESBASE Eltree::TElTreeItem* __fastcall AddLastItem(Eltree::TElTreeItem* Parent);
	virtual Eltree::TElTreeItem* __fastcall AddObject(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text, void * Ptr);
	virtual Eltree::TElTreeItem* __fastcall AddObjectFirst(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text, void * Ptr);
	HIDESBASE void __fastcall Clear(void);
	virtual void __fastcall Delete(Eltree::TElTreeItem* Item);
	HIDESBASE void __fastcall DeleteItem(Eltree::TElTreeItem* Child);
	virtual Eltree::TElTreeItem* __fastcall Insert(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text);
	virtual Eltree::TElTreeItem* __fastcall InsertAfter(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text);
	virtual Eltree::TElTreeItem* __fastcall InsertAfterObject(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text, void * Ptr);
	HIDESBASE Eltree::TElTreeItem* __fastcall InsertItem(int Index, Eltree::TElTreeItem* Parent);
	virtual Eltree::TElTreeItem* __fastcall InsertObject(Eltree::TElTreeItem* Item, Lmdtypes::TLMDString Text, void * Ptr);
	HIDESBASE void __fastcall LoadFromFile(System::UnicodeString FileName);
	HIDESBASE void __fastcall LoadFromStream(Classes::TStream* Stream);
	HIDESBASE void __fastcall LoadFromStringList(Classes::TStrings* Strings);
	HIDESBASE void __fastcall LoadFromWideStringList(Classes::TStrings* Strings);
	HIDESBASE void __fastcall SetItem(int Index, Eltree::TElTreeItem* Value);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	HIDESBASE TElDBTreeItem* __fastcall GetFirstNode(void);
	__property TElDBTreeItem* Item[int Index] = {read=GetDBItem/*, default*/};
	__property TElDBTreeItem* ItemAsVis[int Index] = {read=GetDBVisItem};
	__property TElDBTreeItem* RootItem[int Index] = {read=GetDBRootItem};
public:
	/* TElTreeItems.Create */ inline __fastcall virtual TElDBTreeItems(Eltree::TCustomElTree* AOwner) : Eltree::TElTreeItems(AOwner) { }
	/* TElTreeItems.CreateClass */ inline __fastcall TElDBTreeItems(Eltree::TCustomElTree* AOwner, Eltree::TElTreeItemClass ItemClass) : Eltree::TElTreeItems(AOwner, ItemClass) { }
	/* TElTreeItems.Destroy */ inline __fastcall virtual ~TElDBTreeItems(void) { }
	
};


class DELPHICLASS TElStylesDefsItem;
class PASCALIMPLEMENTATION TElStylesDefsItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
protected:
	bool FAllowEdit;
	Graphics::TColor FBkColor;
	bool FBold;
	Eltreeinplaceeditors::TElItemBorderStyle FBorderStyle;
	Lmdtypes::TLMDString FCaption;
	System::UnicodeString FCheckBox;
	bool FCheckBoxEnabled;
	Graphics::TColor FColor;
	System::UnicodeString FDataField;
	Classes::TStringList* FDataFields;
	bool FHasColumn;
	Db::TDataLink* FDataLink;
	bool FDrawHLine;
	bool FEnabled;
	bool FForceButtons;
	int FHeight;
	bool FHidden;
	System::UnicodeString FHint;
	System::UnicodeString FHintField;
	bool FHintIsHTML;
	System::UnicodeString FImage;
	System::UnicodeString FImage2;
	int FImageIndex;
	int FImageIndex2;
	bool FImagesFromBase;
	int FIndentAdjust;
	bool FInDesign;
	bool FIsHTML;
	bool FItalic;
	bool FMultiline;
	bool FOwnerHeight;
	bool FParentColors;
	bool FParentStyle;
	Lmdtypes::TLMDString FPattern;
	Graphics::TColor FRowBkColor;
	bool FShowCaption;
	bool FShowCheckBox;
	System::UnicodeString FStImage;
	System::UnicodeString FStImage2;
	int FStImageIndex;
	int FStImageIndex2;
	Graphics::TColor FStrikedLineColor;
	bool FStrikedOutLine;
	bool FStrikeout;
	System::UnicodeString FStyleCaption;
	bool FSuppressButtons;
	bool FSuppressLines;
	bool FUnderlined;
	bool FUseBkColor;
	bool FUsePattern;
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	Classes::TStringList* __fastcall GetDataFields(void);
	System::UnicodeString __fastcall GetDataSetName();
	void __fastcall ReadParentStyle(Classes::TReader* Reader);
	void __fastcall SetAllowEdit(bool Value);
	void __fastcall SetBkColor(Graphics::TColor Value);
	void __fastcall SetBold(bool Value);
	void __fastcall SetBorderStyle(Eltreeinplaceeditors::TElItemBorderStyle Value);
	void __fastcall SetCaption(Lmdtypes::TLMDString Value);
	void __fastcall SetCheckBox(const System::UnicodeString Value);
	void __fastcall SetCheckBoxEnabled(bool Value);
	void __fastcall SetColor(Graphics::TColor Value);
	void __fastcall SetDataFields(Classes::TStringList* Value);
	void __fastcall SetDrawHLine(bool Value);
	void __fastcall SetEnabled(bool Value);
	void __fastcall SetForceButtons(bool Value);
	void __fastcall SetHeight(int Value);
	void __fastcall SetHidden(bool Value);
	void __fastcall SetHint(const System::UnicodeString Value);
	void __fastcall SetHintField(const System::UnicodeString Value);
	void __fastcall SetHintIsHTML(bool Value);
	void __fastcall SetImage(const System::UnicodeString Value);
	void __fastcall SetImage2(const System::UnicodeString Value);
	void __fastcall SetImageIndex(int Value);
	void __fastcall SetImageIndex2(int Value);
	void __fastcall SetImagesFromBase(bool Value);
	void __fastcall SetIndentAdjust(int Value);
	void __fastcall SetIsHTML(bool Value);
	void __fastcall SetItalic(bool Value);
	void __fastcall SetMultiline(bool Value);
	void __fastcall SetOwnerHeight(bool Value);
	void __fastcall SetParentColors(bool Value);
	void __fastcall SetParentStyle(bool Value);
	void __fastcall SetPattern(Lmdtypes::TLMDString Value);
	void __fastcall SetRowBkColor(Graphics::TColor Value);
	void __fastcall SetShowCaption(bool Value);
	void __fastcall SetShowCheckBox(bool Value);
	void __fastcall SetStateImageIndex(int Value);
	void __fastcall SetStateImageIndex2(int Value);
	void __fastcall SetStImage(const System::UnicodeString Value);
	void __fastcall SetStImage2(const System::UnicodeString Value);
	void __fastcall SetStrikedLineColor(Graphics::TColor Value);
	void __fastcall SetStrikedOutLine(bool Value);
	void __fastcall SetStrikeout(bool Value);
	void __fastcall SetStyleCaption(const System::UnicodeString Value);
	void __fastcall SetSuppressButtons(bool Value);
	void __fastcall SetSuppressLines(bool Value);
	void __fastcall SetUnderlined(bool Value);
	void __fastcall SetUseBkColor(bool Value);
	void __fastcall SetUsePattern(bool Value);
	void __fastcall SetHasColumn(bool Value);
	
public:
	__fastcall virtual TElStylesDefsItem(Classes::TCollection* Collection);
	__fastcall virtual ~TElStylesDefsItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property Db::TDataLink* DataLink = {read=FDataLink};
	__property bool InDesign = {read=FInDesign, nodefault};
	__property System::UnicodeString DataField = {read=FDataField};
	__property System::UnicodeString DataSetName = {read=GetDataSetName};
	
__published:
	__property bool AllowEdit = {read=FAllowEdit, write=SetAllowEdit, nodefault};
	__property Graphics::TColor BkColor = {read=FBkColor, write=SetBkColor, nodefault};
	__property bool Bold = {read=FBold, write=SetBold, nodefault};
	__property Eltreeinplaceeditors::TElItemBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, nodefault};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property System::UnicodeString CheckBox = {read=FCheckBox, write=SetCheckBox};
	__property bool CheckBoxEnabled = {read=FCheckBoxEnabled, write=SetCheckBoxEnabled, nodefault};
	__property Graphics::TColor Color = {read=FColor, write=SetColor, nodefault};
	__property Classes::TStringList* DataFields = {read=GetDataFields, write=SetDataFields};
	__property bool DrawHLine = {read=FDrawHLine, write=SetDrawHLine, nodefault};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=0};
	__property bool ForceButtons = {read=FForceButtons, write=SetForceButtons, nodefault};
	__property int Height = {read=FHeight, write=SetHeight, nodefault};
	__property bool Hidden = {read=FHidden, write=SetHidden, nodefault};
	__property System::UnicodeString Hint = {read=FHint, write=SetHint};
	__property System::UnicodeString HintField = {read=FHintField, write=SetHintField};
	__property bool HintIsHTML = {read=FHintIsHTML, write=SetHintIsHTML, nodefault};
	__property System::UnicodeString Image = {read=FImage, write=SetImage};
	__property System::UnicodeString Image2 = {read=FImage2, write=SetImage2};
	__property int ImageIndex = {read=FImageIndex, write=SetImageIndex, nodefault};
	__property int ImageIndex2 = {read=FImageIndex2, write=SetImageIndex2, nodefault};
	__property bool ImagesFromBase = {read=FImagesFromBase, write=SetImagesFromBase, nodefault};
	__property int IndentAdjust = {read=FIndentAdjust, write=SetIndentAdjust, nodefault};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, nodefault};
	__property bool Italic = {read=FItalic, write=SetItalic, nodefault};
	__property bool Multiline = {read=FMultiline, write=SetMultiline, nodefault};
	__property bool OwnerHeight = {read=FOwnerHeight, write=SetOwnerHeight, nodefault};
	__property bool ParentColors = {read=FParentColors, write=SetParentColors, nodefault};
	__property bool ParentFontStyle = {read=FParentStyle, write=SetParentStyle, nodefault};
	__property Lmdtypes::TLMDString Pattern = {read=FPattern, write=SetPattern};
	__property Graphics::TColor RowBkColor = {read=FRowBkColor, write=SetRowBkColor, nodefault};
	__property bool ShowCaption = {read=FShowCaption, write=SetShowCaption, nodefault};
	__property bool ShowCheckBox = {read=FShowCheckBox, write=SetShowCheckBox, nodefault};
	__property int StateImageIndex = {read=FStImageIndex, write=SetStateImageIndex, nodefault};
	__property int StateImageIndex2 = {read=FStImageIndex2, write=SetStateImageIndex2, nodefault};
	__property System::UnicodeString StImage = {read=FStImage, write=SetStImage};
	__property System::UnicodeString StImage2 = {read=FStImage2, write=SetStImage2};
	__property Graphics::TColor StrikedLineColor = {read=FStrikedLineColor, write=SetStrikedLineColor, nodefault};
	__property bool StrikedOutLine = {read=FStrikedOutLine, write=SetStrikedOutLine, nodefault};
	__property bool Strikeout = {read=FStrikeout, write=SetStrikeout, nodefault};
	__property System::UnicodeString StyleCaption = {read=FStyleCaption, write=SetStyleCaption};
	__property bool SuppressButtons = {read=FSuppressButtons, write=SetSuppressButtons, nodefault};
	__property bool SuppressLines = {read=FSuppressLines, write=SetSuppressLines, nodefault};
	__property bool Underlined = {read=FUnderlined, write=SetUnderlined, nodefault};
	__property bool UseBkColor = {read=FUseBkColor, write=SetUseBkColor, nodefault};
	__property bool UsePattern = {read=FUsePattern, write=SetUsePattern, default=0};
	__property bool HasColumn = {read=FHasColumn, write=SetHasColumn, nodefault};
};


class DELPHICLASS TElStylesDefs;
class PASCALIMPLEMENTATION TElStylesDefs : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElStylesDefsItem* operator[](int Index) { return Items[Index]; }
	
private:
	bool FCanAppend;
	TCustomElDBTree* FCustomElDBTree;
	HIDESBASE TElStylesDefsItem* __fastcall GetItem(int Index);
	HIDESBASE void __fastcall SetItem(int Index, TElStylesDefsItem* Value);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	
public:
	__fastcall TElStylesDefs(TCustomElDBTree* ACustomElDBTree, Classes::TCollectionItemClass ItemClass);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	HIDESBASE TElStylesDefsItem* __fastcall Add(void);
	HIDESBASE void __fastcall Delete(int Index);
	__property TElStylesDefsItem* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
	__property TCustomElDBTree* Tree = {read=FCustomElDBTree};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TElStylesDefs(void) { }
	
};


class DELPHICLASS TElCustomDataLink;
class PASCALIMPLEMENTATION TElCustomDataLink : public Db::TDataLink
{
	typedef Db::TDataLink inherited;
	
private:
	System::UnicodeString FOldFilter;
	bool FOldFiltered;
	int FRecCount;
	TCustomElDBTree* FTree;
	
protected:
	virtual void __fastcall ActiveChanged(void);
	virtual void __fastcall RecordChanged(Db::TField* Field);
	
public:
	__fastcall TElCustomDataLink(void);
public:
	/* TDataLink.Destroy */ inline __fastcall virtual ~TElCustomDataLink(void) { }
	
};


class DELPHICLASS TElDBTreeView;
class PASCALIMPLEMENTATION TElDBTreeView : public Eltree::TElTreeView
{
	typedef Eltree::TElTreeView inherited;
	
protected:
	virtual void __fastcall EditOperationAccepted(void);
	virtual void __fastcall EditOperationCancelled(void);
public:
	/* TElTreeView.Create */ inline __fastcall virtual TElDBTreeView(Classes::TComponent* Owner) : Eltree::TElTreeView(Owner) { }
	/* TElTreeView.Destroy */ inline __fastcall virtual ~TElDBTreeView(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBTreeView(HWND ParentWindow) : Eltree::TElTreeView(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TCustomElDBTree : public Eltree::TCustomElTree
{
	typedef Eltree::TCustomElTree inherited;
	
private:
	bool FNoRebuildOnDataChange;
	bool FCustomDataEditing;
	int FCustomSectionNum;
	TElDBTreeItem* __fastcall GetDBDropTarget(void);
	TElDBTreeItem* __fastcall GetDBSelected(void);
	TElDBTreeItem* __fastcall GetDBTopItem(void);
	TElDBTreeItem* __fastcall GetDBTrackItem(void);
	void __fastcall SetDBSelected(const TElDBTreeItem* Value);
	void __fastcall SetDBTopItem(const TElDBTreeItem* Value);
	void __fastcall SetPrebuildLevelCount(const int Value);
	Lmdtypes::TLMDString __fastcall ParsePattern(Lmdtypes::TLMDString Pattern, Db::TDataSet* ADataSet);
	System::WideString __fastcall GetWideStringText(Db::TField* Field);
	
protected:
	bool FChanging;
	bool FCheckField;
	TElTreeDataLink* FDataLink;
	TElDBTreeItem* FDragItem;
	bool FGlobalChange;
	bool FInserting;
	Classes::TList* FListOfSets;
	int FMaxLevelCount;
	TElOnActivateLevel FOnActivateLevel;
	Classes::TNotifyEvent FOnAfterRebuildTree;
	TElOnCustomColumnDataNeed FOnCustomColumnDataNeed;
	TElOnItemChangedEvent FOnItemChanged;
	TElOnItemCreated FOnItemCreated;
	Controls::TEndDragEvent FOnMyDrag;
	Controls::TDragOverEvent FOnMyOver;
	Controls::TStartDragEvent FOnMyStartDrag;
	int FPrebuildLevelCount;
	TElRelDataSource* FSource;
	TElStylesDefs* FStylesDefs;
	Lmdeldbconst::TElTableName FTablRelName;
	Lmdeldbconst::TElDBUnicodeMode FUnicodeMode;
	void __fastcall CheckField(Db::TField* Field);
	virtual TElDBTreeItem* __fastcall CreateNewItemInRoot(void);
	virtual Eltree::TElTreeView* __fastcall CreateView(void);
	virtual Eltree::TElTreeItems* __fastcall CreateItems(void);
	void __fastcall DataSetChanged(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall DoItemCollapsing(Eltree::TElTreeItem* AItem, bool &CanProcess);
	virtual void __fastcall DoItemExpanding(Eltree::TElTreeItem* AItem, bool &CanProcess);
	TElDBTreeItems* __fastcall GetDBItems(void);
	TElDBTreeItem* __fastcall GetItemFocused(void);
	TElRelDataSource* __fastcall GetSource(void);
	virtual void __fastcall KeyDownTransfer(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall MoveToNewParent(TElDBTreeItem* FElDBTreeItem, Db::TField* Field);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall OnHeaderSectionChange(Elheader::TCustomElHeader* Sender, Elheader::TElHeaderSection* Section, Elheader::TSectionChangeMode Change);
	void __fastcall ProcessItem(TElDBTreeItem* ACurItem, int FStepCount);
	void __fastcall RebuildStylesOnLevel(int StyleNum, Lmdeldbconst::TElUpdateStylesType code);
	virtual void __fastcall RebuildTableRelationsLevels(Lmdeldbconst::TElTableName AName);
	void __fastcall SetItemFocused(TElDBTreeItem* Value);
	virtual void __fastcall SetSource(TElRelDataSource* Source);
	void __fastcall SetStylesDefs(TElStylesDefs* Value);
	virtual void __fastcall TriggerInplaceEditorNeeded(Eltree::TElTreeItem* Item, int SectionIndex, Elheader::TElFieldType SupposedFieldType, Eltreeinplaceeditors::TElTreeInplaceEditor* &Editor);
	virtual void __fastcall TriggerItemSelectedChangeEvent(Eltree::TElTreeItem* AItem);
	virtual void __fastcall TriggerLinkClickEvent(System::UnicodeString HRef, int X, int Y);
	
public:
	__fastcall virtual TCustomElDBTree(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElDBTree(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	HIDESBASE virtual TElDBTreeItem* __fastcall GetItemAt(int X, int Y, Eltreeinplaceeditors::TSTItemPart &ItemPart, int &HitColumn);
	HIDESBASE virtual TElDBTreeItem* __fastcall GetItemAtY(int Y);
	HIDESBASE virtual TElDBTreeItem* __fastcall GetNextSelected(Eltree::TElTreeItem* Prev);
	HIDESBASE TElDBTreeItem* __fastcall GetNodeAt(int X, int Y);
	void __fastcall RebuildItemChilds(TElDBTreeItem* AElDBTreeItem);
	virtual void __fastcall RebuildTree(bool KeepCurrentID);
	__property Color = {default=-16777211};
	__property BkColor = {default=-16777211};
	__property bool DataChange = {read=FChanging, write=FChanging, nodefault};
	__property TElDBTreeItem* DropTarget = {read=GetDBDropTarget};
	__property TElDBTreeItem* ItemFocused = {read=GetItemFocused, write=SetItemFocused};
	__property TElDBTreeItems* Items = {read=GetDBItems};
	__property TElDBTreeItem* Selected = {read=GetDBSelected, write=SetDBSelected};
	__property TElDBTreeItem* TopItem = {read=GetDBTopItem, write=SetDBTopItem};
	__property TElDBTreeItem* TrackItem = {read=GetDBTrackItem};
	
__published:
	__property bool NoRebuildOnDataChange = {read=FNoRebuildOnDataChange, write=FNoRebuildOnDataChange, default=0};
	__property AlphaForImages;
	__property TElRelDataSource* DataSource = {read=GetSource, write=SetSource};
	__property Images;
	__property int MaxLevelCount = {read=FMaxLevelCount, write=FMaxLevelCount, default=10};
	__property TElOnActivateLevel OnActivateLevel = {read=FOnActivateLevel, write=FOnActivateLevel};
	__property Classes::TNotifyEvent OnAfterRebuildTree = {read=FOnAfterRebuildTree, write=FOnAfterRebuildTree};
	__property TElOnCustomColumnDataNeed OnCustomColumnDataNeed = {read=FOnCustomColumnDataNeed, write=FOnCustomColumnDataNeed};
	__property TElOnItemChangedEvent OnItemChanged = {read=FOnItemChanged, write=FOnItemChanged};
	__property TElOnItemCreated OnItemCreated = {read=FOnItemCreated, write=FOnItemCreated};
	__property int PrebuildLevelCount = {read=FPrebuildLevelCount, write=SetPrebuildLevelCount, default=2};
	__property TElStylesDefs* StylesDefs = {read=FStylesDefs, write=SetStylesDefs};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=FUnicodeMode, write=FUnicodeMode, default=0};
	__property VirtualityLevel = {default=0};
	__property ShowCheckBoxes = {default=0};
public:
	/* TCustomElTree.CreateClass */ inline __fastcall TCustomElDBTree(Classes::TComponent* AOwner, Eltree::TElTreeItemClass ItemClass) : Eltree::TCustomElTree(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElDBTree(HWND ParentWindow) : Eltree::TCustomElTree(ParentWindow) { }
	
};


class DELPHICLASS TElDBTree;
class PASCALIMPLEMENTATION TElDBTree : public TCustomElDBTree
{
	typedef TCustomElDBTree inherited;
	
__published:
	__property UseThemeForSelection = {default=0};
	__property NoRebuildOnDataChange = {default=0};
	__property ActiveBorderType = {default=1};
	__property AdjustMultilineHeight = {default=1};
	__property Align = {default=0};
	__property AlphaForImages;
	__property AlphaForImages2;
	__property AlwaysKeepFocus = {default=0};
	__property AlwaysKeepSelection = {default=1};
	__property Anchors = {default=3};
	__property AutoCollapse = {default=0};
	__property AutoExpand = {default=0};
	__property AutoLineHeight = {default=1};
	__property AutoLookup = {default=0};
	__property AutoResizeColumns = {default=1};
	__property Background;
	__property BackgroundType = {default=2};
	__property BarStyle = {default=0};
	__property BarStyleVerticalLines = {default=0};
	__property BevelKind = {default=0};
	__property BkColor = {default=-16777211};
	__property BorderSides = {default=15};
	__property BorderStyle = {default=1};
	__property ChangeDelay = {default=500};
	__property ChangeStateImage = {default=0};
	__property CheckBoxFlat = {default=0};
	__property CheckBoxGlyph;
	__property CheckBoxSize = {default=15};
	__property Color = {default=-16777211};
	__property Constraints;
	__property Ctl3D;
	__property Cursor = {default=0};
	__property CustomCheckboxes = {default=0};
	__property CustomPlusMinus = {default=0};
	__property DataSource;
	__property DblClickMode = {default=1};
	__property DefaultSectionWidth = {default=120};
	__property DeselectChildrenOnCollapse = {default=0};
	__property DockOrientation;
	__property DoInplaceEdit = {default=1};
	__property DoubleBuffered = {default=1};
	__property DragAllowed = {default=0};
	__property DragCursor = {default=-12};
	__property DragExpandDelay = {default=500};
	__property DraggableSections = {default=0};
	__property DragImageMode = {default=0};
	__property DragKind = {default=0};
	__property DragRectAcceptColor = {default=32768};
	__property DragRectDenyColor = {default=255};
	__property DragScrollInterval = {default=100};
	__property DragTrgDrawMode = {default=2};
	__property DragType = {default=1};
	__property DrawFocusRect = {default=1};
	__property Enabled = {default=1};
	__property ExpandOnDragOver = {default=0};
	__property ExplorerEditMode = {default=0};
	__property FilteredVisibility = {default=0};
	__property Flat = {default=0};
	__property FlatFocusedScrollbars = {default=1};
	__property Floating;
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property Font = {stored=true};
	__property ForcedScrollBars = {default=0};
	__property FullRowSelect = {default=1};
	__property GradientEndColor = {default=0};
	__property GradientStartColor = {default=0};
	__property GradientSteps = {default=64};
	__property HeaderImageForm;
	__property HideFocusRect = {default=0};
	__property HideHintOnMove = {default=1};
	__property HideHintOnTimer = {default=0};
	__property HideHorzScrollBar = {default=0};
	__property HideSelectColor = {default=-16777201};
	__property HideSelection = {default=0};
	__property HideSelectTextColor = {default=-16777200};
	__property HideVertScrollBar = {default=0};
	__property Hint;
	__property HintType = {default=2};
	__property HorizontalLines = {default=0};
	__property HorzDivLinesColor = {default=-16777201};
	__property HorzScrollBarStyles;
	__property HorzScrollTracking = {default=0};
	__property IgnoreEnabled = {default=0};
	__property ImageForm;
	__property Images;
	__property Images2;
	__property InactiveBorderType = {default=3};
	__property IncrementalSearch = {default=0};
	__property IncrementalSearchScope = {default=0};
	__property ItemIndent = {default=17};
	__property KeepSelectionWithinLevel = {default=0};
	__property LeafPicture;
	__property LineBorderActiveColor = {default=0};
	__property LineBorderInactiveColor = {default=0};
	__property LineHeight;
	__property LineHintColor = {default=-16777211};
	__property LineHintMode = {default=1};
	__property LineHintTimeout = {default=3000};
	__property LineHintType = {default=2};
	__property LinesColor = {default=-16777201};
	__property LinesStyle = {default=2};
	__property LinkColor = {default=16711680};
	__property LinkCursor = {default=-21};
	__property LinkStyle = {default=4};
	__property LockHeaderHeight = {default=0};
	__property MainTreeColumn = {default=0};
	__property MaxLevelCount = {default=10};
	__property MinusPicture;
	__property MouseFrameSelect = {default=1};
	__property MoveColumnOnDrag = {default=0};
	__property MoveFocusOnCollapse = {default=0};
	__property MultiSelect = {default=1};
	__property MultiSelectLevel = {default=-1};
	__property OnAfterRebuildTree;
	__property OnAfterSelectionChange;
	__property OnCellStyleLoad;
	__property OnCellStyleSave;
	__property OnChanging;
	__property OnClick;
	__property OnCompareItems;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnDragTargetChange;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnHorzScrollDrawPart;
	__property OnHorzScrollHintNeeded;
	__property OnHotTrack;
	__property OnHTMLImageNeeded;
	__property OnInplaceEditorNeeded;
	__property OnItemChange;
	__property OnItemChecked;
	__property OnItemCollapse;
	__property OnItemCollapsing;
	__property OnItemDraw;
	__property OnItemExpand;
	__property OnItemExpanding;
	__property OnItemFocused;
	__property OnItemPicDraw;
	__property OnItemPicDraw2;
	__property OnItemPostDraw;
	__property OnItemPreDraw;
	__property OnItemSave;
	__property OnItemSelectedChange;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnLinkClick;
	__property OnMeasureItemPart;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnMouseWheel;
	__property OnMouseWheelDown;
	__property OnMouseWheelUp;
	__property OnResize;
	__property OnScroll;
	__property OnShowLineHint;
	__property OnSortBegin;
	__property OnSortEnd;
	__property OnStartDock;
	__property OnStartDrag;
	__property OnVertScrollDrawPart;
	__property OnVertScrollHintNeeded;
	__property OnVirtualHintNeeded;
	__property OnVirtualStyleNeeded;
	__property OnVirtualTextNeeded;
	__property OnVirtualValueNeeded;
	__property OwnerDrawByColumn = {default=1};
	__property OwnerDrawMask;
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PathSeparator = {default=92};
	__property PlusMinusTransparent = {default=0};
	__property PlusPicture;
	__property PopupMenu;
	__property RadioButtonGlyph;
	__property RightAlignedText = {default=0};
	__property RightAlignedView = {default=0};
	__property RightClickSelect = {default=1};
	__property RowHotTrack = {default=0};
	__property RowSelect = {default=1};
	__property ScrollbarOpposite = {default=0};
	__property SelectColumn = {default=-1};
	__property SelectionMode = {default=1};
	__property ShowButtons = {default=1};
	__property ShowCheckBoxes = {default=0};
	__property ShowColumns = {default=0};
	__property ShowEmptyImages = {default=0};
	__property ShowEmptyImages2 = {default=0};
	__property ShowHint;
	__property ShowImages = {default=1};
	__property ShowLeafButton = {default=0};
	__property ShowLines = {default=1};
	__property ShowRoot = {default=0};
	__property ShowRootButtons = {default=1};
	__property SortDir = {default=0};
	__property SortMode = {default=0};
	__property SortSection = {default=0};
	__property SortType = {default=1};
	__property SortUseCase = {default=1};
	__property StickyHeaderSections = {default=0};
	__property Storage;
	__property StoragePath;
	__property StripedEvenColor;
	__property StripedItems = {default=0};
	__property StripedOddColor;
	__property StylesDefs;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property TextColor = {default=-16777208};
	__property TrackColor = {default=-16777203};
	__property Tracking = {default=1};
	__property UnderlineTracked = {default=1};
	__property UseCustomScrollBars = {default=1};
	__property UseSystemHintColors = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property VertDivLinesColor = {default=-16777201};
	__property VerticalLines = {default=0};
	__property VerticalLinesLong = {default=1};
	__property VertScrollBarStyles;
	__property VertScrollTracking = {default=0};
	__property VirtualityLevel = {default=0};
	__property Visible = {default=1};
public:
	/* TCustomElDBTree.Create */ inline __fastcall virtual TElDBTree(Classes::TComponent* AOwner) : TCustomElDBTree(AOwner) { }
	/* TCustomElDBTree.Destroy */ inline __fastcall virtual ~TElDBTree(void) { }
	
public:
	/* TCustomElTree.CreateClass */ inline __fastcall TElDBTree(Classes::TComponent* AOwner, Eltree::TElTreeItemClass ItemClass) : TCustomElDBTree(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBTree(HWND ParentWindow) : TCustomElDBTree(ParentWindow) { }
	
};


class DELPHICLASS THackElTreeInplaceManager;
class PASCALIMPLEMENTATION THackElTreeInplaceManager : public Eltreeinplaceeditors::TElTreeInplaceManager
{
	typedef Eltreeinplaceeditors::TElTreeInplaceManager inherited;
	
public:
	/* TElTreeInplaceManager.Create */ inline __fastcall virtual THackElTreeInplaceManager(Classes::TComponent* AOwner) : Eltreeinplaceeditors::TElTreeInplaceManager(AOwner) { }
	/* TElTreeInplaceManager.Destroy */ inline __fastcall virtual ~THackElTreeInplaceManager(void) { }
	
};


class DELPHICLASS TElHackTreeView;
class PASCALIMPLEMENTATION TElHackTreeView : public Eltree::TElTreeView
{
	typedef Eltree::TElTreeView inherited;
	
public:
	/* TElTreeView.Create */ inline __fastcall virtual TElHackTreeView(Classes::TComponent* Owner) : Eltree::TElTreeView(Owner) { }
	/* TElTreeView.Destroy */ inline __fastcall virtual ~TElHackTreeView(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHackTreeView(HWND ParentWindow) : Eltree::TElTreeView(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbtree */
using namespace Eldbtree;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbtreeHPP
