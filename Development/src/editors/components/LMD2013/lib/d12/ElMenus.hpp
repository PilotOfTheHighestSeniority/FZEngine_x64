// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elmenus.pas' rev: 20.00

#ifndef ElmenusHPP
#define ElmenusHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Elshadowwindow.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdpngimagelist.hpp>	// Pascal unit
#include <Lmdpngimagefilters.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Eltimers.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elmenus
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EMenuError;
class PASCALIMPLEMENTATION EMenuError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EMenuError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EMenuError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EMenuError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EMenuError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EMenuError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EMenuError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EMenuError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EMenuError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EMenuError(void) { }
	
};


#pragma option push -b-
enum TMenuBreak { mbNone, mbBreak, mbBarBreak };
#pragma option pop

typedef void __fastcall (__closure *TElEndPopupEvent)(System::TObject* Sender, bool ManualCancel);

typedef void __fastcall (__closure *TElNavigateKeyEvent)(System::TObject* Sender, System::Word Button);

class DELPHICLASS TElMenuItem;
typedef void __fastcall (__closure *TMenuChangeEvent)(System::TObject* Sender, TElMenuItem* Source, bool Rebuild);

class DELPHICLASS THackClass;
class PASCALIMPLEMENTATION THackClass : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	Classes::TBiDiMode FBiDiMode;
	Menus::TMenuItem* FItems;
public:
	/* TComponent.Create */ inline __fastcall virtual THackClass(Classes::TComponent* AOwner) : Classes::TComponent(AOwner) { }
	/* TComponent.Destroy */ inline __fastcall virtual ~THackClass(void) { }
	
};


class DELPHICLASS TMenuActionLink;
class PASCALIMPLEMENTATION TMenuActionLink : public Actnlist::TActionLink
{
	typedef Actnlist::TActionLink inherited;
	
protected:
	TElMenuItem* FClient;
	virtual void __fastcall AssignClient(System::TObject* AClient);
	virtual bool __fastcall IsAutoCheckLinked(void);
	virtual bool __fastcall IsCaptionLinked(void);
	virtual bool __fastcall IsCheckedLinked(void);
	virtual bool __fastcall IsEnabledLinked(void);
	virtual bool __fastcall IsHintLinked(void);
	virtual bool __fastcall IsImageIndexLinked(void);
	virtual bool __fastcall IsShortCutLinked(void);
	virtual bool __fastcall IsVisibleLinked(void);
	virtual bool __fastcall IsOnExecuteLinked(void);
	virtual void __fastcall SetCaption(const System::UnicodeString Value);
	virtual void __fastcall SetChecked(bool Value);
	virtual void __fastcall SetEnabled(bool Value);
	virtual void __fastcall SetHelpContext(Classes::THelpContext Value);
	virtual void __fastcall SetHint(const System::UnicodeString Value);
	virtual void __fastcall SetImageIndex(int Value);
	virtual void __fastcall SetShortCut(Classes::TShortCut Value);
	virtual void __fastcall SetVisible(bool Value);
	virtual void __fastcall SetOnExecute(Classes::TNotifyEvent Value);
public:
	/* TBasicActionLink.Create */ inline __fastcall virtual TMenuActionLink(System::TObject* AClient) : Actnlist::TActionLink(AClient) { }
	/* TBasicActionLink.Destroy */ inline __fastcall virtual ~TMenuActionLink(void) { }
	
};


class DELPHICLASS TElMenuTheme;
class PASCALIMPLEMENTATION TElMenuTheme : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
public:
	virtual void __fastcall DrawItemText(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString AText, const Types::TRect &ARect, const int AFlags) = 0 ;
	virtual void __fastcall DrawItemBackground(Graphics::TCanvas* ACanvas, const Types::TRect &ARect) = 0 ;
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElMenuTheme(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TElMenuTheme(void) : Classes::TPersistent() { }
	
};


typedef TMetaClass* TMenuActionLinkClass;

#pragma option push -b-
enum TDrawStyle { tdsNormal, tdsOfficeXP, tdsWindowsXP, tdsOffice2003 };
#pragma option pop

class PASCALIMPLEMENTATION TElMenuItem : public Menus::TMenuItem
{
	typedef Menus::TMenuItem inherited;
	
public:
	TElMenuItem* operator[](int Index) { return Items[Index]; }
	
private:
	Classes::TNotifyEvent FOnSubMenuPopup;
	HIDESBASE bool __fastcall InternalRethinkLines(bool ForceRethink);
	void __fastcall DrawAlphaMaskedImage(Graphics::TCanvas* Canvas, int X, int Y, int W, int H, Imglist::TCustomImageList* Images, Imglist::TCustomImageList* AlphaImages);
	
protected:
	Windows::TOwnerDrawState FState;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TChangeLink* FAImageChangeLink;
	Imglist::TCustomImageList* FSubMenuImages;
	Imglist::TCustomImageList* FAlphaSubMenuImages;
	Lmdtypes::TLMDString FCaption;
	HMENU FHandle;
	bool FChecked;
	bool FEnabled;
	bool FDefault;
	bool FRadioItem;
	bool FVisible;
	System::Byte FGroupIndex;
	int FImageIndex;
	Forms::TCustomForm* FCurrentForm;
	TMenuActionLink* FActionLink;
	bool FProcessShortCut;
	TMenuBreak FBreak;
	Graphics::TBitmap* FBitmap;
	Graphics::TBitmap* FDisBitmap;
	System::Word FCommand;
	Lmdtypes::TLMDString FHint;
	Classes::TList* FItems;
	Classes::TShortCut FShortCut;
	TElMenuItem* FParent;
	TElMenuItem* FMerged;
	TElMenuItem* FMergedWith;
	Menus::TMenu* FMenu;
	bool FStreamedRebuild;
	TMenuChangeEvent FOnChange;
	TMenuChangeEvent FOnIntChange;
	Classes::TNotifyEvent FOnClick;
	bool FVertical;
	bool __fastcall IsVistaSelNeed(bool Selected);
	bool __fastcall ChildsHasImage(void);
	HIDESBASE void __fastcall AppendTo(HMENU Menu, bool ARightToLeft);
	HIDESBASE void __fastcall DoActionChange(System::TObject* Sender);
	HIDESBASE void __fastcall ReadShortCutText(Classes::TReader* Reader);
	HIDESBASE void __fastcall MergeWith(TElMenuItem* Menu);
	HIDESBASE void __fastcall RebuildHandle(void);
	HIDESBASE void __fastcall PopulateMenu(void);
	HIDESBASE void __fastcall SubItemChanged(System::TObject* Sender, TElMenuItem* Source, bool Rebuild);
	HIDESBASE void __fastcall TurnSiblingsOff(void);
	void __fastcall WriteShortCutText(Classes::TWriter* Writer);
	HIDESBASE void __fastcall VerifyGroupIndex(int Position, System::Byte Value);
	HIDESBASE virtual Classes::TBasicAction* __fastcall GetAction(void);
	HIDESBASE virtual void __fastcall SetAction(Classes::TBasicAction* Value);
	HIDESBASE void __fastcall SetSubMenuImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaSubMenuImages(Imglist::TCustomImageList* Value);
	HIDESBASE Graphics::TBitmap* __fastcall GetBitmap(void);
	HIDESBASE void __fastcall SetBitmap(Graphics::TBitmap* Value);
	HIDESBASE void __fastcall InitiateActions(void);
	HIDESBASE bool __fastcall IsCaptionStored(void);
	HIDESBASE bool __fastcall IsCheckedStored(void);
	HIDESBASE bool __fastcall IsEnabledStored(void);
	HIDESBASE bool __fastcall IsHintStored(void);
	HIDESBASE bool __fastcall IsImageIndexStored(void);
	HIDESBASE bool __fastcall IsOnClickStored(void);
	HIDESBASE bool __fastcall IsShortCutStored(void);
	HIDESBASE bool __fastcall IsVisibleStored(void);
	TDrawStyle __fastcall GetDrawStyle(void);
	Imglist::TCustomImageList* __fastcall GetImages(bool Enabled, bool Selected);
	Imglist::TCustomImageList* __fastcall GetAlphaImages(bool Enabled, bool Selected);
	bool __fastcall IsRightToLeft(void);
	bool __fastcall IsTopLevel(void);
	HIDESBASE bool __fastcall IsLine(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	virtual void __fastcall MeasureItem(Graphics::TCanvas* ACanvas, int &Width, int &Height);
	DYNAMIC void __fastcall DoMeasureItem(Graphics::TCanvas* Canvas, int &Width, int &Height);
	void __fastcall MeasureNormalItem(Graphics::TCanvas* Canvas, int &Width, int &Height);
	void __fastcall MeasureOfficeXPItem(Graphics::TCanvas* Canvas, int &Width, int &Height);
	void __fastcall MeasureWindowsXPItem(Graphics::TCanvas* Canvas, int &Width, int &Height);
	virtual void __fastcall MeasureMenuItem(Graphics::TCanvas* Canvas, int &Width, int &Height);
	void __fastcall DrawOfficeXPSeparator(Graphics::TCanvas* ACanvas, int ImgW, const Types::TRect &TR, Types::TRect &R);
	HIDESBASE void __fastcall DoDrawText(Graphics::TCanvas* ACanvas, const Lmdtypes::TLMDString ACaption, Types::TRect &Rect, bool Selected, int Flags);
	void __fastcall DrawNormalLeftToRight(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected);
	void __fastcall DrawOfficeXPLeftToRight(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected, bool Dropped);
	void __fastcall DrawWindowsXPLeftToRight(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected);
	void __fastcall DrawNormalRightToLeft(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected);
	void __fastcall DrawOfficeXPRightToLeft(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected, bool Dropped);
	void __fastcall DrawWindowsXPRightToLeft(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected);
	virtual void __fastcall DrawMenuItem(Graphics::TCanvas* Canvas, const Types::TRect &R, bool Selected, bool Dropped);
	DYNAMIC void __fastcall ActionChange(System::TObject* Sender, bool CheckDefaults);
	HIDESBASE void __fastcall ImageListChange(System::TObject* Sender);
	virtual void __fastcall AssignTo(Classes::TPersistent* Dest);
	HIDESBASE TMenuActionLinkClass __fastcall GetActionLinkClass(void);
	void __fastcall TriggerSubMenuPopup(void);
	HIDESBASE HMENU __fastcall GetHandle(void);
	HIDESBASE int __fastcall GetCount(void);
	virtual Graphics::TColor __fastcall GetFontColor(Lmdclass::TLMDThemeMode aThemeMode, bool Selected);
	HIDESBASE TElMenuItem* __fastcall GetItem(int Index);
	HIDESBASE int __fastcall GetMenuIndex(void);
	virtual void __fastcall MenuChanged(bool Rebuild);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	HIDESBASE void __fastcall SetBreak(TMenuBreak Value);
	HIDESBASE void __fastcall SetCaption(const Lmdtypes::TLMDString Value);
	HIDESBASE void __fastcall SetChecked(bool Value);
	DYNAMIC void __fastcall SetChildOrder(Classes::TComponent* Child, int Order);
	HIDESBASE void __fastcall SetDefault(bool Value);
	HIDESBASE void __fastcall SetEnabled(bool Value);
	HIDESBASE void __fastcall SetGroupIndex(System::Byte Value);
	HIDESBASE void __fastcall SetImageIndex(int Value);
	HIDESBASE void __fastcall SetMenuIndex(int Value);
	HIDESBASE void __fastcall SetRadioItem(bool Value);
	void __fastcall ReadCaption(Classes::TReader* Reader);
	void __fastcall ReadHint(Classes::TReader* Reader);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	HIDESBASE void __fastcall SetShortCut(Classes::TShortCut Value);
	HIDESBASE void __fastcall SetVisible(bool Value);
	__property TMenuActionLink* ActionLink = {read=FActionLink, write=FActionLink};
	HIDESBASE void __fastcall UpdateItems(void);
	int __fastcall GetImageWidth(void);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	void __fastcall UpdateCommand(void);
	bool __fastcall DisabledImagePresent(void);
	virtual void __fastcall IntMenuChanged(bool Rebuild);
	__property TMenuChangeEvent OnIntChange = {read=FOnIntChange, write=FOnIntChange};
	__property bool Vertical = {read=FVertical, write=FVertical, default=0};
	
public:
	__fastcall virtual TElMenuItem(Classes::TComponent* AOwner);
	__fastcall virtual ~TElMenuItem(void);
	bool __fastcall IsThemed(void);
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	DYNAMIC void __fastcall SetParentComponent(Classes::TComponent* Value);
	virtual void __fastcall InitiateAction(void);
	void __fastcall DesignRebuild(void);
	HIDESBASE void __fastcall Insert(int Index, TElMenuItem* Item);
	HIDESBASE void __fastcall Delete(int Index);
	HIDESBASE TElMenuItem* __fastcall Find(Lmdtypes::TLMDString ACaption);
	HIDESBASE int __fastcall IndexOf(TElMenuItem* Item);
	DYNAMIC Classes::TComponent* __fastcall GetParentComponent(void);
	HIDESBASE Menus::TMenu* __fastcall GetParentMenu(void);
	DYNAMIC bool __fastcall HasParent(void);
	HIDESBASE void __fastcall Add(TElMenuItem* Item);
	HIDESBASE void __fastcall Remove(TElMenuItem* Item);
	HIDESBASE void __fastcall Clear(void);
	void __fastcall CopyItemsFrom(TElMenuItem* AItem);
	__property HMENU Handle = {read=GetHandle, nodefault};
	__property TElMenuItem* Merged = {read=FMerged};
	__property int Count = {read=GetCount, nodefault};
	__property TElMenuItem* Items[int Index] = {read=GetItem/*, default*/};
	__property int MenuIndex = {read=GetMenuIndex, write=SetMenuIndex, nodefault};
	__property TElMenuItem* Parent = {read=FParent};
	virtual void __fastcall Click(void);
	
__published:
	__property Classes::TBasicAction* Action = {read=GetAction, write=SetAction};
	__property bool ProcessShortCut = {read=FProcessShortCut, write=FProcessShortCut, default=1};
	__property Imglist::TCustomImageList* SubMenuImages = {read=FSubMenuImages, write=SetSubMenuImages};
	__property Imglist::TCustomImageList* AlphaForSubMenuImages = {read=FAlphaSubMenuImages, write=SetAlphaSubMenuImages};
	__property Graphics::TBitmap* Bitmap = {read=GetBitmap, write=SetBitmap};
	__property TMenuBreak Break = {read=FBreak, write=SetBreak, default=0};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption, stored=IsCaptionStored};
	__property bool Checked = {read=FChecked, write=SetChecked, stored=IsCheckedStored, default=0};
	__property bool Default = {read=FDefault, write=SetDefault, default=0};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, stored=IsEnabledStored, default=1};
	__property System::Byte GroupIndex = {read=FGroupIndex, write=SetGroupIndex, default=0};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint, stored=IsHintStored};
	__property int ImageIndex = {read=FImageIndex, write=SetImageIndex, stored=IsImageIndexStored, default=-1};
	__property bool RadioItem = {read=FRadioItem, write=SetRadioItem, default=0};
	__property Classes::TShortCut ShortCut = {read=FShortCut, write=SetShortCut, stored=IsShortCutStored, default=0};
	__property bool Visible = {read=FVisible, write=SetVisible, stored=IsVisibleStored, default=1};
	__property Classes::TNotifyEvent OnClick = {read=FOnClick, write=FOnClick, stored=IsOnClickStored};
	__property TMenuChangeEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Classes::TNotifyEvent OnSubMenuPopup = {read=FOnSubMenuPopup, write=FOnSubMenuPopup};
};


typedef TMetaClass* TElMenuItemClass;

class DELPHICLASS TElMainMenu;
class PASCALIMPLEMENTATION TElMainMenu : public Menus::TMainMenu
{
	typedef Menus::TMainMenu inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	HMENU FOle2Menu;
	Lmdtypes::TLMDString FMenuImage;
	TElMenuItem* FUnicodeItems;
	TDrawStyle FDrawStyle;
	Graphics::TFont* FFont;
	Graphics::TFont* FSelectedItemFont;
	Forms::TForm* FForm;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TCustomImageList* FImages;
	Imglist::TChangeLink* FAImageChangeLink;
	Imglist::TCustomImageList* FAlphaImages;
	Imglist::TChangeLink* FDisabledImageChangeLink;
	Imglist::TCustomImageList* FDisabledImages;
	Imglist::TChangeLink* FHotImageChangeLink;
	Imglist::TCustomImageList* FHotImages;
	Imglist::TChangeLink* FAHotImageChangeLink;
	Imglist::TCustomImageList* FAlphaHotImages;
	Imglist::TChangeLink* FADisabledImageChangeLink;
	Imglist::TCustomImageList* FAlphaDisabledImages;
	int FItemSpace;
	int FImageMargin;
	bool FOwnerDraw;
	bool FRightToLeft;
	bool WindowActive;
	bool FIsHTML;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	void __fastcall SetIsHTML(bool Value);
	bool __fastcall GetIsHTML(void);
	HIDESBASE void __fastcall SetOwnerDraw(bool Value);
	HIDESBASE void __fastcall ImageListChange(System::TObject* Sender);
	HIDESBASE void __fastcall SetImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaImages(Imglist::TCustomImageList* Value);
	HIDESBASE void __fastcall ItemChanged(void);
	void __fastcall OnBeforeHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	void __fastcall OnAfterHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	void __fastcall SetDrawStyle(TDrawStyle Value);
	TDrawStyle __fastcall GetDrawStyle(void);
	void __fastcall SetFont(const Graphics::TFont* Value);
	HIDESBASE bool __fastcall UpdateImage(void);
	void __fastcall SetDisabledImages(Imglist::TCustomImageList* Value);
	void __fastcall SetHotImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaDisabledImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaHotImages(Imglist::TCustomImageList* Value);
	void __fastcall SetItemSpace(int Value);
	void __fastcall SetImageMargin(int Value);
	void __fastcall SetUseFontColor(const bool Value);
	void __fastcall SetSelectedItemFont(const Graphics::TFont* Value);
	
protected:
	bool FThemeGlobalMode;
	Lmdclass::TLMDThemeMode FThemeMode;
	Elhook::TElHook* FHook;
	int FUpdateCount;
	bool FSystemFont;
	bool FUseFontColor;
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	HIDESBASE bool __fastcall IsOwnerDraw(void);
	HIDESBASE void __fastcall ProcessMenuChar(Messages::TWMMenuChar &Message);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	HIDESBASE int __fastcall DoGetMenuString(HMENU Menu, unsigned ItemID, System::WideChar * Str, int MaxCount, unsigned Flag);
	virtual void __fastcall MenuChanged(System::TObject* Sender, Menus::TMenuItem* Source, bool Rebuild);
	void __fastcall IntMenuChanged(System::TObject* Sender, TElMenuItem* Source, bool Rebuild);
	virtual HMENU __fastcall GetHandle(void);
	HIDESBASE bool __fastcall DispatchCommand(System::Word ACommand);
	virtual void __fastcall Loaded(void);
	void __fastcall SetRightToLeft(bool Value);
	void __fastcall SetSystemFont(bool Value);
	void __fastcall GetFont(void);
	void __fastcall FontChange(System::TObject* Sender);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	void __fastcall UpdateCommands(void);
	virtual void __fastcall AssignTo(Classes::TPersistent* Dest);
	
public:
	__fastcall virtual TElMainMenu(Classes::TComponent* AOwner);
	__fastcall virtual ~TElMainMenu(void);
	bool __fastcall IsThemed(void);
	HIDESBASE TElMenuItem* __fastcall FindItem(unsigned Value, Menus::TFindItemKind Kind);
	DYNAMIC bool __fastcall IsShortCut(Messages::TWMKey &Message);
	HIDESBASE void __fastcall UpdateItems(void);
	HIDESBASE bool __fastcall DispatchPopup(HMENU AHandle);
	HIDESBASE void __fastcall Merge(TElMainMenu* Menu);
	HIDESBASE void __fastcall Unmerge(TElMainMenu* Menu);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	bool __fastcall isUpdated(void);
	void __fastcall LoadItemsFromFiles(Lmdtypes::TLMDString const *ItemsFileName, const int ItemsFileName_Size);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property TElMenuItem* Items = {read=FUnicodeItems};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property Graphics::TFont* SelectedItemFont = {read=FSelectedItemFont, write=SetSelectedItemFont};
	__property TDrawStyle DrawStyle = {read=GetDrawStyle, write=SetDrawStyle, default=0};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property Imglist::TCustomImageList* DisabledImages = {read=FDisabledImages, write=SetDisabledImages};
	__property Imglist::TCustomImageList* AlphaForDisabledImages = {read=FAlphaDisabledImages, write=SetAlphaDisabledImages};
	__property Imglist::TCustomImageList* HotImages = {read=FHotImages, write=SetHotImages};
	__property Imglist::TCustomImageList* AlphaForHotImages = {read=FAlphaHotImages, write=SetAlphaHotImages};
	__property bool OwnerDraw = {read=FOwnerDraw, write=SetOwnerDraw, default=0};
	__property int ItemSpace = {read=FItemSpace, write=SetItemSpace, default=4};
	__property int ImageMargin = {read=FImageMargin, write=SetImageMargin, default=6};
	__property bool RightToLeft = {read=FRightToLeft, write=SetRightToLeft, default=0};
	__property bool SystemFont = {read=FSystemFont, write=SetSystemFont, default=1};
	__property bool IsHTML = {read=GetIsHTML, write=SetIsHTML, default=0};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property bool UseFontColor = {read=FUseFontColor, write=SetUseFontColor, default=0};
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TElPopupMenu;
class PASCALIMPLEMENTATION TElPopupMenu : public Menus::TPopupMenu
{
	typedef Menus::TPopupMenu inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	bool FIsHTML;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Elhook::TElHook* FHook;
	TDrawStyle FDrawStyle;
	TElMenuItem* FUnicodeItems;
	Types::TPoint FPopupPoint;
	Controls::TWinControl* FForm;
	Graphics::TFont* FFont;
	Graphics::TFont* FSelectedItemFont;
	bool FSystemFont;
	Classes::TWndMethod FHookWindowProc;
	TElEndPopupEvent FOnEndPopup;
	TElNavigateKeyEvent FOnNavigateKey;
	bool FInitialSelect;
	Imglist::TChangeLink* FImageChangeLink;
	Imglist::TCustomImageList* FImages;
	Imglist::TChangeLink* FAImageChangeLink;
	Imglist::TCustomImageList* FAlphaImages;
	Imglist::TChangeLink* FDisabledImageChangeLink;
	Imglist::TCustomImageList* FDisabledImages;
	Imglist::TChangeLink* FHotImageChangeLink;
	Imglist::TCustomImageList* FHotImages;
	Imglist::TChangeLink* FAHotImageChangeLink;
	Imglist::TCustomImageList* FAlphaHotImages;
	Imglist::TChangeLink* FADisabledImageChangeLink;
	Imglist::TCustomImageList* FAlphaDisabledImages;
	int FItemSpace;
	int FImageMargin;
	bool FThemeGlobalMode;
	Lmdclass::TLMDThemeMode FThemeMode;
	bool FIsPopuped;
	bool __fastcall GetUseXPThemes(void);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	virtual void __fastcall SetThemeGlobalMode(const bool Value);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	virtual void __fastcall SetUseXPThemes(const bool Value);
	HIDESBASE void __fastcall ImageListChange(System::TObject* Sender);
	HIDESBASE void __fastcall SetImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaImages(Imglist::TCustomImageList* Value);
	void __fastcall SetDrawStyle(TDrawStyle Value);
	void __fastcall OnBeforeHook(System::TObject* Sender, Messages::TMessage &Message, bool &Handled);
	void __fastcall SetFont(const Graphics::TFont* Value);
	void __fastcall SetIsHTML(bool Value);
	bool __fastcall GetIsHTML(void);
	void __fastcall SetItemSpace(int Value);
	void __fastcall SetImageMargin(int Value);
	void __fastcall SetDisabledImages(Imglist::TCustomImageList* Value);
	void __fastcall SetHotImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaDisabledImages(Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaHotImages(Imglist::TCustomImageList* Value);
	void __fastcall SetUseFontColor(const bool Value);
	void __fastcall SetSelectedItemFont(const Graphics::TFont* Value);
	
protected:
	bool FPopupRightToLeft;
	bool FMustBeInScreen;
	Types::TRect ExcludeRect;
	bool FUseFontColor;
	virtual void __fastcall DoPopup(System::TObject* Sender);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	HIDESBASE bool __fastcall IsOwnerDraw(void);
	HIDESBASE bool __fastcall DispatchCommand(System::Word ACommand);
	virtual HMENU __fastcall GetHandle(void);
	void __fastcall GetFont(void);
	void __fastcall SetPopupRightToLeft(bool Value);
	void __fastcall SetSystemFont(bool Value);
	void __fastcall FontChange(System::TObject* Sender);
	virtual void __fastcall Loaded(void);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	void __fastcall UpdateCommands(void);
	void __fastcall TriggerEndPopup(bool ManualCancel);
	virtual void __fastcall TriggerNavigateKey(System::Word Button);
	virtual void __fastcall AssignTo(Classes::TPersistent* Dest);
	TDrawStyle __fastcall GetDrawStyle(void);
	__property TElNavigateKeyEvent OnNavigateKey = {read=FOnNavigateKey, write=FOnNavigateKey};
	
public:
	__fastcall virtual TElPopupMenu(Classes::TComponent* AOwner);
	__fastcall virtual ~TElPopupMenu(void);
	bool __fastcall IsThemed(void);
	virtual void __fastcall Popup(int X, int Y);
	HIDESBASE virtual TElMenuItem* __fastcall FindItem(unsigned Value, Menus::TFindItemKind Kind);
	DYNAMIC bool __fastcall IsShortCut(Messages::TWMKey &Message);
	__property Classes::TWndMethod HookWindowProc = {read=FHookWindowProc, write=FHookWindowProc};
	HIDESBASE void __fastcall ProcessMenuChar(Messages::TWMMenuChar &Message);
	HIDESBASE void __fastcall UpdateItems(void);
	HIDESBASE bool __fastcall DispatchPopup(HMENU AHandle);
	__property Types::TPoint PopupPoint = {read=FPopupPoint};
	__property Handle = {read=GetHandle};
	void __fastcall LoadItemsFromFiles(Lmdtypes::TLMDString const *ItemsFileName, const int ItemsFileName_Size);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	__property bool IsPopuped = {read=FIsPopuped, nodefault};
	__property bool InitialSelect = {read=FInitialSelect, write=FInitialSelect, nodefault};
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	
__published:
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property TElMenuItem* Items = {read=FUnicodeItems};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property Graphics::TFont* SelectedItemFont = {read=FSelectedItemFont, write=SetSelectedItemFont};
	__property TDrawStyle DrawStyle = {read=GetDrawStyle, write=SetDrawStyle, default=0};
	__property bool RightToLeft = {read=FPopupRightToLeft, write=SetPopupRightToLeft, default=0};
	__property bool SystemFont = {read=FSystemFont, write=SetSystemFont, default=1};
	__property bool IsHTML = {read=GetIsHTML, write=SetIsHTML, default=0};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property int ItemSpace = {read=FItemSpace, write=SetItemSpace, default=4};
	__property int ImageMargin = {read=FImageMargin, write=SetImageMargin, default=6};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property Imglist::TCustomImageList* DisabledImages = {read=FDisabledImages, write=SetDisabledImages};
	__property Imglist::TCustomImageList* AlphaForDisabledImages = {read=FAlphaDisabledImages, write=SetAlphaDisabledImages};
	__property Imglist::TCustomImageList* HotImages = {read=FHotImages, write=SetHotImages};
	__property Imglist::TCustomImageList* AlphaForHotImages = {read=FAlphaHotImages, write=SetAlphaHotImages};
	__property TElEndPopupEvent OnEndPopup = {read=FOnEndPopup, write=FOnEndPopup};
	__property bool UseFontColor = {read=FUseFontColor, write=SetUseFontColor, default=0};
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


typedef void * TLMDIterator;

#pragma option push -b-
enum TPassthroughMouse { pmNone, pmDblClk, pmMove };
#pragma option pop

#pragma option push -b-
enum TMenuScrollArrow { msNone, msTop, msBottom };
#pragma option pop

#pragma option push -b-
enum TMenuSelectedWith { swNone, swMouse, swKeyboard };
#pragma option pop

#pragma option push -b-
enum TMenuPopupAction { paShow, paClose };
#pragma option pop

class DELPHICLASS TElPopupWindow;
class DELPHICLASS TElPopupTracker;
class PASCALIMPLEMENTATION TElPopupWindow : public Forms::TCustomForm
{
	typedef Forms::TCustomForm inherited;
	
private:
	typedef DynamicArray<int> _TElPopupWindow__1;
	
	typedef DynamicArray<int> _TElPopupWindow__2;
	
	typedef DynamicArray<int> _TElPopupWindow__3;
	
	typedef DynamicArray<Types::TRect> _TElPopupWindow__4;
	
	
private:
	Imglist::TCustomImageList* FAlphaImages;
	TDrawStyle FDrawStyle;
	Imglist::TCustomImageList* FImages;
	TElMenuItem* FMenuItem;
	Eltimers::TElTimerPoolItem* FPopupTimer;
	bool FRightToLeft;
	Eltimers::TElTimerPoolItem* FScrollTimer;
	TElPopupTracker* FTracker;
	_TElPopupWindow__1 FColumnItems;
	_TElPopupWindow__2 FColumnWidths;
	_TElPopupWindow__3 FItemHeights;
	_TElPopupWindow__4 FItemRects;
	int FTopItem;
	int FLastItem;
	bool FScrollable;
	bool FScrollActive;
	bool FScrollableTopToBottom;
	Types::TRect FBottomArrowRect;
	Types::TRect FTopArrowRect;
	TMenuScrollArrow FActiveScrollArrow;
	int FSelectedWithMouse;
	int FSelectedWithKeyboard;
	TMenuSelectedWith FLastSelectedWith;
	bool FScrolling;
	Graphics::TBitmap* FPaintBuffer;
	bool FPainting;
	TMenuPopupAction FPopupAction;
	int FPopupItem;
	int FSubmenuItem;
	TElPopupWindow* FPrevPopupWindow;
	Types::TRect ExcludeRect;
	void __fastcall PopupTimerTick(System::TObject* Sender);
	void __fastcall ScrollTimerTick(System::TObject* Sender);
	void __fastcall StartClosePopup(void);
	void __fastcall StartShowPopup(int Item);
	void __fastcall StopPopup(void);
	HIDESBASE MESSAGE void __fastcall WMChar(Messages::TWMKey &Msg);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseActivate(Messages::TWMMouseActivate &Msg);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMRButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Msg);
	void __fastcall SetSubmenuItem(const int Value);
	
protected:
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	void __fastcall CloseSubmenus(void);
	int __fastcall FindFirstVisibleItem(void);
	int __fastcall FindLastVisibleItem(void);
	int __fastcall FindNextItem(int Index);
	int __fastcall FindPrevItem(int Index);
	virtual TDrawStyle __fastcall GetDrawStyle(void);
	int __fastcall GetItemColumnIndex(int Item);
	virtual int __fastcall GetSelectedItem(void);
	bool __fastcall InBottomArrowArea(int X, int Y);
	bool __fastcall InTopArrowArea(int X, int Y);
	HIDESBASE bool __fastcall IsRightToLeft(void);
	int __fastcall ItemFromPoint(int X, int Y);
	virtual void __fastcall DrawColumnedWndLeftToRight(Graphics::TCanvas* Canvas);
	virtual void __fastcall DrawScrollableWndLeftToRight(Graphics::TCanvas* Canvas);
	virtual void __fastcall DrawColumnedWndRightToLeft(Graphics::TCanvas* Canvas);
	virtual void __fastcall DrawScrollableWndRightToLeft(Graphics::TCanvas* Canvas);
	void __fastcall DrawOfficeXPBorder(Graphics::TCanvas* Canvas, Types::TRect &R);
	virtual void __fastcall MeasureBounds(void);
	DYNAMIC void __fastcall Paint(void);
	DYNAMIC void __fastcall RedrawItem(int Index);
	void __fastcall ScrollDown(void);
	void __fastcall ScrollUp(void);
	void __fastcall SelectFirstItem(void);
	void __fastcall SelectLastItem(void);
	void __fastcall SelectLeftItem(int Column);
	void __fastcall SelectNextItem(void);
	void __fastcall SelectPrevItem(void);
	void __fastcall SelectRightItem(int Column);
	void __fastcall ShowSubmenu(int Item);
	DYNAMIC bool __fastcall TrackRightButton(void);
	HIDESBASE MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Message);
	void __fastcall NotifyMenuSelect(int ItemIndex, TElMenuItem* Item);
	void __fastcall NotifyHelpRequest(void);
	
public:
	__fastcall virtual TElPopupWindow(TElPopupTracker* Tracker, TElMenuItem* Menu, TDrawStyle DrawStyle, Graphics::TFont* Font, bool RightToLeft, Imglist::TCustomImageList* Images, Imglist::TCustomImageList* AlphaImages, bool SelectFirst);
	__fastcall virtual ~TElPopupWindow(void);
	bool __fastcall IsThemed(void);
	void __fastcall EndMenu(void);
	__property int SelectedItem = {read=GetSelectedItem, nodefault};
	__property int SubmenuItem = {read=FSubmenuItem, write=SetSubmenuItem, nodefault};
	__property TElMenuItem* MenuItem = {read=FMenuItem};
	__property int SelectedWidthMouse = {read=FSelectedWithMouse, nodefault};
	__property int SelectedWidthKeyboard = {read=FSelectedWithKeyboard, nodefault};
	__property TMenuSelectedWith LastSelectedWith = {read=FLastSelectedWith, nodefault};
public:
	/* TCustomForm.CreateNew */ inline __fastcall virtual TElPopupWindow(Classes::TComponent* AOwner, int Dummy) : Forms::TCustomForm(AOwner, Dummy) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElPopupWindow(HWND ParentWindow) : Forms::TCustomForm(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElPopupTracker : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Imglist::TCustomImageList* FAlphaImages;
	TDrawStyle FDrawStyle;
	int FFlags;
	Graphics::TFont* FFont;
	Imglist::TCustomImageList* FImages;
	unsigned FMessageWnd;
	bool FRightToLeft;
	TPassthroughMouse FPassthroughMouse;
	unsigned FTarget;
	bool FTerminated;
	bool FTermCancel;
	Eltimers::TElTimerPool* FTimers;
	unsigned FTrackerWnd;
	Classes::TList* FWindows;
	bool FSystemShadows;
	Classes::TList* FShadows;
	MESSAGE void __fastcall WMCancelMode(Messages::TWMNoParams &Msg);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Msg);
	MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Msg);
	MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Msg);
	MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Msg);
	MESSAGE void __fastcall WMRButtonDown(Messages::TWMMouse &Msg);
	MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Msg);
	MESSAGE void __fastcall WMSysKeyDown(Messages::TWMKey &Msg);
	MESSAGE void __fastcall ELMenuSelect(Messages::TMessage &Message);
	
protected:
	Controls::TMouseMoveEvent FOnMouseMove;
	Eltimers::TElTimerPoolItem* __fastcall AddPopupTimer(void);
	Eltimers::TElTimerPoolItem* __fastcall AddScrollTimer(void);
	virtual void __fastcall CloseLastPopupWindow(void);
	virtual void __fastcall CloseWindows(void);
	void __fastcall DeletePopupTimer(Eltimers::TElTimerPoolItem* Timer);
	void __fastcall DeleteScrollTimer(Eltimers::TElTimerPoolItem* Timer);
	int __fastcall FindPopupWindow(int X, int Y);
	virtual void __fastcall InternalTrack(TElPopupMenu* Menu, TElMenuItem* MenuItem, int X, int Y1, int Y2, int Flags, const Types::TRect &ExcludeRect, bool SelectFirstItem);
	bool __fastcall MouseInOtherWindow(TElPopupWindow* Window, int X, int Y);
	bool __fastcall SubmenuShown(TElPopupWindow* Window);
	virtual void __fastcall TrackerWndProc(Messages::TMessage &Msg);
	void __fastcall NotifyButton(System::Word Key);
	MESSAGE void __fastcall WMPaint(Messages::TWMPaint &Message);
	
public:
	__fastcall virtual TElPopupTracker(void);
	__fastcall virtual ~TElPopupTracker(void);
	virtual void __fastcall EndMenu(bool ManualCancel);
	virtual void __fastcall Track(TElMenuItem* Menu, int X, int Y, int Flags, unsigned Target, TPassthroughMouse PassthroughMouse);
	__property Controls::TMouseMoveEvent OnMouseMove = {read=FOnMouseMove, write=FOnMouseMove};
};


class DELPHICLASS TElBarPopupMenu;
class PASCALIMPLEMENTATION TElBarPopupMenu : public TElPopupMenu
{
	typedef TElPopupMenu inherited;
	
public:
	/* TElPopupMenu.Create */ inline __fastcall virtual TElBarPopupMenu(Classes::TComponent* AOwner) : TElPopupMenu(AOwner) { }
	/* TElPopupMenu.Destroy */ inline __fastcall virtual ~TElBarPopupMenu(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word EL_NAVIGATEKEY = 0x547;
static const Word EL_MENUSELECT = 0x548;
static const Word EL_MENUCLICK = 0x549;
extern PACKAGE TElPopupWindow* ActivePopupWindow;
extern PACKAGE void __fastcall TrackElPopupMenu(TElMenuItem* Menu, int Flags, int X, int Y, unsigned Target);
extern PACKAGE void __fastcall CancelElMenu(bool ManualCancel);
extern PACKAGE HFONT __fastcall GetMenuFont(void);
extern PACKAGE void __fastcall IterateMenus(void * Func, TElMenuItem* Menu1, TElMenuItem* Menu2);
extern PACKAGE void __fastcall ElLoadItemsFromFiles(Menus::TMenu* Menu, Lmdtypes::TLMDString const *ItemsFileName, const int ItemsFileName_Size);
extern PACKAGE void __fastcall InsertItems(Menus::TMenu* &AMenu, TElMenuItem* MainItem, int Index, TElMenuItem* *Items, const int Items_Size);
extern PACKAGE void __fastcall InsertMenuItems(Menus::TMenu* &AMenu, int Index, TElMenuItem* *Items, const int Items_Size);
extern PACKAGE void __fastcall ElInitMenuItems(Menus::TMenu* AMenu, TElMenuItem* *Items, const int Items_Size);
extern PACKAGE TElMainMenu* __fastcall ElNewMenu(Classes::TComponent* Owner, const Lmdtypes::TLMDString AName, TElMenuItem* *Items, const int Items_Size);
extern PACKAGE TElMenuItem* __fastcall ElNewSubMenu(const Lmdtypes::TLMDString ACaption, System::Word hCtx, const Lmdtypes::TLMDString AName, TElMenuItem* *Items, const int Items_Size, bool AEnabled);
extern PACKAGE TElMenuItem* __fastcall ElNewItem(const Lmdtypes::TLMDString ACaption, Classes::TShortCut AShortCut, bool AChecked, bool AEnabled, Classes::TNotifyEvent AOnClick, System::Word hCtx, const Lmdtypes::TLMDString AName, TElMenuItemClass MenuItemClass, const int AImageIndex = 0xffffffff);
extern PACKAGE TElMenuItem* __fastcall ElNewLine(void);
extern PACKAGE Lmdtypes::TLMDString __fastcall ElGetHotkey(const Lmdtypes::TLMDString Text);
extern PACKAGE Lmdtypes::TLMDString __fastcall ElStripHotKey(const Lmdtypes::TLMDString Text);

}	/* namespace Elmenus */
using namespace Elmenus;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElmenusHPP
