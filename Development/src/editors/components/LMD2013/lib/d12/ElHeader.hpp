// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elheader.pas' rev: 20.00

#ifndef ElheaderHPP
#define ElheaderHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdbmp.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elheader
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElSectionStyle { elhsText, elhsOwnerDraw, elhsPictureOnly, elhsImageIndex };
#pragma option pop

#pragma option push -b-
enum TElSSortMode { hsmNone, hsmAscend, hsmDescend };
#pragma option pop

#pragma option push -b-
enum TElSAlignment { hsaLeft, hsaCenter, hsaRight };
#pragma option pop

#pragma option push -b-
enum TElHResizingStates { trsBegin, trsMove, trsEnd };
#pragma option pop

#pragma option push -b-
enum TSectionChangeMode { scmCaption, scmFieldName, scmFieldType, scmAlign, scmStyle, scmEditable, scmPassword };
#pragma option pop

#pragma option push -b-
enum TElSectionPart { espResizeArea, espText, espExpandSign, espLookupSign, espFilterSign };
#pragma option pop

#pragma option push -b-
enum TAdjustCondition { acAll, acAutoSizedOnly };
#pragma option pop

#pragma option push -b-
enum TElFieldType { sftCustom, sftText, sftNumber, sftFloating, sftDateTime, sftDate, sftTime, sftPicture, sftEnum, sftBLOB, sftUndef, sftBool, sftCurrency, sftMemo };
#pragma option pop

typedef Set<TElFieldType, sftCustom, sftMemo>  TElFieldTypes;

class DELPHICLASS EElHeaderError;
class PASCALIMPLEMENTATION EElHeaderError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElHeaderError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElHeaderError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElHeaderError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElHeaderError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElHeaderError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElHeaderError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElHeaderError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElHeaderError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElHeaderError(void) { }
	
};


class DELPHICLASS TCustomElHeader;
class DELPHICLASS TElHeaderSection;
typedef void __fastcall (__closure *TElHeaderSectionEvent)(TCustomElHeader* Sender, TElHeaderSection* Section);

typedef void __fastcall (__closure *TElHeaderLookupEvent)(System::TObject* Sender, TElHeaderSection* Section, Lmdtypes::TLMDString &Text);

typedef void __fastcall (__closure *TElHeaderLookupDoneEvent)(System::TObject* Sender, TElHeaderSection* Section, Lmdtypes::TLMDString Text, bool Accepted);

class PASCALIMPLEMENTATION TElHeaderSection : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	void __fastcall DoSetWidth(int Value);
	void __fastcall SetHint(const Lmdtypes::TLMDString Value);
	
protected:
	bool FFilterIsActive;
	bool FFilterEnabled;
	Lmdtypes::TLMDString FHint;
	Stdctrls::TTextLayout FTextLayout;
	bool FUseMainStyle;
	Graphics::TColor FFontColor;
	Graphics::TColor FColor;
	bool FParentColor;
	bool FLookupEnabled;
	bool FExpandable;
	bool FExpanded;
	TElHeaderSection* FParentSection;
	int FParentIdx;
	Menus::TPopupMenu* FPopupMenu;
	System::UnicodeString FPopupName;
	bool FResizable;
	bool FClickSelect;
	bool FProtected;
	System::UnicodeString FFieldName;
	TElFieldType FFieldType;
	bool FEditable;
	int FImageIndex;
	TElSAlignment FPicAlign;
	int FIntTag;
	int FIndex;
	int FTag;
	TElSectionStyle FStyle;
	int FWidth;
	int FMinWidth;
	int FMaxWidth;
	TElSSortMode FSortMode;
	bool FAllowClick;
	TElSAlignment FAlignment;
	Lmdtypes::TLMDString FText;
	void *FData;
	TCustomElHeader* FOwner;
	Classes::TStringList* FLookupHist;
	bool FAutoSize;
	float FStickySize;
	int ASaveSize;
	Classes::TNotifyEvent FOnResize;
	bool FShowSortMark;
	virtual void __fastcall SetWidth(int value);
	virtual int __fastcall GetWidth(void);
	virtual int __fastcall GetTop(void);
	virtual int __fastcall GetBottom(void);
	virtual int __fastcall GetLeft(void);
	virtual int __fastcall GetRight(void);
	void __fastcall SetMaxWidth(int value);
	void __fastcall SetMinWidth(int value);
	virtual Lmdtypes::TLMDString __fastcall GetText();
	virtual void __fastcall SetText(Lmdtypes::TLMDString value);
	void __fastcall SetStyle(TElSectionStyle value);
	virtual void __fastcall SetSortMode(TElSSortMode value);
	virtual void __fastcall SetAlignment(TElSAlignment value);
	void __fastcall SetVisible(bool value);
	virtual int __fastcall GetIndex(void);
	virtual int __fastcall GetPosition(void);
	void __fastcall SetImageIndex(int newValue);
	void __fastcall SetProtected(bool newValue);
	void __fastcall SetExpandable(bool newValue);
	void __fastcall SetExpanded(bool newValue);
	void __fastcall SetParentSection(TElHeaderSection* newValue);
	TElHeaderSection* __fastcall GetParentSection(void);
	void __fastcall SetPopupMenu(Menus::TPopupMenu* newValue);
	bool __fastcall GetVisible(void);
	void __fastcall SetLookupEnabled(bool newValue);
	void __fastcall SetParentColor(bool newValue);
	void __fastcall SetColor(Graphics::TColor newValue);
	void __fastcall SetFontColor(Graphics::TColor newValue);
	void __fastcall SetUseMainStyle(bool newValue);
	void __fastcall SetTextLayout(Stdctrls::TTextLayout newValue);
	void __fastcall SetFilterEnabled(bool newValue);
	void __fastcall SetFilterIsActive(bool newValue);
	void __fastcall SetLookupList(Classes::TStringList* newValue);
	void __fastcall SetAutoSize(bool newValue);
	bool __fastcall GetLocked(void);
	void __fastcall SetShowSortMark(bool Value);
	bool FVisible;
	virtual void __fastcall SetIndex(int Value);
	virtual void __fastcall SetFieldName(System::UnicodeString newValue);
	virtual void __fastcall SetFieldType(TElFieldType newValue);
	virtual void __fastcall SetEditable(bool newValue);
	virtual void __fastcall SetResizable(bool newValue);
	void __fastcall SetSaveSize(int newValue);
	__property int FSaveSize = {read=ASaveSize, write=SetSaveSize, default=-1};
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	__property Classes::TNotifyEvent OnResize = {read=FOnResize, write=FOnResize};
	
public:
	__fastcall TElHeaderSection(TCustomElHeader* AOwner);
	__fastcall virtual ~TElHeaderSection(void);
	virtual void __fastcall UpdateSection(void);
	virtual void __fastcall Assign(Classes::TPersistent* source);
	virtual void __fastcall ShowLookup(void);
	__property int Index = {read=GetIndex, nodefault};
	__property int Top = {read=GetTop, nodefault};
	__property int Bottom = {read=GetBottom, nodefault};
	__property int Left = {read=GetLeft, nodefault};
	__property int Right = {read=GetRight, nodefault};
	__property int Position = {read=GetPosition, nodefault};
	__property void * Data = {read=FData, write=FData};
	__property bool Locked = {read=GetLocked, nodefault};
	__property TCustomElHeader* Owner = {read=FOwner};
	
__published:
	__property Lmdtypes::TLMDString Text = {read=GetText, write=SetText};
	__property TElSectionStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property int Width = {read=GetWidth, write=SetWidth, nodefault};
	__property int MaxWidth = {read=FMaxWidth, write=SetMaxWidth, default=10000};
	__property int MinWidth = {read=FMinWidth, write=SetMinWidth, default=0};
	__property TElSSortMode SortMode = {read=FSortMode, write=SetSortMode, nodefault};
	__property bool AllowClick = {read=FAllowClick, write=FAllowClick, default=1};
	__property TElSAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property TElSAlignment PictureAlign = {read=FPicAlign, write=FPicAlign, nodefault};
	__property bool Visible = {read=GetVisible, write=SetVisible, nodefault};
	__property int ImageIndex = {read=FImageIndex, write=SetImageIndex, default=-1};
	__property System::UnicodeString FieldName = {read=FFieldName, write=SetFieldName};
	__property TElFieldType FieldType = {read=FFieldType, write=SetFieldType, default=1};
	__property bool Editable = {read=FEditable, write=SetEditable, nodefault};
	__property bool Password = {read=FProtected, write=SetProtected, default=0};
	__property bool Resizable = {read=FResizable, write=SetResizable, default=1};
	__property bool ClickSelect = {read=FClickSelect, write=FClickSelect, default=1};
	__property bool Expandable = {read=FExpandable, write=SetExpandable, nodefault};
	__property bool Expanded = {read=FExpanded, write=SetExpanded, nodefault};
	__property TElHeaderSection* ParentSection = {read=GetParentSection, write=SetParentSection};
	__property Menus::TPopupMenu* PopupMenu = {read=FPopupMenu, write=SetPopupMenu};
	__property bool LookupEnabled = {read=FLookupEnabled, write=SetLookupEnabled, nodefault};
	__property Classes::TStringList* LookupHistory = {read=FLookupHist, write=SetLookupList};
	__property bool ParentColor = {read=FParentColor, write=SetParentColor, default=1};
	__property Graphics::TColor Color = {read=FColor, write=SetColor, nodefault};
	__property Graphics::TColor FontColor = {read=FFontColor, write=SetFontColor, nodefault};
	__property bool UseMainStyle = {read=FUseMainStyle, write=SetUseMainStyle, nodefault};
	__property Stdctrls::TTextLayout TextLayout = {read=FTextLayout, write=SetTextLayout, default=1};
	__property bool FilterEnabled = {read=FFilterEnabled, write=SetFilterEnabled, nodefault};
	__property bool FilterIsActive = {read=FFilterIsActive, write=SetFilterIsActive, nodefault};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property bool AutoSize = {read=FAutoSize, write=SetAutoSize, nodefault};
	__property bool ShowSortMark = {read=FShowSortMark, write=SetShowSortMark, default=1};
	__property int Tag = {read=FTag, write=FTag, nodefault};
};


class DELPHICLASS TElHeaderSections;
class PASCALIMPLEMENTATION TElHeaderSections : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
public:
	TElHeaderSection* operator[](int Index) { return Item[Index]; }
	
private:
	bool FVer13;
	
protected:
	Lmdobjectlist::TLMDObjectList* FList;
	TCustomElHeader* FOwner;
	bool FForceReindexInAssign;
	virtual System::UnicodeString __fastcall GetSectionsOrder();
	virtual void __fastcall SetSectionsOrder(System::UnicodeString newValue);
	virtual int __fastcall GetCount(void);
	virtual TElHeaderSection* __fastcall GetSectionByIntTag(int IntTag);
	virtual TElHeaderSection* __fastcall GetSection(int index);
	virtual void __fastcall SetSection(int index, TElHeaderSection* Section);
	virtual TElHeaderSection* __fastcall GetSectionByPos(int index);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual void __fastcall IntReadData(Classes::TStream* Stream, bool ClearCurrent);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall FrameReadData(Classes::TStream* Stream);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	TElHeaderSection* __fastcall LastVisibleSection(void);
	TElHeaderSection* __fastcall GetPrevVisibleSection(TElHeaderSection* Section);
	virtual TElHeaderSection* __fastcall FindSection(int tag);
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	
public:
	__fastcall TElHeaderSections(TCustomElHeader* AOwner);
	__fastcall virtual ~TElHeaderSections(void);
	virtual void __fastcall Clear(void);
	virtual TElHeaderSection* __fastcall CreateSection(void);
	virtual void __fastcall Assign(Classes::TPersistent* source);
	virtual TElHeaderSection* __fastcall AddSection(void);
	virtual TElHeaderSection* __fastcall InsertSection(int index);
	virtual void __fastcall DeleteSection(TElHeaderSection* Section);
	virtual void __fastcall MoveSection(TElHeaderSection* Section, int NewPos);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall SaveToFile(Lmdtypes::TLMDString FileName);
	virtual void __fastcall LoadFromFile(Lmdtypes::TLMDString FileName);
	virtual void __fastcall Reindex(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	__property TCustomElHeader* Owner = {read=FOwner};
	__property int Count = {read=GetCount, nodefault};
	__property TElHeaderSection* ItemByPos[int Index] = {read=GetSectionByPos};
	__property bool ForceReindexInAssign = {read=FForceReindexInAssign, write=FForceReindexInAssign, default=1};
	__property TElHeaderSection* Item[int Index] = {read=GetSection, write=SetSection/*, default*/};
	
__published:
	__property System::UnicodeString SectionsOrder = {read=GetSectionsOrder, write=SetSectionsOrder, stored=false};
};


typedef void __fastcall (__closure *TMeasureSectionEvent)(System::TObject* Sender, TElHeaderSection* Section, Types::TPoint &Size);

typedef void __fastcall (__closure *TElSectionRedrawEvent)(TCustomElHeader* Sender, Graphics::TCanvas* Canvas, TElHeaderSection* Section, const Types::TRect &R, bool Pressed);

typedef void __fastcall (__closure *TElSectionResizingEvent)(TCustomElHeader* Sender, TElHeaderSection* Section, TElHResizingStates State, int Width);

typedef void __fastcall (__closure *TElSectionMoveEvent)(TCustomElHeader* Sender, TElHeaderSection* Section, int OldPos, int NewPos);

typedef void __fastcall (__closure *TPictureNeededEvent)(TCustomElHeader* Sender, TElHeaderSection* Section, int &ImageIndex);

typedef void __fastcall (__closure *TSectionChangeEvent)(TCustomElHeader* Sender, TElHeaderSection* Section, TSectionChangeMode Change);

class PASCALIMPLEMENTATION TCustomElHeader : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
private:
	Lmdhtmlunit::TLMDHTMLImageNeededEvent FOnImageNeededEx;
	
protected:
	bool FMouseInControl;
	bool FWrapCaptions;
	int FFixedColWidth;
	int FHPos;
	bool FInvertSortArrows;
	bool FFlat;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	Elimgfrm::TElImageForm* FImgForm;
	Graphics::TColor FActiveFilterColor;
	TElHeaderSectionEvent FOnFilterCall;
	TElHeaderSectionEvent FOnSectionAutoSize;
	Graphics::TColor FFilterColor;
	bool FLockHeight;
	bool FRightAlignedText;
	bool FRightAlignedOrder;
	bool FStickySections;
	bool FMoveOnDrag;
	Elini::TElIniFile* FStorage;
	System::UnicodeString FStoragePath;
	Imglist::TCustomImageList* FImages;
	Imglist::TCustomImageList* FAlphaImages;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TChangeLink* FAlphaImageChangeLink;
	TElHeaderSections* FSections;
	bool FTracking;
	bool FAllowDrag;
	bool FPainting;
	Graphics::TBitmap* DragBmp;
	Graphics::TBitmap* SaveBmp;
	Graphics::TBitmap* DragBmpMask;
	Types::TRect DragRect;
	Types::TPoint FDragCoord;
	Elcombos::TElComboBox* FLookup;
	Stdctrls::TComboBoxStyle FLookupStyle;
	Types::TPoint FPressCoord;
	bool FPressed;
	TElHeaderSection* FPressedItem;
	TElHeaderSection* FHintSection;
	TElHeaderSection* FLookupSection;
	TElHeaderSection* FTrackSection;
	bool FResizing;
	TElHeaderSection* FResizeSection;
	TElHeaderSection* FDropSrc;
	TElHeaderSection* FDropTrg;
	int FHeaderLine;
	int FLineTab;
	bool FResizeOnDrag;
	bool FHeaderLineVis;
	bool FIgnoreLookupChange;
	bool FDoingLookup;
	HDC FLineDC;
	unsigned FFocusedCtl;
	int LoadingCount;
	bool DeletionHappened;
	bool AdditionHappened;
	bool FInStick;
	int FOldWidth;
	int FUpdateCount;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	TElHeaderSectionEvent FOnSectionClick;
	TElHeaderSectionEvent FOnSectionResize;
	TElSectionRedrawEvent FOnSectionDraw;
	TElSectionResizingEvent FOnSectionResizing;
	TElHeaderSectionEvent FOnSectionDelete;
	TElSectionMoveEvent FOnSectionMove;
	TElSectionMoveEvent FOnSectionReindex;
	TElHeaderSectionEvent FOnVisibleChange;
	TPictureNeededEvent FOnPictureNeeded;
	TSectionChangeEvent FOnSectionChange;
	TElHeaderSectionEvent FOnSectionCreate;
	TElHeaderLookupEvent FOnHeaderLookup;
	TElHeaderLookupDoneEvent FOnHeaderLookupDone;
	TElHeaderSectionEvent FOnSectionExpand;
	TElHeaderSectionEvent FOnSectionCollapse;
	TMeasureSectionEvent FOnMeasureSection;
	int FDefaultWidth;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdtypes::TLMDString FHint;
	bool FMultiSort;
	int FFixedColNum;
	int FColumnsWidth;
	virtual void __fastcall CancelOldRightAlignedOrder(void);
	TElHeaderSection* __fastcall GetLockedSection(void);
	void __fastcall DrawLine(bool Restore);
	void __fastcall AllocateLineDC(void);
	void __fastcall ReleaseLineDC(void);
	virtual int __fastcall GetColumnsWidth(void);
	virtual void __fastcall RecalcColumnsWidth(void);
	virtual void __fastcall InvalidateRight(int value);
	void __fastcall SetTracking(bool newValue);
	void __fastcall IntMouseEnter(void);
	void __fastcall IntMouseLeave(void);
	void __fastcall IntSize(void);
	void __fastcall IntExit(void);
	virtual void __fastcall IntLButtonDown(short XPos, short YPos);
	virtual void __fastcall IntLButtonUp(short XPos, short YPos);
	bool __fastcall IntRButtonDown(short XPos, short YPos);
	bool __fastcall IntRButtonUp(short XPos, short YPos);
	virtual void __fastcall IntMouseMove(short XPos, short YPos);
	void __fastcall IntLButtonDblClick(short XPos, short YPos);
	bool __fastcall IntHintShow(Controls::THintInfo &HintInfo);
	HIDESBASE MESSAGE void __fastcall CMDrag(Controls::TCMDrag &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMRButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Msg);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Msg);
	HIDESBASE MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Msg);
	void __fastcall SetSections(TElHeaderSections* value);
	void __fastcall SetImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaImages(Imglist::TCustomImageList* newValue);
	void __fastcall OnImageListChange(System::TObject* Sender);
	virtual void __fastcall GetDragImage(int XPos);
	void __fastcall SetLookupStyle(Stdctrls::TComboBoxStyle Value);
	void __fastcall SetStorage(Elini::TElIniFile* newValue);
	void __fastcall EditExit(System::TObject* Sender);
	void __fastcall EditKeyDown(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall EditKeyUp(System::TObject* Sender, System::Word &Key, Classes::TShiftState Shift);
	void __fastcall EditChange(System::TObject* Sender);
	void __fastcall SetStickySections(bool newValue);
	virtual void __fastcall AdjustHeaderHeight(void);
	void __fastcall AdjustStickySize(TElHeaderSection* Caller);
	bool __fastcall IsLoading(void);
	void __fastcall SetRightAlignedText(bool newValue);
	virtual void __fastcall SetRightAlignedOrder(bool newValue);
	void __fastcall SetLockHeight(bool newValue);
	void __fastcall SetFilterColor(Graphics::TColor newValue);
	void __fastcall SetActiveFilterColor(Graphics::TColor newValue);
	void __fastcall SetFlat(bool newValue);
	bool __fastcall GetIsDesigning(void);
	void __fastcall SetIsDesigning(bool newValue);
	void __fastcall SetInvertSortArrows(bool newValue);
	void __fastcall SetLeftPos(int newValue);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall SetLockedSection(TElHeaderSection* newValue);
	virtual void __fastcall CalcFixedColWidth(void);
	virtual void __fastcall SetWrapCaptions(bool newValue);
	virtual void __fastcall RedrawSection(Graphics::TCanvas* Canvas, TElHeaderSection* Section, const Types::TRect &R, int xHOffs, bool Dithered);
	virtual void __fastcall RedrawSections(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual TElHeaderSections* __fastcall CreateSections(void);
	virtual bool __fastcall InResizeArea(int AX, TElHeaderSection* &AHitSection);
	virtual void __fastcall Paint(void);
	DYNAMIC void __fastcall Resize(void);
	virtual int __fastcall DoGetPicture(TElHeaderSection* Section);
	virtual void __fastcall DoVisChanged(TElHeaderSection* Section);
	virtual void __fastcall DoSectionDelete(TElHeaderSection* Section);
	virtual void __fastcall DoSectionMove(TElHeaderSection* Section, int OldPos, int NewPos);
	virtual void __fastcall DoSectionReindex(TElHeaderSection* Section, int OldIndex, int NewIndex);
	virtual void __fastcall DoSectionResizing(TElHeaderSection* Section, TElHResizingStates State, int NewWidth);
	virtual void __fastcall DoSectionResize(TElHeaderSection* Section);
	virtual void __fastcall DoSectionClick(TElHeaderSection* Section);
	virtual void __fastcall DoSectionDraw(Graphics::TCanvas* Canvas, TElHeaderSection* Section, const Types::TRect &R, bool Pressed);
	virtual void __fastcall DoNotifySectionChange(TElHeaderSection* Section, TSectionChangeMode Change);
	virtual void __fastcall DoSectionExpandEvent(TElHeaderSection* Section);
	virtual void __fastcall DoSectionCollapseEvent(TElHeaderSection* Section);
	virtual void __fastcall DoSectionCreate(TElHeaderSection* Section);
	virtual void __fastcall DoSectionLookupEvent(TElHeaderSection* Section, Lmdtypes::TLMDString &Text);
	virtual void __fastcall DoSectionLookupDoneEvent(TElHeaderSection* Section, Lmdtypes::TLMDString Text, bool Accepted);
	virtual void __fastcall TriggerSectionAutoSizeEvent(TElHeaderSection* Section);
	virtual void __fastcall TriggerFilterCallEvent(TElHeaderSection* Section);
	virtual void __fastcall TriggerMeasureSectionEvent(TElHeaderSection* Section, Types::TPoint &Size);
	void __fastcall OnFontChange(System::TObject* Sender);
	virtual int __fastcall GetResizableWidth(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	virtual void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerImageNeededExEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TPicture* Image);
	virtual void __fastcall CreateHandle(void);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	virtual void __fastcall SetFixedColNum(int Value);
	virtual int __fastcall GetFixedColNum(void);
	__property Stdctrls::TComboBoxStyle LookupStyle = {read=FLookupStyle, write=SetLookupStyle, default=0};
	__property int SectionsWidth = {read=GetColumnsWidth, nodefault};
	__property TElHeaderSections* Sections = {read=FSections, write=SetSections};
	__property bool ResizeOnDrag = {read=FResizeOnDrag, write=FResizeOnDrag, default=0};
	__property bool Tracking = {read=FTracking, write=SetTracking, default=1};
	__property bool AllowDrag = {read=FAllowDrag, write=FAllowDrag, default=1};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property bool MoveOnDrag = {read=FMoveOnDrag, write=FMoveOnDrag, default=0};
	__property System::UnicodeString StoragePath = {read=FStoragePath, write=FStoragePath};
	__property Elini::TElIniFile* Storage = {read=FStorage, write=SetStorage};
	__property bool StickySections = {read=FStickySections, write=SetStickySections, default=0};
	__property bool RightAlignedText = {read=FRightAlignedText, write=SetRightAlignedText, default=0};
	__property bool RightAlignedOrder = {read=FRightAlignedOrder, write=SetRightAlignedOrder, default=0};
	__property bool LockHeight = {read=FLockHeight, write=SetLockHeight, default=0};
	__property Graphics::TColor FilterColor = {read=FFilterColor, write=SetFilterColor, default=-16777198};
	__property Graphics::TColor ActiveFilterColor = {read=FActiveFilterColor, write=SetActiveFilterColor, default=0};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property TSectionChangeEvent OnSectionChange = {read=FOnSectionChange, write=FOnSectionChange};
	__property TElHeaderSectionEvent OnSectionShowHide = {read=FOnVisibleChange, write=FOnVisibleChange};
	__property TElHeaderSectionEvent OnSectionClick = {read=FOnSectionClick, write=FOnSectionClick};
	__property TElHeaderSectionEvent OnSectionResize = {read=FOnSectionResize, write=FOnSectionResize};
	__property TElSectionRedrawEvent OnSectionDraw = {read=FOnSectionDraw, write=FOnSectionDraw};
	__property TElHeaderSectionEvent OnSectionDelete = {read=FOnSectionDelete, write=FOnSectionDelete};
	__property TElSectionResizingEvent OnSectionResizing = {read=FOnSectionResizing, write=FOnSectionResizing};
	__property TElSectionMoveEvent OnSectionMove = {read=FOnSectionMove, write=FOnSectionMove};
	__property TElSectionMoveEvent OnSectionReindex = {read=FOnSectionReindex, write=FOnSectionReindex};
	__property TPictureNeededEvent OnPictureNeeded = {read=FOnPictureNeeded, write=FOnPictureNeeded};
	__property TElHeaderSectionEvent OnSectionCreate = {read=FOnSectionCreate, write=FOnSectionCreate};
	__property TElHeaderSectionEvent OnSectionExpand = {read=FOnSectionExpand, write=FOnSectionExpand};
	__property TElHeaderSectionEvent OnSectionCollapse = {read=FOnSectionCollapse, write=FOnSectionCollapse};
	__property TElHeaderLookupEvent OnHeaderLookup = {read=FOnHeaderLookup, write=FOnHeaderLookup};
	__property TElHeaderLookupDoneEvent OnHeaderLookupDone = {read=FOnHeaderLookupDone, write=FOnHeaderLookupDone};
	__property TMeasureSectionEvent OnMeasureSection = {read=FOnMeasureSection, write=FOnMeasureSection};
	__property TElHeaderSectionEvent OnSectionAutoSize = {read=FOnSectionAutoSize, write=FOnSectionAutoSize};
	__property TElHeaderSectionEvent OnFilterCall = {read=FOnFilterCall, write=FOnFilterCall};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property bool IsDesigning = {read=GetIsDesigning, write=SetIsDesigning, nodefault};
	__property bool InvertSortArrows = {read=FInvertSortArrows, write=SetInvertSortArrows, default=0};
	__property int DefaultWidth = {read=FDefaultWidth, write=FDefaultWidth, default=120};
	__property bool MultiSort = {read=FMultiSort, write=FMultiSort, default=0};
	__property bool WrapCaptions = {read=FWrapCaptions, write=SetWrapCaptions, default=0};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnHTMLImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TLMDHTMLImageNeededEvent OnHTMLImageNeededEx = {read=FOnImageNeededEx, write=FOnImageNeededEx};
	
public:
	__fastcall virtual TCustomElHeader(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElHeader(void);
	virtual TElHeaderSection* __fastcall GetSectionAt(int X, int Y);
	virtual TElHeaderSection* __fastcall GetSectionAtEx(int X, int Y, TElSectionPart &SectionPart);
	virtual Types::TRect __fastcall GetSectionRect(int SectionNum);
	virtual int __fastcall MeasureSectionWidth(TElHeaderSection* Section, System::PInteger TextWidth, System::PInteger SectionHeight);
	virtual int __fastcall CalcHeaderHeight(void);
	__property Canvas;
	virtual void __fastcall Loaded(void);
	void __fastcall Save(void);
	void __fastcall Restore(void);
	virtual void __fastcall Update(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	virtual void __fastcall MarkStickySections(void);
	void __fastcall ResetUpdateCounter(void);
	__property int LeftPos = {read=FHPos, write=SetLeftPos, nodefault};
	__property TElHeaderSection* LockedSection = {read=GetLockedSection, write=SetLockedSection};
	__property int FixedColWidth = {read=FFixedColWidth, nodefault};
	__property int FixedColNum = {read=GetFixedColNum, write=SetFixedColNum, nodefault};
	
__published:
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElHeader(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


class DELPHICLASS TElHeader;
class PASCALIMPLEMENTATION TElHeader : public TCustomElHeader
{
	typedef TCustomElHeader inherited;
	
__published:
	__property ActiveFilterColor = {default=0};
	__property AllowDrag = {default=1};
	__property Align = {default=1};
	__property Color = {default=-16777211};
	__property DefaultWidth = {default=120};
	__property Enabled = {default=1};
	__property Flat = {default=0};
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property BevelKind = {default=0};
	__property DoubleBuffered;
	__property DragKind = {default=0};
	__property MoveOnDrag = {default=0};
	__property Font;
	__property FilterColor = {default=-16777198};
	__property Images;
	__property AlphaForImages;
	__property LookupStyle = {default=0};
	__property ImageForm;
	__property InvertSortArrows = {default=0};
	__property LockHeight = {default=0};
	__property MultiSort = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ResizeOnDrag = {default=0};
	__property RightAlignedText = {default=0};
	__property RightAlignedOrder = {default=0};
	__property SectionsWidth;
	__property Sections;
	__property ShowHint;
	__property StickySections = {default=0};
	__property Tracking = {default=1};
	__property Storage;
	__property StoragePath;
	__property Visible = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property WrapCaptions = {default=0};
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnResize;
	__property OnSectionClick;
	__property OnSectionResize;
	__property OnSectionDraw;
	__property OnSectionResizing;
	__property OnSectionDelete;
	__property OnSectionMove;
	__property OnSectionReindex;
	__property OnSectionShowHide;
	__property OnPictureNeeded;
	__property OnSectionChange;
	__property OnSectionCreate;
	__property OnSectionExpand;
	__property OnSectionCollapse;
	__property OnHeaderLookup;
	__property OnHeaderLookupDone;
	__property OnHTMLImageNeeded;
	__property OnHTMLImageNeededEx;
	__property OnSectionAutoSize;
	__property OnFilterCall;
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TCustomElHeader.Create */ inline __fastcall virtual TElHeader(Classes::TComponent* AOwner) : TCustomElHeader(AOwner) { }
	/* TCustomElHeader.Destroy */ inline __fastcall virtual ~TElHeader(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHeader(HWND ParentWindow) : TCustomElHeader(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt DefaultHeaderSectionWidth = 0x78;
static const ShortInt ResizeWidth = 0x5;
extern PACKAGE Graphics::TBitmap* ElHeaderAscBmp;
extern PACKAGE Graphics::TBitmap* ElHeaderDescBmp;
extern PACKAGE Graphics::TBitmap* ElHeaderLeftBmp;
extern PACKAGE Graphics::TBitmap* ElHeaderRightBmp;
extern PACKAGE Graphics::TBitmap* ElHeaderPointBmp;

}	/* namespace Elheader */
using namespace Elheader;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElheaderHPP
