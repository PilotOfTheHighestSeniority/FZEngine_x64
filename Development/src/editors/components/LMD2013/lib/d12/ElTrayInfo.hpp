// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltrayinfo.pas' rev: 20.00

#ifndef EltrayinfoHPP
#define EltrayinfoHPP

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
#include <Math.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elhtmllbl.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Elimglst.hpp>	// Pascal unit
#include <Eltopmost.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Elmenus.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltrayinfo
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElTrayInfoType { titInformation, titWarning, titError, titNone };
#pragma option pop

typedef void __fastcall (__closure *TElCanDeleteMessageEvent)(System::TObject* Sender, const int Index, bool &CanDelete);

class DELPHICLASS TElTrayMessage;
class PASCALIMPLEMENTATION TElTrayMessage : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	Graphics::TBitmap* FGlyph;
	Graphics::TColor FGradientEndColor;
	Graphics::TColor FGradientStartColor;
	bool FIsHtml;
	Lmdtypes::TLMDString FText;
	void __fastcall SetGradientEndColor(const Graphics::TColor Value);
	void __fastcall SetGradientStartColor(const Graphics::TColor Value);
	void __fastcall SetIsHtml(const bool Value);
	void __fastcall SetText(const Lmdtypes::TLMDString Value);
	void __fastcall SetGlyph(const Graphics::TBitmap* Value);
	
public:
	__fastcall virtual TElTrayMessage(Classes::TCollection* Collection);
	__fastcall virtual ~TElTrayMessage(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Graphics::TBitmap* Glyph = {read=FGlyph, write=SetGlyph};
	__property Graphics::TColor GradientStartColor = {read=FGradientStartColor, write=SetGradientStartColor, nodefault};
	__property Graphics::TColor GradientEndColor = {read=FGradientEndColor, write=SetGradientEndColor, nodefault};
	__property bool IsHTML = {read=FIsHtml, write=SetIsHtml, nodefault};
	__property Lmdtypes::TLMDString Text = {read=FText, write=SetText};
};


class DELPHICLASS TElTrayMessageList;
class DELPHICLASS TElTrayInfo;
class PASCALIMPLEMENTATION TElTrayMessageList : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
private:
	TElTrayInfo* FTrayInfo;
	TElTrayMessage* __fastcall Get(int Index);
	void __fastcall Put(int Index, const TElTrayMessage* Value);
	void __fastcall RebuildPopupMenu(void);
	
protected:
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	void __fastcall AClick(System::TObject* Sender);
	
public:
	HIDESBASE TElTrayMessage* __fastcall Add(void);
	__property TElTrayMessage* Items[int Index] = {read=Get, write=Put};
public:
	/* TCollection.Create */ inline __fastcall TElTrayMessageList(Classes::TCollectionItemClass ItemClass) : Classes::TCollection(ItemClass) { }
	/* TCollection.Destroy */ inline __fastcall virtual ~TElTrayMessageList(void) { }
	
};


class DELPHICLASS TElTrayVisualScheme;
class PASCALIMPLEMENTATION TElTrayVisualScheme : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Lmdtypes::TLMDString FName;
	Graphics::TColor FBorderColor;
	Graphics::TColor FWindowGradientEnd;
	Graphics::TColor FBarGradientStart;
	Graphics::TColor FWindowGradientStart;
	Graphics::TColor FBarGradientEnd;
	Graphics::TColor FButtonHoverGradientEnd;
	Graphics::TColor FButtonDownGradientEnd;
	Graphics::TColor FButtonHoverGradientStart;
	Graphics::TColor FButtonDownGradientStart;
	int FBorderWidth;
	Classes::TNotifyEvent FOnChange;
	Lmdgraph::TLMDBackgroundType FBackgroundType;
	int FBarHeight;
	Elvclutils::TTaskbarEdge FBarPosition;
	void __fastcall SetBackgroundType(const Lmdgraph::TLMDBackgroundType Value);
	void __fastcall SetBorderColor(const Graphics::TColor Value);
	void __fastcall SetBorderWidth(const int Value);
	void __fastcall SetButtonDownGradientEnd(const Graphics::TColor Value);
	void __fastcall SetButtonDownGradientStart(const Graphics::TColor Value);
	void __fastcall SetButtonHoverGradientEnd(const Graphics::TColor Value);
	void __fastcall SetButtonHoverGradientStart(const Graphics::TColor Value);
	void __fastcall SetBarGradientEnd(const Graphics::TColor Value);
	void __fastcall SetBarGradientStart(const Graphics::TColor Value);
	void __fastcall SetWindowGradientEnd(const Graphics::TColor Value);
	void __fastcall SetWindowGradientStart(const Graphics::TColor Value);
	void __fastcall SetBarHeight(const int Value);
	void __fastcall SetBarPosition(const Elvclutils::TTaskbarEdge Value);
	
protected:
	virtual void __fastcall TriggerChangeEvent(void);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Lmdtypes::TLMDString Name = {read=FName, write=FName};
	__property Lmdgraph::TLMDBackgroundType BackgroundType = {read=FBackgroundType, write=SetBackgroundType, nodefault};
	__property Graphics::TColor BorderColor = {read=FBorderColor, write=SetBorderColor, nodefault};
	__property int BorderWidth = {read=FBorderWidth, write=SetBorderWidth, nodefault};
	__property Elvclutils::TTaskbarEdge BarPosition = {read=FBarPosition, write=SetBarPosition, nodefault};
	__property int BarHeight = {read=FBarHeight, write=SetBarHeight, nodefault};
	__property Graphics::TColor ButtonHoverGradientStart = {read=FButtonHoverGradientStart, write=SetButtonHoverGradientStart, nodefault};
	__property Graphics::TColor ButtonHoverGradientEnd = {read=FButtonHoverGradientEnd, write=SetButtonHoverGradientEnd, nodefault};
	__property Graphics::TColor ButtonDownGradientStart = {read=FButtonDownGradientStart, write=SetButtonDownGradientStart, nodefault};
	__property Graphics::TColor ButtonDownGradientEnd = {read=FButtonDownGradientEnd, write=SetButtonDownGradientEnd, nodefault};
	__property Graphics::TColor WindowGradientStart = {read=FWindowGradientStart, write=SetWindowGradientStart, nodefault};
	__property Graphics::TColor WindowGradientEnd = {read=FWindowGradientEnd, write=SetWindowGradientEnd, nodefault};
	__property Graphics::TColor BarGradientStart = {read=FBarGradientStart, write=SetBarGradientStart, nodefault};
	__property Graphics::TColor BarGradientEnd = {read=FBarGradientEnd, write=SetBarGradientEnd, nodefault};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElTrayVisualScheme(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElTrayVisualScheme(void) : Classes::TPersistent() { }
	
};


class DELPHICLASS TElAdvButton;
class PASCALIMPLEMENTATION TElAdvButton : public Elpanel::TCustomElPanel
{
	typedef Elpanel::TCustomElPanel inherited;
	
private:
	bool FDown;
	bool FHover;
	Lmdglyphs::TLMDButtonGlyph* FGlyph;
	Graphics::TColor FDownGradientEndColor;
	Graphics::TColor FHoverGradientStartColor;
	Graphics::TColor FHoverGradientEndColor;
	Graphics::TColor FBorderColor;
	Graphics::TColor FDownGradientStartColor;
	Lmdtypes::TLMDString FCaption;
	Graphics::TBitmap* __fastcall GetGlyph(void);
	void __fastcall SetGlyph(const Graphics::TBitmap* Value);
	void __fastcall SetBorderColor(const Graphics::TColor Value);
	void __fastcall SetDownGradientEndColor(const Graphics::TColor Value);
	void __fastcall SetDownGradientStartColor(const Graphics::TColor Value);
	void __fastcall SetHoverGradientEndColor(const Graphics::TColor Value);
	void __fastcall SetHoverGradientStartColor(const Graphics::TColor Value);
	
protected:
	virtual void __fastcall SetCaption(Lmdtypes::TLMDString Value);
	virtual void __fastcall TriggerPaintEvent(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall MouseEnter(System::TObject* Sender);
	void __fastcall MouseLeave(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall WMMove(Messages::TWMMove &Message);
	
public:
	__fastcall virtual TElAdvButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TElAdvButton(void);
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
	
__published:
	__property Graphics::TBitmap* Glyph = {read=GetGlyph, write=SetGlyph};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property Graphics::TColor BorderColor = {read=FBorderColor, write=SetBorderColor, nodefault};
	__property Graphics::TColor HoverGradientStartColor = {read=FHoverGradientStartColor, write=SetHoverGradientStartColor, nodefault};
	__property Graphics::TColor HoverGradientEndColor = {read=FHoverGradientEndColor, write=SetHoverGradientEndColor, nodefault};
	__property Graphics::TColor DownGradientStartColor = {read=FDownGradientStartColor, write=SetDownGradientStartColor, nodefault};
	__property Graphics::TColor DownGradientEndColor = {read=FDownGradientEndColor, write=SetDownGradientEndColor, nodefault};
	__property OnClick;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElAdvButton(HWND ParentWindow) : Elpanel::TCustomElPanel(ParentWindow) { }
	
};


class DELPHICLASS TTrayInfoForm;
class PASCALIMPLEMENTATION TTrayInfoForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TTimer* Timer;
	Elpanel::TElPanel* Panel1;
	Elhtmllbl::TElHTMLLabel* InfoLabel;
	Extctrls::TPaintBox* Image1;
	void __fastcall TimerTimer(System::TObject* Sender);
	void __fastcall ClickHandler(System::TObject* Sender);
	void __fastcall DblClickHandler(System::TObject* Sender);
	void __fastcall ShowHandler(System::TObject* Sender);
	void __fastcall HideHandler(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall Image1Paint(System::TObject* Sender);
	
private:
	bool FShadowXP;
	Graphics::TColor FBorderColor;
	int FBarHeight;
	Elvclutils::TTaskbarEdge FBarPosition;
	int FBorderWidth;
	Graphics::TColor FBarGradientStart;
	Graphics::TColor FBarGradientEnd;
	bool FSaveState;
	
protected:
	HIDESBASE MESSAGE void __fastcall WMMouseActivate(Messages::TWMMouseActivate &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	void __fastcall SetShadowXP(const bool Value);
	DYNAMIC void __fastcall Paint(void);
	virtual void __fastcall DoDestroy(void);
	Classes::TNotifyEvent FOnShow;
	Classes::TNotifyEvent FOnHide;
	Classes::TNotifyEvent FOnClick;
	Classes::TNotifyEvent FOnDblClick;
	Ellabel::TElLabel* FPages;
	Lmdglyphs::TLMDButtonGlyph* FGlyph;
	TElAdvButton* FCloseBtn;
	TElAdvButton* FNextBtn;
	TElAdvButton* FPrevBtn;
	TElAdvButton* FDeleteBtn;
	TElAdvButton* FMenuBtn;
	Eltopmost::TElTopmost* FTopmost;
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Message);
	
public:
	__property bool ShadowXP = {read=FShadowXP, write=SetShadowXP, nodefault};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TTrayInfoForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TTrayInfoForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TTrayInfoForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TTrayInfoForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElTrayInfo : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FIsHTML;
	TTrayInfoForm* FInfoForm;
	unsigned FShowTime;
	TElTrayInfoType FInfoType;
	Lmdtypes::TLMDString FMessage;
	Graphics::TColor FColor;
	bool FShowCloseButton;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	bool FShadowXP;
	Classes::TNotifyEvent FOnShow;
	Classes::TNotifyEvent FOnHide;
	Classes::TNotifyEvent FOnClick;
	Classes::TNotifyEvent FOnDblClick;
	TElTrayMessageList* FMsgs;
	int FCurrentMsg;
	Elmenus::TElPopupMenu* FPopupMenu;
	Classes::TNotifyEvent FOnPrevMessage;
	Classes::TNotifyEvent FOnNextMessage;
	Classes::TNotifyEvent FOnPopupClick;
	TElCanDeleteMessageEvent FOnCanDeleteMessage;
	Lmdobjectlist::TLMDObjectList* FVisualSchemeList;
	TElTrayVisualScheme* FVisualScheme;
	bool FShowNavPanel;
	bool FShowMenuButton;
	bool FShowDeleteButton;
	Lmdtypes::TLMDString FFormatOfNavigation;
	int FFormWidth;
	int FFormHeight;
	void __fastcall PrepareInfoForm(void);
	virtual void __fastcall FixTopbarPos(void);
	void __fastcall SetVisualScheme(const TElTrayVisualScheme* Value);
	void __fastcall HandlerChangeVisualScheme(System::TObject* Sender);
	void __fastcall SetShowNavPanel(const bool Value);
	void __fastcall SetFormatOfNavigation(const Lmdtypes::TLMDString Value);
	void __fastcall CloseBtnClick(System::TObject* Sender);
	void __fastcall NextBtnClick(System::TObject* Sender);
	void __fastcall PrevBtnClick(System::TObject* Sender);
	void __fastcall MenuBtnClick(System::TObject* Sender);
	void __fastcall DeleteBtnClick(System::TObject* Sender);
	void __fastcall SetShowDeleteButton(const bool Value);
	void __fastcall SetShowMenuButton(const bool Value);
	bool __fastcall GetVisible(void);
	
protected:
	Graphics::TFont* FFont;
	bool FParentFont;
	virtual void __fastcall SetShowTime(unsigned newValue);
	virtual void __fastcall SetInfoType(TElTrayInfoType newValue);
	virtual void __fastcall SetMessage(Lmdtypes::TLMDString newValue);
	void __fastcall AdjustFormIcon(void);
	void __fastcall AdjustFormSize(int X, int Y);
	int __fastcall SuggestedHeight(void);
	int __fastcall SuggestedWidth(void);
	virtual void __fastcall SetIsHTML(bool newValue);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall ClickHandler(System::TObject* Sender);
	void __fastcall DblClickHandler(System::TObject* Sender);
	void __fastcall ShowHandler(System::TObject* Sender);
	void __fastcall HideHandler(System::TObject* Sender);
	void __fastcall SetColor(Graphics::TColor Value);
	void __fastcall SetFont(Graphics::TFont* Value);
	void __fastcall FontChange(System::TObject* Sender);
	void __fastcall SetParentFont(bool Value);
	void __fastcall FillVisualStyles(void);
	
public:
	void __fastcall SetMessageIndex(const int Index);
	void __fastcall Show(void);
	void __fastcall Hide(void);
	__fastcall virtual TElTrayInfo(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTrayInfo(void);
	void __fastcall ShowEx(int X, int Y, bool AdjustY);
	void __fastcall ChooseVisualScheme(System::UnicodeString AName);
	__property TTrayInfoForm* InfoForm = {read=FInfoForm};
	__property bool Visible = {read=GetVisible, nodefault};
	
__published:
	__property Graphics::TColor Color = {read=FColor, write=SetColor, default=-16777192};
	__property unsigned ShowTime = {read=FShowTime, write=SetShowTime, nodefault};
	__property TElTrayInfoType InfoType = {read=FInfoType, write=SetInfoType, nodefault};
	__property Lmdtypes::TLMDString Message = {read=FMessage, write=SetMessage};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=0};
	__property bool ShowNavPanel = {read=FShowNavPanel, write=SetShowNavPanel, nodefault};
	__property bool ShowMenuButton = {read=FShowMenuButton, write=SetShowMenuButton, nodefault};
	__property bool ShowDeleteButton = {read=FShowDeleteButton, write=SetShowDeleteButton, nodefault};
	__property bool ShowCloseButton = {read=FShowCloseButton, write=FShowCloseButton, nodefault};
	__property TElTrayVisualScheme* VisualScheme = {read=FVisualScheme, write=SetVisualScheme};
	__property Lmdtypes::TLMDString FormatOfNavigation = {read=FFormatOfNavigation, write=SetFormatOfNavigation};
	__property TElTrayMessageList* Messages = {read=FMsgs, write=FMsgs};
	__property int Width = {read=SuggestedWidth, write=FFormWidth, nodefault};
	__property int Height = {read=SuggestedHeight, write=FFormHeight, nodefault};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property bool ParentFont = {read=FParentFont, write=SetParentFont, default=1};
	__property Classes::TNotifyEvent OnNextMessage = {read=FOnNextMessage, write=FOnNextMessage};
	__property Classes::TNotifyEvent OnPrevMessage = {read=FOnPrevMessage, write=FOnPrevMessage};
	__property Classes::TNotifyEvent OnPopupClick = {read=FOnPopupClick, write=FOnPopupClick};
	__property TElCanDeleteMessageEvent OnCanDeleteMessage = {read=FOnCanDeleteMessage, write=FOnCanDeleteMessage};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Classes::TNotifyEvent OnShow = {read=FOnShow, write=FOnShow};
	__property Classes::TNotifyEvent OnHide = {read=FOnHide, write=FOnHide};
	__property Classes::TNotifyEvent OnClick = {read=FOnClick, write=FOnClick};
	__property Classes::TNotifyEvent OnDblClick = {read=FOnDblClick, write=FOnDblClick};
};


typedef TMetaClass* TTrayInfoFormClass;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TTrayInfoFormClass TrayInfoFormClass;

}	/* namespace Eltrayinfo */
using namespace Eltrayinfo;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltrayinfoHPP
