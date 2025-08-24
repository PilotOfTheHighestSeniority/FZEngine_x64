// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Ellistbox.pas' rev: 20.00

#ifndef EllistboxHPP
#define EllistboxHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Imm.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Elhintwnd.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Ellistbox
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TElCheckBoxChangeEvent)(System::TObject* aSender, int aItemIndex, Stdctrls::TCheckBoxState aItemState);

typedef void __fastcall (__closure *TDrawTextEvent)(System::TObject* Sender, Graphics::TCanvas* ACanvas, int Index, Types::TRect &Rect, int Flags);

typedef void __fastcall (__closure *TElCheckStateChangeEvent)(System::TObject* Sender, int Index);

typedef StaticArray<int, 536870911> TIntArray;

typedef TIntArray *PIntArray;

class DELPHICLASS TElListBoxStrings;
class DELPHICLASS TCustomElListBox;
class PASCALIMPLEMENTATION TElListBoxStrings : public Classes::TStringList
{
	typedef Classes::TStringList inherited;
	
private:
	TCustomElListBox* ListBox;
	
protected:
	virtual System::UnicodeString __fastcall Get(int Index);
	virtual int __fastcall GetCount(void);
	virtual System::TObject* __fastcall GetObject(int Index);
	virtual void __fastcall Put(int Index, const System::UnicodeString S);
	virtual void __fastcall PutObject(int Index, System::TObject* AObject);
	virtual void __fastcall SetUpdateState(bool Updating);
	void __fastcall ResetBox(void);
	
public:
	virtual int __fastcall Add(const System::UnicodeString S);
	virtual int __fastcall AddObject(const System::UnicodeString S, System::TObject* AnObject);
	virtual void __fastcall Clear(void);
	virtual void __fastcall Delete(int Index);
	virtual void __fastcall Exchange(int Index1, int Index2);
	virtual int __fastcall IndexOf(const System::UnicodeString S);
	virtual void __fastcall Insert(int Index, const System::UnicodeString S);
	virtual void __fastcall InsertObject(int Index, const System::UnicodeString S, System::TObject* AObject);
	virtual void __fastcall Move(int CurIndex, int NewIndex);
public:
	/* TStringList.Create */ inline __fastcall TElListBoxStrings(void)/* overload */ : Classes::TStringList() { }
	/* TStringList.Destroy */ inline __fastcall virtual ~TElListBoxStrings(void) { }
	
};


typedef void __fastcall (__closure *TElListBoxMultiCheckEvent)(System::TObject* Sender, int FromItemNo, int ToItemNo);

class PASCALIMPLEMENTATION TCustomElListBox : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
private:
	typedef DynamicArray<System::Byte> _TCustomElListBox__1;
	
	
private:
	bool fUseCustomScrollBars;
	Elsbctrl::TElSBController* fSBCtrl;
	int FItemIndex;
	int FSavedItemIndex;
	int FCheckIndex;
	Classes::TNotifyEvent FOnChange;
	int FSavedIndex;
	Elsbctrl::TElCtrlScrollBarStyles* __fastcall GetHorzScrollBar(void);
	Elsbctrl::TElCtrlScrollBarStyles* __fastcall GetVertScrollBar(void);
	void __fastcall SetHorzScrollBar(const Elsbctrl::TElCtrlScrollBarStyles* Value);
	void __fastcall SetVertScrollBar(const Elsbctrl::TElCtrlScrollBarStyles* Value);
	void __fastcall SetUseCustomScrollBars(const bool Value);
	Elsbctrl::TElScrollHintNeededEvent __fastcall GetHorzScrollHintNeeded();
	void __fastcall SetHorzScrollHintNeeded(Elsbctrl::TElScrollHintNeededEvent Value);
	Elsbctrl::TElScrollHintNeededEvent __fastcall GetVertScrollHintNeeded();
	void __fastcall SetVertScrollHintNeeded(Elsbctrl::TElScrollHintNeededEvent Value);
	bool __fastcall IsTopIndexStored(void);
	
protected:
	_TCustomElListBox__1 FStates;
	TIntArray *FImageIndex;
	int FImagesSize;
	int FStatesSize;
	Forms::TFormBorderStyle FBorderStyle;
	Graphics::TCanvas* FCanvas;
	int FColumns;
	bool FExtendedSelect;
	bool FIntegralHeight;
	int FItemHeight;
	bool FMultiSelect;
	bool FSorted;
	int FTabWidth;
	int FCurHintItem;
	int FLastTopIndex;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	Classes::TStrings* FListBoxStrings;
	Elvclutils::TElFlatBorderType FActiveBorderType;
	Graphics::TBitmap* FBackground;
	Lmdgraph::TLMDBorderSides FBorderSides;
	bool FFlat;
	bool FFlatFocusedScrollBars;
	bool FHorizontalScroll;
	Elvclutils::TElFlatBorderType FInactiveBorderType;
	bool FInvertSelection;
	Graphics::TFont* FSelectedFont;
	bool FShowLineHint;
	bool FTransparent;
	bool FTransparentSelection;
	bool FUseBackground;
	Elimgfrm::TElImageForm* FImgForm;
	bool FMouseOver;
	Extctrls::TTimer* FHintTimer;
	Elhintwnd::TElHintWindow* FHintWnd;
	Classes::TWndMethod FHintWndProc;
	int FMaxWidth;
	bool FInVScroll;
	bool FInHScroll;
	Graphics::TColor FLineBorderActiveColor;
	Graphics::TColor FLineBorderInactiveColor;
	bool FMoving;
	bool FShowCheckBox;
	bool FAllowGrayed;
	Imglist::TCustomImageList* FImages;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TCustomImageList* FAlphaImages;
	Imglist::TChangeLink* FAImageChangeLink;
	int FSaveTopIndex;
	int FSaveItemIndex;
	Lmdtypes::TLMDString FHint;
	TDrawTextEvent FOnDrawText;
	Stdctrls::TListBoxStyle FStyle;
	Stdctrls::TDrawItemEvent FOnDrawItem;
	TElCheckBoxChangeEvent FOnCheckBoxChange;
	Stdctrls::TMeasureItemEvent FOnMeasureItem;
	bool FUseSelectedFont;
	bool FRightAlignedView;
	bool FRightAlignedText;
	Graphics::TColor FFocusedSelectColor;
	Graphics::TColor FFocusedSelectTextColor;
	Graphics::TColor FHideSelectColor;
	Graphics::TColor FHideSelectTextColor;
	bool FHideSelection;
	int FHighlightAlphaLevel;
	Elinputprocessor::TElKeyboardInput* Input;
	Classes::TThread* SearchTextTimeoutThread;
	TElListBoxMultiCheckEvent FOnMultiCheck;
	TElCheckStateChangeEvent FOnCheckStateChange;
	int FIncrementalSearchTimeout;
	Graphics::TColor FBorderColorFace;
	Graphics::TColor FBorderColorShadow;
	Graphics::TColor FBorderColorHighlight;
	Graphics::TColor FBorderColorDkShadow;
	Graphics::TColor FBorderColorWindow;
	bool FForceSetItemIndex;
	bool FHideFocusRect;
	void __fastcall SetStyle(Stdctrls::TListBoxStyle Value);
	virtual void __fastcall SetHideFocusRect(bool Value);
	void __fastcall SetActiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetBackground(const Graphics::TBitmap* Value);
	void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	void __fastcall SetFlat(const bool Value);
	void __fastcall SetFlatFocusedScrollBars(const bool Value);
	void __fastcall SetHorizontalScroll(bool Value);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall SetInactiveBorderType(const Elvclutils::TElFlatBorderType Value);
	void __fastcall SetInvertSelection(const bool Value);
	void __fastcall SetSelectedFont(const Graphics::TFont* Value);
	void __fastcall SetTransparent(const bool Value);
	void __fastcall SetTransparentSelection(bool Value);
	void __fastcall SetUseBackground(const bool Value);
	void __fastcall BackgroundChanged(System::TObject* Sender);
	void __fastcall CancelLineHint(void);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMParentColorChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMParentFontChanged(Messages::TMessage &Msg);
	void __fastcall DrawBackground(HDC DC, const Types::TRect &R);
	void __fastcall DrawBackgroundEx(HDC DC, const Types::TRect &R, const Types::TRect &SubR);
	void __fastcall DrawFlatBorder(HDC DC, bool HDragging, bool VDragging);
	void __fastcall DrawParentControl(HDC DC);
	void __fastcall DrawParentControlEx(HDC DC, const Types::TRect &R);
	void __fastcall HintWndProc(Messages::TMessage &Message);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall IntMouseMove(short XPos, short YPos);
	MESSAGE void __fastcall LBGetTopIndex(Messages::TMessage &Msg);
	void __fastcall OnLineHintTimer(System::TObject* Sender);
	virtual void __fastcall ResetHorizontalExtent(void);
	void __fastcall SelectedFontChanged(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMHScroll(Messages::TWMScroll &Message);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMNCCalcSize(Messages::TWMNCCalcSize &Message);
	MESSAGE void __fastcall WMNCMouseMove(Messages::TWMNCHitMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Msg);
	HIDESBASE MESSAGE void __fastcall WMVScroll(Messages::TWMScroll &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	MESSAGE void __fastcall WMDeadChar(Messages::TWMKey &Message);
	MESSAGE void __fastcall WMIMEComposition(Messages::TMessage &Message);
	MESSAGE void __fastcall WMIMEStartComposition(Messages::TMessage &Message);
	virtual void __fastcall SetHorizontalExtent(void);
	void __fastcall SetColumnWidth(void);
	HIDESBASE MESSAGE void __fastcall CMCtl3DChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CNCommand(Messages::TWMCommand &Message);
	MESSAGE void __fastcall CNDrawItem(Messages::TWMDrawItem &Message);
	MESSAGE void __fastcall CNMeasureItem(Messages::TWMMeasureItem &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMSize(Messages::TWMSize &Message);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Message);
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Message);
	int __fastcall GetItemHeight(void);
	int __fastcall GetItemIndex(void);
	int __fastcall GetSelCount(void);
	bool __fastcall GetSelected(int Index);
	int __fastcall GetTopIndex(void);
	void __fastcall SetBorderStyle(Forms::TBorderStyle Value);
	void __fastcall SetColumns(int Value);
	void __fastcall SetExtendedSelect(bool Value);
	void __fastcall SetIntegralHeight(bool Value);
	void __fastcall SetItemHeight(int Value);
	void __fastcall SetItemIndex(int Value);
	void __fastcall SetItems(Classes::TStrings* Value);
	void __fastcall SetMultiSelect(bool Value);
	void __fastcall SetSelected(int Index, bool Value);
	void __fastcall SetSorted(bool Value);
	void __fastcall SetTabWidth(int Value);
	void __fastcall SetTopIndex(int Value);
	virtual Graphics::TBitmap* __fastcall GetBackground(void);
	void __fastcall SetLineBorderActiveColor(Graphics::TColor Value);
	void __fastcall SetLineBorderInactiveColor(Graphics::TColor Value);
	virtual Elhintwnd::TElHintWindow* __fastcall CreateHintWindow(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall DestroyWnd(void);
	virtual void __fastcall DrawItem(int Index, const Types::TRect &R, Windows::TOwnerDrawState State);
	virtual int __fastcall GetItemWidth(int Index);
	virtual int __fastcall GetParentCtlHeight(void);
	virtual int __fastcall GetParentCtlWidth(void);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual Types::TPoint __fastcall RealScreenToClient(const Types::TPoint &APoint);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Msg);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	DYNAMIC int __fastcall InternalGetItemData(int Index);
	DYNAMIC void __fastcall InternalSetItemData(int Index, int AData);
	DYNAMIC int __fastcall GetItemData(int Index);
	DYNAMIC void __fastcall SetItemData(int Index, int AData);
	DYNAMIC void __fastcall ResetContent(void);
	DYNAMIC void __fastcall DeleteString(int Index);
	void __fastcall SetShowCheckBox(bool Value);
	Stdctrls::TCheckBoxState __fastcall GetState(int Index);
	void __fastcall SetState(int Index, Stdctrls::TCheckBoxState Value);
	tagSIZE __fastcall GetCheckBoxSize();
	void __fastcall SetAllowGrayed(bool Value);
	void __fastcall DrawFlatFrame(Graphics::TCanvas* Canvas, const Types::TRect &R);
	void __fastcall OnImageListChange(System::TObject* Sender);
	void __fastcall SetImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaImages(Imglist::TCustomImageList* newValue);
	virtual void __fastcall AdjustItemHeight(void);
	int __fastcall GetImageIndex(int Index);
	void __fastcall SetImageIndex(int Index, int Value);
	void __fastcall SetStatesSize(int aSize);
	void __fastcall SetImagesSize(int aSize);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	void __fastcall ItemsChange(System::TObject* Sender);
	void __fastcall StartClearSearchTimeoutThread(void);
	void __fastcall StopClearSearchTimeoutThread(void);
	virtual bool __fastcall DoPerformSearch(Lmdtypes::TLMDString SearchText, int AFromIndex = 0x0);
	void __fastcall SearchTextTimeout(System::TObject* Sender);
	virtual bool __fastcall DoCompareItems(System::UnicodeString SearchText, int ItemIndex);
	virtual void __fastcall DoDrawText(System::TObject* Sender, Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString ACaption, Types::TRect &Rect, int Flags);
	virtual void __fastcall MeasureItem(int Index, int &Height);
	void __fastcall SetUseSelectedFont(bool Value);
	void __fastcall SetRightAlignedView(bool Value);
	void __fastcall SetRightAlignedText(bool Value);
	void __fastcall SetFocusedSelectColor(Graphics::TColor newValue);
	void __fastcall SetFocusedSelectTextColor(Graphics::TColor newValue);
	void __fastcall SetHideSelectColor(Graphics::TColor newValue);
	void __fastcall SetHideSelectTextColor(Graphics::TColor newValue);
	void __fastcall SetHideSelection(bool Value);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadSelectedColor(Classes::TReader* Reader);
	void __fastcall ReadSelectedFontColor(Classes::TReader* Reader);
	void __fastcall SetHighlightAlphaLevel(int Value);
	void __fastcall TriggerChange(void);
	virtual void __fastcall TriggerCheckStateChange(int ItemNo);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyUp(Messages::TWMKey &Message);
	virtual void __fastcall TriggerCheckBoxChange(int ItemNo, Stdctrls::TCheckBoxState ItemState);
	virtual void __fastcall TriggerMultiCheckEvent(int FromItemNo, int ToItemNo);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	int __fastcall GetCount(void);
	virtual void __fastcall UpdateItemHeight(void);
	void __fastcall SetBorderColorFace(Graphics::TColor Value);
	void __fastcall SetBorderColorShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorDkShadow(Graphics::TColor Value);
	void __fastcall SetBorderColorHighlight(Graphics::TColor Value);
	void __fastcall SetBorderColorWindow(Graphics::TColor Value);
	__property int Count = {read=GetCount, nodefault};
	__property Forms::TBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, default=1};
	__property int Columns = {read=FColumns, write=SetColumns, default=0};
	__property bool ExtendedSelect = {read=FExtendedSelect, write=SetExtendedSelect, default=1};
	__property bool IntegralHeight = {read=FIntegralHeight, write=SetIntegralHeight, default=0};
	__property int ItemHeight = {read=GetItemHeight, write=SetItemHeight, nodefault};
	__property bool MultiSelect = {read=FMultiSelect, write=SetMultiSelect, default=0};
	__property ParentColor = {default=0};
	__property bool Sorted = {read=FSorted, write=SetSorted, default=0};
	__property int TabWidth = {read=FTabWidth, write=SetTabWidth, default=0};
	__property int ItemIndex = {read=GetItemIndex, write=SetItemIndex, nodefault};
	__property Classes::TStrings* Items = {read=FListBoxStrings, write=SetItems};
	__property int SelCount = {read=GetSelCount, nodefault};
	__property int TopIndex = {read=GetTopIndex, write=SetTopIndex, stored=IsTopIndexStored, nodefault};
	__property Elvclutils::TElFlatBorderType ActiveBorderType = {read=FActiveBorderType, write=SetActiveBorderType, default=1};
	__property Graphics::TBitmap* Background = {read=GetBackground, write=SetBackground};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property bool FlatFocusedScrollBars = {read=FFlatFocusedScrollBars, write=SetFlatFocusedScrollBars, default=0};
	__property bool HorizontalScroll = {read=FHorizontalScroll, write=SetHorizontalScroll, default=0};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property Elvclutils::TElFlatBorderType InactiveBorderType = {read=FInactiveBorderType, write=SetInactiveBorderType, default=3};
	__property bool InvertSelection = {read=FInvertSelection, write=SetInvertSelection, default=0};
	__property Graphics::TColor LineBorderActiveColor = {read=FLineBorderActiveColor, write=SetLineBorderActiveColor, default=0};
	__property Graphics::TColor LineBorderInactiveColor = {read=FLineBorderInactiveColor, write=SetLineBorderInactiveColor, default=0};
	__property Graphics::TFont* SelectedFont = {read=FSelectedFont, write=SetSelectedFont};
	__property bool ShowLineHint = {read=FShowLineHint, write=FShowLineHint, default=0};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property bool TransparentSelection = {read=FTransparentSelection, write=SetTransparentSelection, default=0};
	__property bool UseBackground = {read=FUseBackground, write=SetUseBackground, default=0};
	__property TabStop = {default=1};
	__property bool ShowCheckBox = {read=FShowCheckBox, write=SetShowCheckBox, default=0};
	__property bool AllowGrayed = {read=FAllowGrayed, write=SetAllowGrayed, default=1};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property Stdctrls::TListBoxStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property bool UseSelectedFont = {read=FUseSelectedFont, write=SetUseSelectedFont, default=0};
	__property bool RightAlignedView = {read=FRightAlignedView, write=SetRightAlignedView, default=0};
	__property bool RightAlignedText = {read=FRightAlignedText, write=SetRightAlignedText, default=0};
	__property Graphics::TColor FocusedSelectColor = {read=FFocusedSelectColor, write=SetFocusedSelectColor, default=-16777203};
	__property Graphics::TColor FocusedSelectTextColor = {read=FFocusedSelectTextColor, write=SetFocusedSelectTextColor, default=-16777202};
	__property Graphics::TColor HideSelectColor = {read=FHideSelectColor, write=SetHideSelectColor, default=-16777201};
	__property Graphics::TColor HideSelectTextColor = {read=FHideSelectTextColor, write=SetHideSelectTextColor, default=-16777200};
	__property bool HideSelection = {read=FHideSelection, write=SetHideSelection, default=1};
	__property int HighlightAlphaLevel = {read=FHighlightAlphaLevel, write=SetHighlightAlphaLevel, default=255};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TElCheckStateChangeEvent OnCheckStateChange = {read=FOnCheckStateChange, write=FOnCheckStateChange};
	__property TElListBoxMultiCheckEvent OnMultiCheck = {read=FOnMultiCheck, write=FOnMultiCheck};
	__property int IncrementalSearchTimeout = {read=FIncrementalSearchTimeout, write=FIncrementalSearchTimeout, default=500};
	
public:
	__fastcall virtual TCustomElListBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElListBox(void);
	int __fastcall ItemAtPos(const Types::TPoint &Pos, bool Existing);
	Types::TRect __fastcall ItemRect(int Index);
	void __fastcall SetErrorMessage(Lmdtypes::TLMDString val, int errorLevel);
	Lmdtypes::TLMDString __fastcall GetLastErrorMessage();
	void __fastcall CheckAll(void);
	void __fastcall CheckSelected(void);
	void __fastcall GrayAll(void);
	void __fastcall GraySelected(void);
	void __fastcall UncheckAll(void);
	void __fastcall UncheckSelected(void);
	__property bool ForceSetItemIndex = {read=FForceSetItemIndex, write=FForceSetItemIndex, default=0};
	__property Graphics::TCanvas* Canvas = {read=FCanvas};
	__property bool Selected[int Index] = {read=GetSelected, write=SetSelected};
	__property Stdctrls::TCheckBoxState State[int Index] = {read=GetState, write=SetState};
	__property int ImageIndex[int Index] = {read=GetImageIndex, write=SetImageIndex};
	__property TElCheckBoxChangeEvent OnCheckBoxChange = {read=FOnCheckBoxChange, write=FOnCheckBoxChange};
	__property TDrawTextEvent OnDrawText = {read=FOnDrawText, write=FOnDrawText};
	__property Stdctrls::TDrawItemEvent OnDrawItem = {read=FOnDrawItem, write=FOnDrawItem};
	__property Stdctrls::TMeasureItemEvent OnMeasureItem = {read=FOnMeasureItem, write=FOnMeasureItem};
	__property bool UseCustomScrollBars = {read=fUseCustomScrollBars, write=SetUseCustomScrollBars, default=1};
	__property Elsbctrl::TElCtrlScrollBarStyles* HorzScrollBarStyles = {read=GetHorzScrollBar, write=SetHorzScrollBar};
	__property Elsbctrl::TElCtrlScrollBarStyles* VertScrollBarStyles = {read=GetVertScrollBar, write=SetVertScrollBar};
	__property Elsbctrl::TElScrollHintNeededEvent OnHorzScrollHintNeeded = {read=GetHorzScrollHintNeeded, write=SetHorzScrollHintNeeded};
	__property Elsbctrl::TElScrollHintNeededEvent OnVertScrollHintNeeded = {read=GetVertScrollHintNeeded, write=SetVertScrollHintNeeded};
	
__published:
	__property DoubleBuffered;
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Graphics::TColor BorderColorFace = {read=FBorderColorFace, write=SetBorderColorFace, default=-16777201};
	__property Graphics::TColor BorderColorShadow = {read=FBorderColorShadow, write=SetBorderColorShadow, default=-16777200};
	__property Graphics::TColor BorderColorDkShadow = {read=FBorderColorDkShadow, write=SetBorderColorDkShadow, default=-16777195};
	__property Graphics::TColor BorderColorHighlight = {read=FBorderColorHighlight, write=SetBorderColorHighlight, default=-16777196};
	__property Graphics::TColor BorderColorWindow = {read=FBorderColorWindow, write=SetBorderColorWindow, default=-16777211};
	__property bool HideFocusRect = {read=FHideFocusRect, write=SetHideFocusRect, default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElListBox(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
private:
	void *__ILMDValidatingMsgControl;	/* Lmdvldbase::ILMDValidatingMsgControl */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdvldbase::_di_ILMDValidatingMsgControl()
	{
		Lmdvldbase::_di_ILMDValidatingMsgControl intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDValidatingMsgControl*(void) { return (ILMDValidatingMsgControl*)&__ILMDValidatingMsgControl; }
	#endif
	
};


class DELPHICLASS TElListBox;
class PASCALIMPLEMENTATION TElListBox : public TCustomElListBox
{
	typedef TCustomElListBox inherited;
	
__published:
	__property AllowGrayed = {default=1};
	__property BorderStyle = {default=1};
	__property Columns = {default=0};
	__property ExtendedSelect = {default=1};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property IntegralHeight = {default=0};
	__property IncrementalSearchTimeout = {default=500};
	__property ItemHeight;
	__property MultiSelect = {default=0};
	__property ParentColor = {default=0};
	__property Sorted = {default=0};
	__property TabWidth = {default=0};
	__property ItemIndex;
	__property Items;
	__property SelCount;
	__property TopIndex;
	__property ShowCheckBox = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property ActiveBorderType = {default=1};
	__property Background;
	__property BorderSides = {default=15};
	__property Flat = {default=0};
	__property Ctl3D;
	__property ParentCtl3D = {default=1};
	__property Font;
	__property FlatFocusedScrollBars = {default=0};
	__property HighlightAlphaLevel = {default=255};
	__property HorizontalScroll = {default=0};
	__property Images;
	__property AlphaForImages;
	__property ImageForm;
	__property InactiveBorderType = {default=3};
	__property InvertSelection = {default=0};
	__property LineBorderActiveColor = {default=0};
	__property LineBorderInactiveColor = {default=0};
	__property SelectedFont;
	__property ShowLineHint = {default=0};
	__property Transparent = {default=0};
	__property TransparentSelection = {default=0};
	__property UseBackground = {default=0};
	__property UseSelectedFont = {default=0};
	__property TabStop = {default=1};
	__property ParentFont = {default=1};
	__property OnChange;
	__property OnClick;
	__property OnCheckStateChange;
	__property OnMultiCheck;
	__property OnCheckBoxChange;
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
	__property OnResize;
	__property OnStartDock;
	__property OnStartDrag;
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property Color = {default=-16777211};
	__property Constraints;
	__property DragCursor = {default=-12};
	__property DragKind = {default=0};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property ImeMode = {default=3};
	__property ImeName;
	__property ParentBiDiMode = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property Visible = {default=1};
	__property Style = {default=0};
	__property OnDrawItem;
	__property OnMeasureItem;
	__property UseCustomScrollBars = {default=1};
	__property HorzScrollBarStyles;
	__property VertScrollBarStyles;
	__property RightAlignedView = {default=0};
public:
	/* TCustomElListBox.Create */ inline __fastcall virtual TElListBox(Classes::TComponent* AOwner) : TCustomElListBox(AOwner) { }
	/* TCustomElListBox.Destroy */ inline __fastcall virtual ~TElListBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElListBox(HWND ParentWindow) : TCustomElListBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Ellistbox */
using namespace Ellistbox;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EllistboxHPP
