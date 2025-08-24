// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdhtmlunit.pas' rev: 20.00

#ifndef LmdhtmlunitHPP
#define LmdhtmlunitHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdlist.hpp>	// Pascal unit
#include <Lmdstack.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdhookcomponent.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdhtmlunit
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDHTMLVariableNeededEvent)(System::TObject* Sender, const Lmdtypes::TLMDString aVarName, Lmdtypes::TLMDString &aVarValue);

typedef void __fastcall (__closure *TLMDHTMLImageNeededEvent)(System::TObject* Sender, Lmdtypes::TLMDString SourceName, Graphics::TPicture* Image);

typedef void __fastcall (__closure *TLMDHTMLLinkClickEvent)(System::TObject* Sender, Lmdtypes::TLMDString HRef);

typedef void __fastcall (__closure *TLMDHTMLControlCreatedEvent)(System::TObject* Sender, Controls::TControl* aControl);

typedef void __fastcall (__closure *TLMDHTMLControlPositionNeededEvent)(System::TObject* Sender, Controls::TControl* aControl, void * aData, int &X, int &Y);

typedef void __fastcall (__closure *TLMDHTMLControlVisibilityNeededEvent)(System::TObject* Sender, Controls::TControl* aControl, void * aData, bool &aVisible);

class DELPHICLASS TLMDHTMLItem;
typedef void __fastcall (__closure *TLMDHTMLTagFoundEvent)(System::TObject* Sender, Lmdtypes::TLMDString &Tag, TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);

typedef void __fastcall (__closure *TElHTMLImageNeededEvent)(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);

typedef void __fastcall (__closure *TElHTMLLinkClickEvent)(System::TObject* Sender, Lmdtypes::TLMDString HRef);

typedef void __fastcall (__closure *TElHTMLLinkOverEvent)(System::TObject* Sender, Lmdtypes::TLMDString HRef, int X, int Y);

#pragma option push -b-
enum TLMDHTMLItemType { hitChar, hitSoftBreak, hitBreak, hitPara, hitBitmap, hitHR, hitLI, hitUL, hitOL, hitIndent, hitInput, hitControl, hitVar };
#pragma option pop

#pragma option push -b-
enum TLMDHTMLInputType { itCheckBox, itRadioButton };
#pragma option pop

class DELPHICLASS TLMDHTMLInputItem;
typedef void __fastcall (__closure *TLMDHTMLInputItemChangedEvent)(System::TObject* Sender, TLMDHTMLInputItem* InputItem);

class DELPHICLASS TLMDHTMLData;
class PASCALIMPLEMENTATION TLMDHTMLItem : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDHTMLData* FOwner;
	TLMDHTMLItemType FItemType;
	Lmdtypes::TLMDString FText;
	Graphics::TFontStyles FontStyle;
	int FontHeight;
	Graphics::TColor FontBgColor;
	Graphics::TColor FontColor;
	Lmdtypes::TLMDString FLinkRef;
	Lmdtypes::TLMDString FFontRef;
	int FFntCnt;
	System::Word FTWidth;
	System::Word FWidth;
	System::Word FHeight;
	int FIndent;
	int FBoolState;
	bool FTransparent;
	int FTag;
	bool __fastcall GetIsLink(void);
	void __fastcall SetIsLink(bool Value);
	bool __fastcall GetIsSub(void);
	void __fastcall SetIsSub(bool Value);
	bool __fastcall GetIsSuper(void);
	void __fastcall SetIsSuper(bool Value);
	
protected:
	virtual Lmdtypes::TLMDString __fastcall GenerateHTML();
	
public:
	void __fastcall Assign(TLMDHTMLItem* Source);
	__fastcall virtual TLMDHTMLItem(TLMDHTMLData* Owner);
	__fastcall virtual ~TLMDHTMLItem(void);
	virtual int __fastcall GetWidth(void);
	virtual int __fastcall GetHeight(int &BaseLine);
	__property bool IsLink = {read=GetIsLink, write=SetIsLink, nodefault};
	__property bool IsSub = {read=GetIsSub, write=SetIsSub, nodefault};
	__property bool IsSuper = {read=GetIsSuper, write=SetIsSuper, nodefault};
	__property Lmdtypes::TLMDString LinkRef = {read=FLinkRef, write=FLinkRef};
	__property Lmdtypes::TLMDString Text = {read=FText, write=FText};
	__property bool Transparent = {read=FTransparent, write=FTransparent, nodefault};
	__property TLMDHTMLItemType ItemType = {read=FItemType, nodefault};
};


class DELPHICLASS TLMDHTMLBreakItem;
class PASCALIMPLEMENTATION TLMDHTMLBreakItem : public TLMDHTMLItem
{
	typedef TLMDHTMLItem inherited;
	
private:
	int FParams;
	int FListLevel;
	int FListItemN;
	
public:
	virtual int __fastcall GetHeight(int &BaseLine);
	virtual int __fastcall GetWidth(void);
	HIDESBASE void __fastcall Assign(TLMDHTMLItem* Source);
	void __fastcall AssignBreakProps(TLMDHTMLBreakItem* Source);
	__fastcall virtual TLMDHTMLBreakItem(TLMDHTMLData* Owner);
public:
	/* TLMDHTMLItem.Destroy */ inline __fastcall virtual ~TLMDHTMLBreakItem(void) { }
	
};


class DELPHICLASS TLMDHTMLControlPainter;
class PASCALIMPLEMENTATION TLMDHTMLControlPainter : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	TLMDHTMLInputItem* FInputItem;
	
public:
	__fastcall TLMDHTMLControlPainter(TLMDHTMLInputItem* AInputItem);
	virtual void __fastcall PaintTo(Graphics::TCanvas* Canvas, const Types::TRect &ARect);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDHTMLControlPainter(void) { }
	
};


class DELPHICLASS TLMDHTMLCheckBoxPainter;
class PASCALIMPLEMENTATION TLMDHTMLCheckBoxPainter : public TLMDHTMLControlPainter
{
	typedef TLMDHTMLControlPainter inherited;
	
public:
	virtual void __fastcall PaintTo(Graphics::TCanvas* Canvas, const Types::TRect &ARect);
public:
	/* TLMDHTMLControlPainter.Create */ inline __fastcall TLMDHTMLCheckBoxPainter(TLMDHTMLInputItem* AInputItem) : TLMDHTMLControlPainter(AInputItem) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDHTMLCheckBoxPainter(void) { }
	
};


class PASCALIMPLEMENTATION TLMDHTMLInputItem : public TLMDHTMLItem
{
	typedef TLMDHTMLItem inherited;
	
protected:
	bool FChecked;
	TLMDHTMLInputType FInputType;
	Lmdtypes::TLMDString FName;
	Lmdtypes::TLMDString FValue;
	TLMDHTMLControlPainter* FControlPainter;
	void __fastcall ReCreateControlPainter(void);
	void __fastcall SetInputType(TLMDHTMLInputType Value);
	void __fastcall ProcessAtributes(Classes::TStringList* AList);
	void __fastcall SetChecked(bool AValue);
	void __fastcall SetValue(Lmdtypes::TLMDString AValue);
	virtual Lmdtypes::TLMDString __fastcall GenerateHTML();
	
public:
	__fastcall virtual TLMDHTMLInputItem(TLMDHTMLData* Owner);
	void __fastcall Click(void);
	__fastcall virtual ~TLMDHTMLInputItem(void);
	void __fastcall KeyDownTransfer(System::Word &Key, Classes::TShiftState Shift);
	HIDESBASE void __fastcall Assign(TLMDHTMLItem* Source);
	__property bool Checked = {read=FChecked, write=SetChecked, nodefault};
	__property Lmdtypes::TLMDString Name = {read=FName};
	__property Lmdtypes::TLMDString Value = {read=FValue, write=SetValue};
	__property TLMDHTMLInputType InputType = {read=FInputType, write=SetInputType, nodefault};
};


class DELPHICLASS TLMDHTMLControlItem;
class PASCALIMPLEMENTATION TLMDHTMLControlItem : public TLMDHTMLItem
{
	typedef TLMDHTMLItem inherited;
	
private:
	Controls::TControl* __fastcall GetControl(void);
	
protected:
	Lmdhookcomponent::TLMDHookComponent* FControlHook;
	Lmdtypes::TLMDString FControlClass;
	Classes::TStringList* FControlPropList;
	Controls::TControl* FControl;
	void __fastcall ProcessAtributes(Classes::TStringList* AList);
	void __fastcall BeforeHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	virtual Lmdtypes::TLMDString __fastcall GenerateHTML();
	
public:
	__fastcall virtual TLMDHTMLControlItem(TLMDHTMLData* Owner);
	__fastcall virtual ~TLMDHTMLControlItem(void);
	HIDESBASE void __fastcall Assign(TLMDHTMLItem* Source);
	__property Controls::TControl* Control = {read=GetControl};
};


class DELPHICLASS TLMDHTMLRender;
class PASCALIMPLEMENTATION TLMDHTMLData : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	Lmdlist::TLMDList* FArray;
	Lmdlist::TLMDList* FControlsArray;
	Classes::TStringList* FRadioList;
	TLMDHTMLRender* FRender;
	Graphics::TColor FLinkColor;
	Graphics::TColor FDefaultColor;
	Graphics::TFontStyles FLinkStyle;
	Graphics::TFontStyles FDefaultStyle;
	int FDefaultHeight;
	Graphics::TFontCharset FCharset;
	System::UnicodeString FDefaultFont;
	int FLineSpacing;
	int FLineGap;
	int FMaxWidth;
	Graphics::TColor FDefaultBgColor;
	Graphics::TColor FHighlightBgColor;
	Graphics::TColor FHighlightColor;
	TLMDHTMLItem* FSelectedItem;
	Types::TRect FRect;
	tagSIZE FTextSize;
	TLMDHTMLInputItem* FActiveItem;
	int FHOffset;
	int FVOffset;
	void *FAuxData;
	void __fastcall SetSelectedItem(const TLMDHTMLItem* Value);
	void __fastcall SetActiveItem(const TLMDHTMLInputItem* Value);
	int __fastcall GetItemCount(void);
	TLMDHTMLItem* __fastcall GetItem(int Index);
	
public:
	__fastcall TLMDHTMLData(void);
	__fastcall virtual ~TLMDHTMLData(void);
	void __fastcall ClearArray(void);
	__property Lmdlist::TLMDList* ControlsArray = {read=FControlsArray};
	int __fastcall LineCount(void);
	__property int ItemCount = {read=GetItemCount, nodefault};
	__property TLMDHTMLItem* Item[int Index] = {read=GetItem};
	Lmdtypes::TLMDString __fastcall GenerateHTML();
	__property tagSIZE TextSize = {read=FTextSize};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=FLinkColor, nodefault};
	__property Graphics::TColor DefaultBgColor = {read=FDefaultBgColor, write=FDefaultBgColor, nodefault};
	__property Graphics::TColor DefaultColor = {read=FDefaultColor, write=FDefaultColor, nodefault};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=FLinkStyle, nodefault};
	__property int LineSpacing = {read=FLineSpacing, write=FLineSpacing, nodefault};
	__property int LineGap = {read=FLineGap, write=FLineGap, nodefault};
	__property Graphics::TFontStyles DefaultStyle = {read=FDefaultStyle, write=FDefaultStyle, nodefault};
	__property int DefaultHeight = {read=FDefaultHeight, write=FDefaultHeight, nodefault};
	__property System::UnicodeString DefaultFont = {read=FDefaultFont, write=FDefaultFont};
	__property Graphics::TFontCharset Charset = {read=FCharset, write=FCharset, nodefault};
	__property int MaxWidth = {read=FMaxWidth, write=FMaxWidth, nodefault};
	__property Graphics::TColor HighlightBgColor = {read=FHighlightBgColor, write=FHighlightBgColor, nodefault};
	__property Graphics::TColor HighlightColor = {read=FHighlightColor, write=FHighlightColor, nodefault};
	__property TLMDHTMLItem* SelectedItem = {read=FSelectedItem, write=SetSelectedItem};
	__property Types::TRect Rect = {read=FRect, write=FRect};
	__property TLMDHTMLInputItem* ActiveItem = {read=FActiveItem, write=SetActiveItem};
	__property int HOffset = {read=FHOffset, write=FHOffset, nodefault};
	__property int VOffset = {read=FVOffset, write=FVOffset, nodefault};
	__property void * AuxData = {read=FAuxData, write=FAuxData};
};


class PASCALIMPLEMENTATION TLMDHTMLRender : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	bool FLinkSelect;
	Lmdhookcomponent::TLMDHookComponent* FHook;
	TLMDHTMLImageNeededEvent FOnImageNeededEx;
	TElHTMLImageNeededEvent FOnImageNeeded;
	int FCurListItem;
	TLMDHTMLData* FIntData;
	TLMDHTMLData* FData;
	Graphics::TCanvas* FCanvas;
	Graphics::TBitmap* FBitmap;
	HGDIOBJ FSaveObj;
	Classes::TNotifyEvent FOnChange;
	TLMDHTMLInputItemChangedEvent FOnInputItemChecked;
	TLMDHTMLInputItemChangedEvent FOnInputItemTextChanged;
	TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	TLMDHTMLControlPositionNeededEvent FOnAdjustControlPosition;
	TLMDHTMLControlVisibilityNeededEvent FOnSetControlVisibility;
	TLMDHTMLControlCreatedEvent FOnControlCreated;
	TLMDHTMLTagFoundEvent FOnTagFound;
	Controls::TControl* __fastcall GetControl(void);
	void __fastcall SetControl(const Controls::TControl* Value);
	
protected:
	bool FDoubleBuffered;
	void __fastcall CalcTokenSizes(TLMDHTMLData* FCurData);
	TLMDHTMLItem* __fastcall FindItemAt(const Types::TPoint &Point, const Types::TPoint &SrcPoint, const Types::TRect &R);
	tagSIZE __fastcall GetTextSize();
	virtual void __fastcall TriggerImageNeededEvent(Lmdtypes::TLMDString Src, Graphics::TPicture* Image)/* overload */;
	virtual void __fastcall TriggerImageNeededEvent(Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image)/* overload */;
	void __fastcall TriggerInputItemChecked(TLMDHTMLInputItem* InputItem);
	void __fastcall TriggerInputItemTextChanged(TLMDHTMLInputItem* InputItem);
	void __fastcall TriggerVariableNeededEvent(Lmdtypes::TLMDString aName, Lmdtypes::TLMDString &aValue);
	void __fastcall TriggerAdjustControlPositionEvent(Controls::TControl* aControl, void * aData, int &X, int &Y);
	void __fastcall TriggerControlVisibilityNeededEvent(Controls::TControl* aControl, void * aData, bool &aVisible);
	void __fastcall TriggerControlCreated(Controls::TControl* aControl);
	virtual void __fastcall TriggerTagFound(Lmdtypes::TLMDString &Tag, TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	void __fastcall BeforeHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	
public:
	Lmdtypes::TLMDString __fastcall AsText();
	__fastcall TLMDHTMLRender(void);
	TLMDHTMLData* __fastcall CreateData(void);
	__fastcall virtual ~TLMDHTMLRender(void);
	void __fastcall DestroyData(TLMDHTMLData* Data);
	void __fastcall Change(void);
	void __fastcall DrawText(Graphics::TCanvas* Canvas, const Types::TPoint &SrcPoint, const Types::TRect &R, Graphics::TColor AdjustFromColor);
	void __fastcall DrawTextEx(Graphics::TCanvas* ACanvas, const Types::TPoint &ASrcPoint, const Types::TRect &AR, bool UseOverColors, Graphics::TColor AColor, Graphics::TColor ABkColor, Graphics::TColor ASelColor, Graphics::TColor ASelBkColor, Graphics::TColor AAdjustFromColor);
	bool __fastcall IsCursorOverLink(const Types::TPoint &Point, const Types::TPoint &SrcPoint, const Types::TRect &R, Lmdtypes::TLMDString &href);
	void __fastcall PrepareText(const Lmdtypes::TLMDString Text, int MaxWidth, bool AutoWrap);
	void __fastcall PrepareToData(const Lmdtypes::TLMDString Text, int MaxWidth, bool AutoWrap, TLMDHTMLData* &CurData);
	void __fastcall SetDC(HDC DC);
	void __fastcall SetData(TLMDHTMLData* NewData);
	void __fastcall SelectLinkAt(const Types::TPoint &Point, const Types::TPoint &SrcPoint, const Types::TRect &R);
	void __fastcall SelectNextLink(void);
	void __fastcall SelectPrevLink(void);
	void __fastcall SelectNextSuitableItem(void);
	void __fastcall SelectPrevSuitableItem(void);
	TLMDHTMLInputItem* __fastcall FindInputItemByName(Lmdtypes::TLMDString AName, const TLMDHTMLItem* FindFrom = (TLMDHTMLItem*)(0x0));
	void __fastcall MouseMoveTransfer(Classes::TShiftState Shift, int X, int Y, const Types::TRect &R);
	void __fastcall ClickTransfer(int X, int Y, const Types::TRect &R);
	void __fastcall KeyDownTransfer(System::Word &Key, Classes::TShiftState Shift);
	__property TLMDHTMLData* Data = {read=FData};
	__property bool DoubleBuffered = {read=FDoubleBuffered, write=FDoubleBuffered, default=1};
	__property TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property TLMDHTMLImageNeededEvent OnImageNeededEx = {read=FOnImageNeededEx, write=FOnImageNeededEx};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TLMDHTMLInputItemChangedEvent OnInputItemChecked = {read=FOnInputItemChecked, write=FOnInputItemChecked};
	__property TLMDHTMLInputItemChangedEvent OnInputItemTextChanged = {read=FOnInputItemTextChanged, write=FOnInputItemTextChanged};
	__property TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property TLMDHTMLControlPositionNeededEvent OnAdjustControlPosition = {read=FOnAdjustControlPosition, write=FOnAdjustControlPosition};
	__property TLMDHTMLControlVisibilityNeededEvent OnSetControlVisibility = {read=FOnSetControlVisibility, write=FOnSetControlVisibility};
	__property TLMDHTMLControlCreatedEvent OnControlCreated = {read=FOnControlCreated, write=FOnControlCreated};
	__property TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=FOnTagFound};
	__property Controls::TControl* Control = {read=GetControl, write=SetControl};
	__property bool LinkSelect = {read=FLinkSelect, write=FLinkSelect, nodefault};
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt flIsLink = 0x1;
static const ShortInt flSub = 0x2;
static const ShortInt flSuper = 0x4;
static const ShortInt flAbsInd = 0x8;
static const unsigned flIsParE = 0x80000000;
#define def_LMDLinkStyle (Set<Graphics::TFontStyle, fsBold, fsStrikeOut> () << fsUnderline )
static const int def_LMDLinkColor = 16711680;
extern PACKAGE void __fastcall InitHTMLRender(void);
extern PACKAGE int __fastcall LMDHTMLDrawText(Graphics::TCanvas* Canvas, System::UnicodeString szStr, const Types::TRect &ARect, Windows::TOwnerDrawState uFlags, int LineGap, bool bCalcOnly = false)/* overload */;
extern PACKAGE int __fastcall LMDHTMLDrawText(Graphics::TCanvas* Canvas, System::UnicodeString szStr, const Types::TRect &ARect, Windows::TOwnerDrawState uFlags, bool bCalcOnly = false)/* overload */;
extern PACKAGE System::UnicodeString __fastcall LMDColorToRGB(Graphics::TColor aValue);
extern PACKAGE System::WideChar __fastcall SpecialCharsFunc(System::UnicodeString aText);

}	/* namespace Lmdhtmlunit */
using namespace Lmdhtmlunit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdhtmlunitHPP
