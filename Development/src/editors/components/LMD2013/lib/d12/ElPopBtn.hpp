// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elpopbtn.pas' rev: 20.00

#ifndef ElpopbtnHPP
#define ElpopbtnHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elpopbtn
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TPullDownEvent)(System::TObject* Sender);

class DELPHICLASS TElSpeedButton;
class PASCALIMPLEMENTATION TElSpeedButton : public Elcgcontrol::TElCustomGraphicControl
{
	typedef Elcgcontrol::TElCustomGraphicControl inherited;
	
private:
	Graphics::TColor FTransparentColor;
	bool FAutoSize;
	Graphics::TBitmap* FNormalImage;
	Graphics::TBitmap* FDisabledImage;
	Graphics::TBitmap* FMouseInImage;
	Graphics::TBitmap* FPressedImage;
	bool FFlat;
	bool FDrawEdge;
	bool FPressed;
	bool FOver;
	Extctrls::TTimer* FPullTimer;
	Controls::TMouseButton FPullDownBtn;
	int FPullDownInterval;
	bool FPullDownEnabled;
	Menus::TPopupMenu* FPullDownMenu;
	bool FTransparent;
	TPullDownEvent FOnPullDown;
	Imglist::TCustomImageList* FImages;
	bool FUseImageList;
	Imglist::TChangeLink* FChLink;
	void __fastcall ChangeSize(void);
	void __fastcall SetPullDownMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetTransparent(bool newValue);
	void __fastcall SetDrawEdge(bool newValue);
	void __fastcall SetFlat(bool newValue);
	void __fastcall SetNormalImage(Graphics::TBitmap* newValue);
	void __fastcall SetDisabledImage(Graphics::TBitmap* newValue);
	void __fastcall SetMouseInImage(Graphics::TBitmap* newValue);
	void __fastcall SetPressedImage(Graphics::TBitmap* newValue);
	void __fastcall SetTransparentColor(Graphics::TColor newValue);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Msg);
	void __fastcall SetImages(const Imglist::TCustomImageList* Value);
	void __fastcall SetUseImageList(const bool Value);
	
protected:
	Lmdtypes::TLMDString FHint;
	virtual void __fastcall SetAutoSize(bool newValue);
	virtual void __fastcall TriggerPullDownEvent(void);
	virtual void __fastcall Paint(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	void __fastcall OnTimer(System::TObject* Sender);
	void __fastcall StartTimer(void);
	void __fastcall PullMenu(void);
	void __fastcall ImagesChanged(System::TObject* Sender);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Messages::TMessage &Message);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	
public:
	__fastcall virtual TElSpeedButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TElSpeedButton(void);
	virtual bool __fastcall InCircle(int X, int Y);
	
__published:
	__property Controls::TMouseButton PullDownBtn = {read=FPullDownBtn, write=FPullDownBtn, nodefault};
	__property int PullDownInterval = {read=FPullDownInterval, write=FPullDownInterval, default=1000};
	__property bool PullDownEnabled = {read=FPullDownEnabled, write=FPullDownEnabled, default=0};
	__property Menus::TPopupMenu* PullDownMenu = {read=FPullDownMenu, write=SetPullDownMenu};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=1};
	__property TPullDownEvent OnPullDown = {read=FOnPullDown, write=FOnPullDown};
	__property bool DrawEdge = {read=FDrawEdge, write=SetDrawEdge, default=0};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Graphics::TBitmap* NormalImage = {read=FNormalImage, write=SetNormalImage};
	__property Graphics::TBitmap* DisabledImage = {read=FDisabledImage, write=SetDisabledImage};
	__property Graphics::TBitmap* MouseInImage = {read=FMouseInImage, write=SetMouseInImage};
	__property Graphics::TBitmap* PressedImage = {read=FPressedImage, write=SetPressedImage};
	__property bool AutoSize = {read=FAutoSize, write=SetAutoSize, default=1};
	__property Graphics::TColor TransparentColor = {read=FTransparentColor, write=SetTransparentColor, default=536870911};
	__property bool UseImageList = {read=FUseImageList, write=SetUseImageList, nodefault};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Align = {default=0};
	__property Color;
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property ParentColor = {default=1};
	__property Enabled = {default=1};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property OnClick;
	__property OnDblClick;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDrag;
	__property OnDragOver;
	__property OnDragDrop;
	__property Anchors = {default=3};
	__property Action;
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property DragKind = {default=0};
};


#pragma option push -b-
enum TPopupPlace { ppDown, ppRight, ppTop };
#pragma option pop

class DELPHICLASS TCustomElPopupButton;
class PASCALIMPLEMENTATION TCustomElPopupButton : public Elbtnctl::TElButtonControl
{
	typedef Elbtnctl::TElButtonControl inherited;
	
private:
	bool __fastcall GetResizableButtonImage(void);
	void __fastcall SetResizableButtonImage(const bool Value);
	void __fastcall SetGlyphMaskUsage(const Lmdglyphs::TLMDGlyphListMaskUsage Value);
	
protected:
	bool FDblClicked;
	int FNumGlyphs;
	Controls::TCursor FCursor;
	bool FShadowsUseCustom;
	Graphics::TColor FShadowBtnHighlight;
	Graphics::TColor FShadowBtnShadow;
	Graphics::TColor FShadowBtnDkShadow;
	Graphics::TBitmap* FBackground;
	bool FShadowFollowsColor;
	Graphics::TBitmap* FDownBackground;
	Graphics::TBitmap* FHotBackground;
	bool FBackgroundDrawBorder;
	bool FThinFrame;
	Imglist::TCustomImageList* FHotImages;
	Imglist::TCustomImageList* FAlphaHotImages;
	Imglist::TCustomImageList* FAlphaDisabledImages;
	Imglist::TCustomImageList* FAlphaDownImages;
	Imglist::TCustomImageList* FAlphaImageList;
	Imglist::TCustomImageList* FDisabledImages;
	Imglist::TCustomImageList* FDownImages;
	Imglist::TCustomImageList* FImageList;
	bool FOldStyled;
	bool FUseImageList;
	bool FUseIcon;
	Elsndmap::TElSoundMap* FSoundMap;
	Elsndmap::TElSoundName FDownSound;
	Elsndmap::TElSoundName FUpSound;
	Elsndmap::TElSoundName FClickSound;
	Elsndmap::TElSoundName FArrowClickSound;
	bool FIsSwitch;
	bool FShowGlyph;
	bool FShowText;
	bool FUseArrow;
	bool FShowFocus;
	bool FMultiLine;
	int FGroupIndex;
	Lmdglyphs::TLMDButtonGlyph* FGlyph;
	bool FDown;
	bool FArrDown;
	bool FInMenu;
	bool FIgnoreClick;
	bool FDragging;
	bool FAllowAllUp;
	Buttons::TButtonLayout FLayout;
	int FSpacing;
	int FMargin;
	bool FFlat;
	bool FMouseInArrow;
	bool FMouseInControl;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseLeave;
	bool FDisableAp;
	TPopupPlace FPopupPlace;
	bool FDefault;
	bool FCancel;
	bool FActive;
	Controls::TModalResult FModalResult;
	bool FClicksDisabled;
	Imglist::TChangeLink* FAChLink;
	Imglist::TChangeLink* FANChLink;
	Imglist::TChangeLink* FADChLink;
	Imglist::TChangeLink* FAHChLink;
	Imglist::TChangeLink* FChLink;
	Imglist::TChangeLink* FNChLink;
	Imglist::TChangeLink* FDChLink;
	Imglist::TChangeLink* FHChLink;
	bool FFocusOnClick;
	Menus::TPopupMenu* FPullDownMenu;
	Classes::TNotifyEvent FOnArrowClick;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	bool FShowBorder;
	bool FAdjustSpaceForGlyph;
	bool FIsHTML;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdgraph::TLMDExButtonState FOrigState;
	Lmdgraph::TLMDExButtonState FState;
	bool FDrawDefaultFrame;
	bool FImageIsAlphaBlended;
	bool FDrawFocusFrame;
	Graphics::TColor FLinkColor;
	Menus::TPopupMenu* FLinkPopupMenu;
	Graphics::TFontStyles FLinkStyle;
	Types::TRect FTextRect;
	bool FChangeDisabledText;
	Classes::TAlignment FAlignment;
	HWND FOldCapture;
	bool FIgnoreMouseDown;
	Lmdglyphs::TLMDGlyphListMaskUsage FGlyphMaskUsage;
	void __fastcall SetAlignment(Classes::TAlignment Value);
	void __fastcall SetIsHTML(bool Value);
	void __fastcall SetShowBorder(bool newValue);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	void __fastcall SetPullDownMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetDefault(bool Value);
	void __fastcall SetPopupPlace(TPopupPlace Value);
	void __fastcall SetDisableAp(bool Value);
	void __fastcall GlyphChanged(System::TObject* Sender);
	void __fastcall UpdateExclusive(void);
	void __fastcall SetHotBackground(const Graphics::TBitmap* Value);
	Graphics::TBitmap* __fastcall GetGlyph(void);
	void __fastcall SetGlyph(Graphics::TBitmap* Value);
	Lmdpngimage::TLMDPNGObject* __fastcall GetPNGGlyph(void);
	void __fastcall SetPNGGlyph(Lmdpngimage::TLMDPNGObject* Value);
	void __fastcall SetUsePng(const bool Value);
	bool __fastcall GetUsePng(void);
	Buttons::TNumGlyphs __fastcall GetNumGlyphs(void);
	void __fastcall SetNumGlyphs(Buttons::TNumGlyphs Value);
	void __fastcall SetDown(bool Value);
	void __fastcall SetAllowAllUp(bool Value);
	void __fastcall SetGroupIndex(int Value);
	void __fastcall SetLayout(Buttons::TButtonLayout Value);
	void __fastcall SetSpacing(int Value);
	void __fastcall SetMargin(int Value);
	void __fastcall UpdateTracking(void);
	void __fastcall IntMouseEnter(void);
	void __fastcall IntMouseLeave(void);
	void __fastcall IntEnabledChanged(void);
	bool __fastcall IntKeyDown(System::Word &Key, Classes::TShiftState Shift);
	void __fastcall IntKeyUp(System::Word &Key, Classes::TShiftState Shift);
	void __fastcall IntTextChanged(void);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKeyUp(Messages::TWMKey &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMButtonPressed(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall CMDialogKey(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMColorChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Message);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	MESSAGE void __fastcall WMGetDlgCode(Messages::TWMNoParams &Msg);
	HIDESBASE MESSAGE void __fastcall CMFocusChanged(Controls::TCMFocusChanged &Message);
	MESSAGE void __fastcall CNCommand(Messages::TWMCommand &Message);
	void __fastcall SetShowFocus(bool newValue);
	void __fastcall SetShowGlyph(bool newValue);
	void __fastcall SetShowText(bool newValue);
	Graphics::TIcon* __fastcall GetIcon(void);
	void __fastcall SetIcon(Graphics::TIcon* newValue);
	void __fastcall SetIsSwitch(bool newValue);
	void __fastcall SetSoundMap(Elsndmap::TElSoundMap* newValue);
	void __fastcall SetImageIndex(int newValue);
	int __fastcall GetImageIndex(void);
	void __fastcall SetUseIcon(bool newValue);
	void __fastcall SetImageList(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaImageList(Imglist::TCustomImageList* newValue);
	void __fastcall SetUseImageList(bool newValue);
	bool __fastcall GetUseImageList(void);
	void __fastcall SetOldStyled(bool newValue);
	void __fastcall SetHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetDownImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaDownImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall ImagesChanged(System::TObject* Sender);
	void __fastcall SetThinFrame(bool newValue);
	void __fastcall SetBackground(Graphics::TBitmap* newValue);
	void __fastcall SetDownBackground(Graphics::TBitmap* newValue);
	void __fastcall SetBackgroundDrawBorder(bool Value);
	void __fastcall SetShadowFollowsColor(bool Value);
	void __fastcall SetShadowsUseCustom(bool Value);
	void __fastcall SetShadowBtnHighlight(Graphics::TColor Value);
	void __fastcall SetShadowBtnShadow(Graphics::TColor Value);
	void __fastcall SetShadowBtnDkShadow(Graphics::TColor Value);
	void __fastcall SetAdjustSpaceForGlyph(bool Value);
	void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerLinkClickEvent(Lmdtypes::TLMDString HRef);
	virtual void __fastcall SetUseArrow(bool newValue);
	DYNAMIC HPALETTE __fastcall GetPalette(void);
	virtual void __fastcall Loaded(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Paint(void);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall SetButtonStyle(bool ADefault);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall SetFlat(bool Value);
	virtual bool __fastcall GetChecked(void);
	virtual void __fastcall SetChecked(bool newValue);
	DYNAMIC Controls::TControlActionLinkClass __fastcall GetActionLinkClass(void);
	DYNAMIC void __fastcall ActionChange(System::TObject* Sender, bool CheckDefaults);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	__property bool ClicksDisabled = {read=FClicksDisabled, write=FClicksDisabled, nodefault};
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	void __fastcall SetDrawDefaultFrame(bool Value);
	virtual int __fastcall GetArrowSize(void);
	bool __fastcall DoSaveShadows(void);
	void __fastcall SetImageIsAlphaBlended(bool Value);
	void __fastcall SetDrawFocusFrame(bool Value);
	HIDESBASE virtual void __fastcall SetCursor(Controls::TCursor Value);
	void __fastcall SetChangeDisabledText(bool Value);
	HIDESBASE MESSAGE void __fastcall WMEraseBkgnd(Messages::TWMEraseBkgnd &Message);
	__property Menus::TPopupMenu* PullDownMenu = {read=FPullDownMenu, write=SetPullDownMenu};
	__property TPopupPlace PopupPlace = {read=FPopupPlace, write=SetPopupPlace, default=0};
	__property bool DisableAutoPopup = {read=FDisableAp, write=SetDisableAp, default=0};
	__property bool Cancel = {read=FCancel, write=FCancel, default=0};
	__property bool Default = {read=FDefault, write=SetDefault, default=0};
	__property Controls::TModalResult ModalResult = {read=FModalResult, write=FModalResult, default=0};
	__property bool AllowAllUp = {read=FAllowAllUp, write=SetAllowAllUp, default=0};
	__property int GroupIndex = {read=FGroupIndex, write=SetGroupIndex, default=0};
	__property bool Down = {read=FDown, write=SetDown, default=0};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Graphics::TBitmap* Glyph = {read=GetGlyph, write=SetGlyph};
	__property Lmdpngimage::TLMDPNGObject* PngGlyph = {read=GetPNGGlyph, write=SetPNGGlyph};
	__property bool UsePng = {read=GetUsePng, write=SetUsePng, default=0};
	__property Buttons::TButtonLayout Layout = {read=FLayout, write=SetLayout, default=0};
	__property int Margin = {read=FMargin, write=SetMargin, default=-1};
	__property Buttons::TNumGlyphs NumGlyphs = {read=GetNumGlyphs, write=SetNumGlyphs, default=1};
	__property int Spacing = {read=FSpacing, write=SetSpacing, default=4};
	__property bool ShowFocus = {read=FShowFocus, write=SetShowFocus, default=1};
	__property bool UseArrow = {read=FUseArrow, write=SetUseArrow, default=0};
	__property bool ShadowFollowsColor = {read=FShadowFollowsColor, write=SetShadowFollowsColor, default=1};
	__property bool ShowGlyph = {read=FShowGlyph, write=SetShowGlyph, default=1};
	__property bool ShowText = {read=FShowText, write=SetShowText, default=1};
	__property Classes::TNotifyEvent OnArrowClick = {read=FOnArrowClick, write=FOnArrowClick};
	__property Graphics::TIcon* Icon = {read=GetIcon, write=SetIcon};
	__property bool UseIcon = {read=FUseIcon, write=SetUseIcon, default=0};
	__property bool IsSwitch = {read=FIsSwitch, write=SetIsSwitch, default=0};
	__property bool FocusOnClick = {read=FFocusOnClick, write=FFocusOnClick, default=0};
	__property Elsndmap::TElSoundName DownSound = {read=FDownSound, write=FDownSound};
	__property Elsndmap::TElSoundName UpSound = {read=FUpSound, write=FUpSound};
	__property Elsndmap::TElSoundName ClickSound = {read=FClickSound, write=FClickSound};
	__property Elsndmap::TElSoundName ArrowClickSound = {read=FArrowClickSound, write=FArrowClickSound};
	__property Elsndmap::TElSoundMap* SoundMap = {read=FSoundMap, write=SetSoundMap};
	__property int ImageIndex = {read=GetImageIndex, write=SetImageIndex, default=-1};
	__property Imglist::TCustomImageList* Images = {read=FImageList, write=SetImageList};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImageList, write=SetAlphaImageList};
	__property Imglist::TCustomImageList* DownImages = {read=FDownImages, write=SetDownImages};
	__property Imglist::TCustomImageList* AlphaForDownImages = {read=FAlphaDownImages, write=SetAlphaDownImages};
	__property Imglist::TCustomImageList* HotImages = {read=FHotImages, write=SetHotImages};
	__property Imglist::TCustomImageList* AlphaForHotImages = {read=FAlphaHotImages, write=SetAlphaHotImages};
	__property Imglist::TCustomImageList* DisabledImages = {read=FDisabledImages, write=SetDisabledImages};
	__property Imglist::TCustomImageList* AlphaForDisabledImages = {read=FAlphaDisabledImages, write=SetAlphaDisabledImages};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property bool ShowBorder = {read=FShowBorder, write=SetShowBorder, default=1};
	__property bool ShadowsUseCustom = {read=FShadowsUseCustom, write=SetShadowsUseCustom, default=0};
	__property Graphics::TColor ShadowBtnHighlight = {read=FShadowBtnHighlight, write=SetShadowBtnHighlight, stored=DoSaveShadows, nodefault};
	__property Graphics::TColor ShadowBtnShadow = {read=FShadowBtnShadow, write=SetShadowBtnShadow, stored=DoSaveShadows, nodefault};
	__property Graphics::TColor ShadowBtnDkShadow = {read=FShadowBtnDkShadow, write=SetShadowBtnDkShadow, stored=DoSaveShadows, nodefault};
	__property bool UseImageList = {read=GetUseImageList, write=SetUseImageList, default=0};
	__property bool OldStyled = {read=FOldStyled, write=SetOldStyled, default=0};
	__property bool ThinFrame = {read=FThinFrame, write=SetThinFrame, default=0};
	__property Graphics::TBitmap* Background = {read=FBackground, write=SetBackground};
	__property Graphics::TBitmap* DownBackground = {read=FDownBackground, write=SetDownBackground};
	__property Graphics::TBitmap* HotBackground = {read=FHotBackground, write=SetHotBackground};
	__property bool BackgroundDrawBorder = {read=FBackgroundDrawBorder, write=SetBackgroundDrawBorder, default=0};
	__property bool AdjustSpaceForGlyph = {read=FAdjustSpaceForGlyph, write=SetAdjustSpaceForGlyph, default=1};
	__property bool DrawDefaultFrame = {read=FDrawDefaultFrame, write=SetDrawDefaultFrame, default=1};
	__property bool DrawFocusFrame = {read=FDrawFocusFrame, write=SetDrawFocusFrame, default=0};
	__property bool ImageIsAlphaBlended = {read=FImageIsAlphaBlended, write=SetImageIsAlphaBlended, default=0};
	__property bool ChangeDisabledText = {read=FChangeDisabledText, write=SetChangeDisabledText, default=1};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=0};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, default=0};
	__property Classes::TAlignment Alignment = {read=FAlignment, write=SetAlignment, default=2};
	__property Lmdglyphs::TLMDGlyphListMaskUsage GlyphMaskUsage = {read=FGlyphMaskUsage, write=SetGlyphMaskUsage, default=2};
	__property Classes::TNotifyEvent OnMouseEnter = {read=FOnMouseEnter, write=FOnMouseEnter};
	__property Classes::TNotifyEvent OnMouseLeave = {read=FOnMouseLeave, write=FOnMouseLeave};
	
public:
	__fastcall virtual TCustomElPopupButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElPopupButton(void);
	virtual void __fastcall AClick(bool Arrow);
	DYNAMIC void __fastcall Click(void);
	virtual void __fastcall ButtonClick(void);
	__property bool MouseInControl = {read=FMouseInControl, nodefault};
	__property bool MouseInArrow = {read=FMouseInArrow, nodefault};
	__property bool ResizableButtonImage = {read=GetResizableButtonImage, write=SetResizableButtonImage, nodefault};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElPopupButton(HWND ParentWindow) : Elbtnctl::TElButtonControl(ParentWindow) { }
	
};


class DELPHICLASS TElPopupButton;
class PASCALIMPLEMENTATION TElPopupButton : public TCustomElPopupButton
{
	typedef TCustomElPopupButton inherited;
	
protected:
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadImageIsAlphaBlended(Classes::TReader* Reader);
	HIDESBASE MESSAGE void __fastcall WMMouseActivate(Messages::TWMMouseActivate &Message);
	
__published:
	__property UsePng = {default=0};
	__property PngGlyph;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property Alignment = {default=2};
	__property Background;
	__property BackgroundDrawBorder = {default=0};
	__property DownBackground;
	__property HotBackground;
	__property ImageIndex = {default=-1};
	__property UseImageList = {default=0};
	__property Images;
	__property AlphaForImages;
	__property AlphaForHotImages;
	__property AlphaForDisabledImages;
	__property AlphaForDownImages;
	__property HotImages;
	__property DisabledImages;
	__property DrawDefaultFrame = {default=1};
	__property DrawFocusFrame = {default=0};
	__property PullDownMenu;
	__property PopupPlace = {default=0};
	__property DisableAutoPopup = {default=0};
	__property Cancel = {default=0};
	__property Default = {default=0};
	__property ModalResult = {default=0};
	__property MoneyFlat = {default=0};
	__property MoneyFlatActiveColor;
	__property MoneyFlatInactiveColor;
	__property MoneyFlatDownColor;
	__property AdjustSpaceForGlyph = {default=1};
	__property AllowAllUp = {default=0};
	__property GroupIndex = {default=0};
	__property GlyphMaskUsage = {default=2};
	__property Down = {default=0};
	__property Flat = {default=0};
	__property Glyph;
	__property ImageForm;
	__property IsHTML = {default=0};
	__property LinkColor = {default=16711680};
	__property LinkPopupMenu;
	__property LinkStyle = {default=4};
	__property Layout = {default=0};
	__property Margin = {default=-1};
	__property NumGlyphs = {default=1};
	__property ShadowFollowsColor = {default=1};
	__property ShadowsUseCustom = {default=0};
	__property ShadowBtnHighlight;
	__property ShadowBtnShadow;
	__property ShadowBtnDkShadow;
	__property ShowFocus = {default=1};
	__property ShowGlyph = {default=1};
	__property ShowText = {default=1};
	__property Spacing = {default=4};
	__property UseArrow = {default=0};
	__property IsSwitch = {default=0};
	__property FocusOnClick = {default=0};
	__property OnArrowClick;
	__property Icon;
	__property UseIcon = {default=0};
	__property ThinFrame = {default=0};
	__property TextDrawType = {default=0};
	__property Transparent = {default=0};
	__property DownSound;
	__property UpSound;
	__property ClickSound;
	__property ArrowClickSound;
	__property SoundMap;
	__property DownImages;
	__property ShowBorder = {default=1};
	__property OldStyled = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Caption;
	__property Cursor = {default=0};
	__property Enabled = {default=1};
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property PopupMenu;
	__property Color;
	__property ParentColor = {default=1};
	__property Align = {default=0};
	__property Font;
	__property HelpContext = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property OnImageNeeded;
	__property OnLinkClick;
	__property OnClick;
	__property OnDblClick;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnKeyDown;
	__property OnKeyUp;
	__property OnKeyPress;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnStartDrag;
	__property Anchors = {default=3};
	__property Action;
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property BevelKind = {default=0};
	__property DoubleBuffered = {default=0};
	__property DragKind = {default=0};
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TCustomElPopupButton.Create */ inline __fastcall virtual TElPopupButton(Classes::TComponent* AOwner) : TCustomElPopupButton(AOwner) { }
	/* TCustomElPopupButton.Destroy */ inline __fastcall virtual ~TElPopupButton(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElPopupButton(HWND ParentWindow) : TCustomElPopupButton(ParentWindow) { }
	
};


class DELPHICLASS TElPopupButtonActionLink;
class PASCALIMPLEMENTATION TElPopupButtonActionLink : public Elbtnctl::TElButtonActionLink
{
	typedef Elbtnctl::TElButtonActionLink inherited;
	
protected:
	virtual void __fastcall SetImageIndex(int Value);
	virtual void __fastcall SetChecked(bool Value);
	virtual bool __fastcall IsCaptionLinked(void);
	virtual bool __fastcall IsHintLinked(void);
public:
	/* TBasicActionLink.Create */ inline __fastcall virtual TElPopupButtonActionLink(System::TObject* AClient) : Elbtnctl::TElButtonActionLink(AClient) { }
	/* TBasicActionLink.Destroy */ inline __fastcall virtual ~TElPopupButtonActionLink(void) { }
	
};


class DELPHICLASS TCustomElGraphicButton;
class PASCALIMPLEMENTATION TCustomElGraphicButton : public Elcgcontrol::TElCustomGraphicControl
{
	typedef Elcgcontrol::TElCustomGraphicControl inherited;
	
private:
	void __fastcall SetGlyphMaskUsage(const Lmdglyphs::TLMDGlyphListMaskUsage Value);
	
protected:
	bool FDblClicked;
	int FCreating;
	int FNumGlyphs;
	Classes::TWndMethod FMenuWindowProc;
	Controls::TCursor FCursor;
	bool FShadowsUseCustom;
	Graphics::TColor FShadowBtnHighlight;
	Graphics::TColor FShadowBtnShadow;
	Graphics::TColor FShadowBtnDkShadow;
	Graphics::TBitmap* FBackground;
	bool FShadowFollowsColor;
	Graphics::TBitmap* FDownBackground;
	bool FBackgroundDrawBorder;
	bool FThinFrame;
	Imglist::TCustomImageList* FAlphaImageList;
	Imglist::TCustomImageList* FAlphaHotImages;
	Imglist::TCustomImageList* FAlphaDownImages;
	Imglist::TCustomImageList* FAlphaDisabledImages;
	Imglist::TCustomImageList* FHotImages;
	Imglist::TCustomImageList* FDownImages;
	Imglist::TCustomImageList* FDisabledImages;
	Imglist::TCustomImageList* FImageList;
	Graphics::TBitmap* FHotBackground;
	bool FOldStyled;
	bool FUseImageList;
	bool FUseIcon;
	Elsndmap::TElSoundMap* FSoundMap;
	Elsndmap::TElSoundName FDownSound;
	Elsndmap::TElSoundName FUpSound;
	Elsndmap::TElSoundName FClickSound;
	Elsndmap::TElSoundName FArrowClickSound;
	bool FIsSwitch;
	bool FShowGlyph;
	bool FShowText;
	bool FUseArrow;
	bool FMultiLine;
	int FGroupIndex;
	Lmdglyphs::TLMDButtonGlyph* FGlyph;
	bool FDown;
	bool FArrDown;
	bool FInMenu;
	bool FIgnoreClick;
	bool FDragging;
	bool FAllowAllUp;
	Buttons::TButtonLayout FLayout;
	int FSpacing;
	int FMargin;
	bool FFlat;
	bool FMouseInArrow;
	bool FMouseInControl;
	bool FDisableAp;
	TPopupPlace FPopupPlace;
	bool FDefault;
	bool FCancel;
	Controls::TModalResult FModalResult;
	bool FClicksDisabled;
	Imglist::TChangeLink* FAChLink;
	Imglist::TChangeLink* FAHChLink;
	Imglist::TChangeLink* FANChLink;
	Imglist::TChangeLink* FADChLink;
	Imglist::TChangeLink* FChLink;
	Imglist::TChangeLink* FNChLink;
	Imglist::TChangeLink* FDChLink;
	Imglist::TChangeLink* FHChLink;
	Menus::TPopupMenu* FPullDownMenu;
	Classes::TNotifyEvent FOnArrowClick;
	bool FTransparent;
	Lmdgraph::TLMDTextDrawType FTextDrawType;
	Elimgfrm::TElImageForm* FImgForm;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	Elstyleman::TElStyleMgrChangeLink* FStyleMgrLink;
	Elstyleman::TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	bool FShowBorder;
	bool FAdjustSpaceForGlyph;
	Graphics::TColor FLinkColor;
	Menus::TPopupMenu* FLinkPopupMenu;
	Graphics::TFontStyles FLinkStyle;
	bool FIsHTML;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	HWND FWnd;
	Classes::TAlignment FAlignment;
	Classes::TNotifyEvent FOnMouseEnter;
	Classes::TNotifyEvent FOnMouseLeave;
	Lmdglyphs::TLMDGlyphListMaskUsage FGlyphMaskUsage;
	void __fastcall SetAlignment(Classes::TAlignment Value);
	void __fastcall SetIsHTML(bool Value);
	HIDESBASE bool __fastcall IsColorStored(void);
	void __fastcall SetShowBorder(bool newValue);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetImageForm(Elimgfrm::TElImageForm* newValue);
	virtual void __fastcall SetTransparent(bool newValue);
	void __fastcall SetTextDrawType(Lmdgraph::TLMDTextDrawType newValue);
	void __fastcall SetPullDownMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetPopupPlace(TPopupPlace Value);
	void __fastcall SetDisableAp(bool Value);
	void __fastcall GlyphChanged(System::TObject* Sender);
	void __fastcall UpdateExclusive(void);
	Graphics::TBitmap* __fastcall GetGlyph(void);
	void __fastcall SetGlyph(Graphics::TBitmap* Value);
	Buttons::TNumGlyphs __fastcall GetNumGlyphs(void);
	void __fastcall SetNumGlyphs(Buttons::TNumGlyphs Value);
	Lmdpngimage::TLMDPNGObject* __fastcall GetPNGGlyph(void);
	void __fastcall SetPNGGlyph(Lmdpngimage::TLMDPNGObject* Value);
	void __fastcall SetUsePng(const bool Value);
	bool __fastcall GetUsePng(void);
	void __fastcall SetDown(bool Value);
	void __fastcall SetAllowAllUp(bool Value);
	void __fastcall SetGroupIndex(int Value);
	virtual void __fastcall SetLayout(Buttons::TButtonLayout Value);
	virtual void __fastcall SetSpacing(int Value);
	virtual void __fastcall SetMargin(int Value);
	void __fastcall UpdateTracking(void);
	void __fastcall IntMouseEnter(void);
	void __fastcall IntMouseLeave(void);
	void __fastcall IntEnabledChanged(void);
	void __fastcall IntTextChanged(void);
	HIDESBASE MESSAGE void __fastcall WMLButtonDblClk(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMButtonPressed(Messages::TMessage &Message);
	MESSAGE void __fastcall CMDialogKey(Messages::TWMKey &Message);
	MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMColorChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMSysColorChange(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseEnter(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Message);
	MESSAGE void __fastcall ELThemeChanged(Messages::TMessage &Message);
	virtual void __fastcall SetShowGlyph(bool newValue);
	virtual void __fastcall SetShowText(bool newValue);
	Graphics::TIcon* __fastcall GetIcon(void);
	void __fastcall SetIcon(Graphics::TIcon* newValue);
	void __fastcall SetIsSwitch(bool newValue);
	void __fastcall SetSoundMap(Elsndmap::TElSoundMap* newValue);
	virtual void __fastcall SetImageIndex(int newValue);
	int __fastcall GetImageIndex(void);
	virtual void __fastcall SetUseIcon(bool newValue);
	virtual void __fastcall SetImageList(Imglist::TCustomImageList* newValue);
	virtual void __fastcall SetAlphaImageList(Imglist::TCustomImageList* newValue);
	virtual void __fastcall SetUseImageList(bool newValue);
	bool __fastcall GetUseImageList(void);
	void __fastcall SetOldStyled(bool newValue);
	void __fastcall SetDownImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaDownImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaHotImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetDisabledImages(Imglist::TCustomImageList* newValue);
	void __fastcall SetAlphaDisabledImages(Imglist::TCustomImageList* newValue);
	virtual void __fastcall ImagesChanged(System::TObject* Sender);
	void __fastcall SetThinFrame(bool newValue);
	void __fastcall SetBackground(Graphics::TBitmap* newValue);
	void __fastcall SetDownBackground(Graphics::TBitmap* newValue);
	void __fastcall SetBackgroundDrawBorder(bool Value);
	void __fastcall SetShadowFollowsColor(bool Value);
	void __fastcall SetShadowsUseCustom(bool Value);
	void __fastcall SetShadowBtnHighlight(Graphics::TColor Value);
	void __fastcall SetShadowBtnShadow(Graphics::TColor Value);
	void __fastcall SetShadowBtnDkShadow(Graphics::TColor Value);
	void __fastcall SetAdjustSpaceForGlyph(bool Value);
	void __fastcall SetThemeGlobalMode(const bool Value);
	void __fastcall SetUseXPThemes(const bool Value);
	void __fastcall ReadUseXPThemes(Classes::TReader* Reader);
	virtual void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	bool __fastcall GetUseXPThemes(void);
	virtual void __fastcall DoThemeChanged(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall SetHotBackground(const Graphics::TBitmap* Value);
	bool FThemeGlobalMode;
	Lmdclass::TLMDThemeMode FThemeMode;
	Lmdgraph::TLMDExButtonState FOrigState;
	Lmdgraph::TLMDExButtonState FState;
	Lmdtypes::TLMDString FCaption;
	Lmdtypes::TLMDString FHint;
	bool FMoneyFlat;
	Graphics::TColor FMoneyFlatDownColor;
	Graphics::TColor FMoneyFlatActiveColor;
	Graphics::TColor FMoneyFlatInactiveColor;
	bool FShortcutsEnabled;
	bool FImageIsAlphaBlended;
	Types::TRect FTextRect;
	bool FChangeDisabledText;
	void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	virtual void __fastcall SetLinkColor(Graphics::TColor newValue);
	virtual void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	virtual void __fastcall TriggerLinkClickEvent(Lmdtypes::TLMDString HRef);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	virtual void __fastcall SetUseArrow(bool newValue);
	DYNAMIC HPALETTE __fastcall GetPalette(void);
	virtual void __fastcall Loaded(void);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Paint(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall SetFlat(bool Value);
	virtual bool __fastcall GetChecked(void);
	virtual void __fastcall SetChecked(bool newValue);
	DYNAMIC Controls::TControlActionLinkClass __fastcall GetActionLinkClass(void);
	DYNAMIC void __fastcall ActionChange(System::TObject* Sender, bool CheckDefaults);
	bool __fastcall DoSaveShadows(void);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Messages::TMessage &Message);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	void __fastcall SetCaption(Lmdtypes::TLMDString Value);
	MESSAGE void __fastcall IFMRepaintChildren(Messages::TMessage &Message);
	virtual Themes::TThemedElementDetails __fastcall GetDetails();
	virtual Themes::TThemedElementDetails __fastcall GetTextDetails();
	virtual Themes::TThemedElementDetails __fastcall GetArrowDetails();
	virtual int __fastcall GetArrowSize(void);
	virtual void __fastcall DrawThemedBackground(Graphics::TCanvas* Canvas);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	virtual Types::TPoint __fastcall MeasureButton(bool LockHeight);
	void __fastcall SetMoneyFlat(bool Value);
	void __fastcall SetMoneyFlatDownColor(Graphics::TColor Value);
	void __fastcall SetMoneyFlatActiveColor(Graphics::TColor Value);
	void __fastcall SetMoneyFlatInactiveColor(Graphics::TColor Value);
	bool __fastcall GetMoneyFlat(void);
	void __fastcall IntWndProc(Messages::TMessage &Message);
	virtual void __fastcall DoPullMenu(void);
	void __fastcall SetShortcutsEnabled(bool Value);
	virtual bool __fastcall Focused(void);
	void __fastcall SetImageIsAlphaBlended(bool Value);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE virtual void __fastcall SetCursor(Controls::TCursor Value);
	void __fastcall SetChangeDisabledText(bool Value);
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall StyleMgrChange(System::TObject* Sender);
	void __fastcall UpdateStyle(void);
	virtual bool __fastcall GetShowGlyph(void);
	virtual void __fastcall DoClick(void);
	void __fastcall BeginCreate(void);
	void __fastcall EndCreate(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property bool UseXPThemes = {read=GetUseXPThemes, write=SetUseXPThemes, nodefault};
	__property bool ClicksDisabled = {read=FClicksDisabled, write=FClicksDisabled, nodefault};
	__property Menus::TPopupMenu* PullDownMenu = {read=FPullDownMenu, write=SetPullDownMenu};
	__property TPopupPlace PopupPlace = {read=FPopupPlace, write=SetPopupPlace, default=0};
	__property bool DisableAutoPopup = {read=FDisableAp, write=SetDisableAp, default=0};
	__property bool Cancel = {read=FCancel, write=FCancel, default=0};
	__property Controls::TModalResult ModalResult = {read=FModalResult, write=FModalResult, default=0};
	__property bool AllowAllUp = {read=FAllowAllUp, write=SetAllowAllUp, default=0};
	__property int GroupIndex = {read=FGroupIndex, write=SetGroupIndex, default=0};
	__property bool Down = {read=FDown, write=SetDown, default=0};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property Graphics::TBitmap* Glyph = {read=GetGlyph, write=SetGlyph};
	__property Buttons::TButtonLayout Layout = {read=FLayout, write=SetLayout, default=0};
	__property int Margin = {read=FMargin, write=SetMargin, default=-1};
	__property Buttons::TNumGlyphs NumGlyphs = {read=GetNumGlyphs, write=SetNumGlyphs, default=1};
	__property int Spacing = {read=FSpacing, write=SetSpacing, default=4};
	__property Lmdpngimage::TLMDPNGObject* PngGlyph = {read=GetPNGGlyph, write=SetPNGGlyph};
	__property bool UsePng = {read=GetUsePng, write=SetUsePng, default=0};
	__property bool UseArrow = {read=FUseArrow, write=SetUseArrow, default=0};
	__property bool ShadowFollowsColor = {read=FShadowFollowsColor, write=SetShadowFollowsColor, default=1};
	__property bool ShowGlyph = {read=GetShowGlyph, write=SetShowGlyph, default=1};
	__property bool ShowText = {read=FShowText, write=SetShowText, default=1};
	__property Classes::TNotifyEvent OnArrowClick = {read=FOnArrowClick, write=FOnArrowClick};
	__property Graphics::TIcon* Icon = {read=GetIcon, write=SetIcon};
	__property bool UseIcon = {read=FUseIcon, write=SetUseIcon, default=0};
	__property bool IsSwitch = {read=FIsSwitch, write=SetIsSwitch, default=0};
	__property Elsndmap::TElSoundName DownSound = {read=FDownSound, write=FDownSound};
	__property Elsndmap::TElSoundName UpSound = {read=FUpSound, write=FUpSound};
	__property Elsndmap::TElSoundName ClickSound = {read=FClickSound, write=FClickSound};
	__property Elsndmap::TElSoundName ArrowClickSound = {read=FArrowClickSound, write=FArrowClickSound};
	__property Elsndmap::TElSoundMap* SoundMap = {read=FSoundMap, write=SetSoundMap};
	__property int ImageIndex = {read=GetImageIndex, write=SetImageIndex, default=-1};
	__property Imglist::TCustomImageList* Images = {read=FImageList, write=SetImageList};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImageList, write=SetAlphaImageList};
	__property Imglist::TCustomImageList* AlphaForHotImages = {read=FAlphaHotImages, write=SetAlphaHotImages};
	__property Imglist::TCustomImageList* AlphaForDisabledImages = {read=FAlphaDisabledImages, write=SetAlphaDisabledImages};
	__property Imglist::TCustomImageList* AlphaForDownImages = {read=FAlphaDownImages, write=SetAlphaDownImages};
	__property Imglist::TCustomImageList* HotImages = {read=FHotImages, write=SetHotImages};
	__property Imglist::TCustomImageList* DisabledImages = {read=FDisabledImages, write=SetDisabledImages};
	__property Imglist::TCustomImageList* DownImages = {read=FDownImages, write=SetDownImages};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property bool ShowBorder = {read=FShowBorder, write=SetShowBorder, default=1};
	__property bool ShadowsUseCustom = {read=FShadowsUseCustom, write=SetShadowsUseCustom, default=0};
	__property Graphics::TColor ShadowBtnHighlight = {read=FShadowBtnHighlight, write=SetShadowBtnHighlight, stored=DoSaveShadows, default=16250869};
	__property Graphics::TColor ShadowBtnShadow = {read=FShadowBtnShadow, write=SetShadowBtnShadow, stored=DoSaveShadows, default=7764576};
	__property Graphics::TColor ShadowBtnDkShadow = {read=FShadowBtnDkShadow, write=SetShadowBtnDkShadow, stored=DoSaveShadows, default=5856328};
	__property bool UseImageList = {read=GetUseImageList, write=SetUseImageList, default=0};
	__property bool OldStyled = {read=FOldStyled, write=SetOldStyled, default=0};
	__property bool ThinFrame = {read=FThinFrame, write=SetThinFrame, default=0};
	__property Graphics::TBitmap* Background = {read=FBackground, write=SetBackground};
	__property Graphics::TBitmap* DownBackground = {read=FDownBackground, write=SetDownBackground};
	__property Graphics::TBitmap* HotBackground = {read=FHotBackground, write=SetHotBackground};
	__property bool BackgroundDrawBorder = {read=FBackgroundDrawBorder, write=SetBackgroundDrawBorder, default=0};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property Lmdgraph::TLMDTextDrawType TextDrawType = {read=FTextDrawType, write=SetTextDrawType, default=0};
	__property bool Checked = {read=GetChecked, write=SetChecked, default=0};
	__property Color = {stored=IsColorStored};
	__property bool AdjustSpaceForGlyph = {read=FAdjustSpaceForGlyph, write=SetAdjustSpaceForGlyph, default=1};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property bool MoneyFlat = {read=GetMoneyFlat, write=SetMoneyFlat, default=0};
	__property Graphics::TColor MoneyFlatDownColor = {read=FMoneyFlatDownColor, write=SetMoneyFlatDownColor, stored=GetMoneyFlat, nodefault};
	__property Graphics::TColor MoneyFlatActiveColor = {read=FMoneyFlatActiveColor, write=SetMoneyFlatActiveColor, stored=GetMoneyFlat, nodefault};
	__property Graphics::TColor MoneyFlatInactiveColor = {read=FMoneyFlatInactiveColor, write=SetMoneyFlatInactiveColor, stored=GetMoneyFlat, nodefault};
	__property bool ImageIsAlphaBlended = {read=FImageIsAlphaBlended, write=SetImageIsAlphaBlended, default=0};
	__property bool ChangeDisabledText = {read=FChangeDisabledText, write=SetChangeDisabledText, default=1};
	__property Classes::TAlignment Alignment = {read=FAlignment, write=SetAlignment, default=2};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=0};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, default=0};
	__property Classes::TNotifyEvent OnMouseEnter = {read=FOnMouseEnter, write=FOnMouseEnter};
	__property Classes::TNotifyEvent OnMouseLeave = {read=FOnMouseLeave, write=FOnMouseLeave};
	
public:
	__fastcall virtual TCustomElGraphicButton(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElGraphicButton(void);
	bool __fastcall IsThemed(void);
	virtual void __fastcall AClick(bool Arrow);
	DYNAMIC void __fastcall Click(void);
	virtual void __fastcall ButtonClick(void);
	__property bool MouseInControl = {read=FMouseInControl, nodefault};
	__property bool MouseInArrow = {read=FMouseInArrow, nodefault};
	__property Classes::TWndMethod MenuWindowProc = {read=FMenuWindowProc, write=FMenuWindowProc};
	__property bool ShortcutsEnabled = {read=FShortcutsEnabled, write=SetShortcutsEnabled, default=0};
	__property Lmdglyphs::TLMDGlyphListMaskUsage GlyphMaskUsage = {read=FGlyphMaskUsage, write=SetGlyphMaskUsage, default=2};
	
__published:
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Elstyleman::TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
};


typedef TMetaClass* TCustomElGraphicButtonClass;

class DELPHICLASS TElGraphicButton;
class PASCALIMPLEMENTATION TElGraphicButton : public TCustomElGraphicButton
{
	typedef TCustomElGraphicButton inherited;
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadImageIsAlphaBlended(Classes::TReader* Reader);
	
public:
	__property UseXPThemes;
	
__published:
	__property GlyphMaskUsage = {default=2};
	__property UsePng = {default=0};
	__property PngGlyph;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property Alignment = {default=2};
	__property Background;
	__property BackgroundDrawBorder = {default=0};
	__property DownBackground;
	__property HotBackground;
	__property ImageIndex = {default=-1};
	__property UseImageList = {default=0};
	__property Images;
	__property HotImages;
	__property DisabledImages;
	__property AlphaForImages;
	__property AlphaForHotImages;
	__property AlphaForDisabledImages;
	__property AlphaForDownImages;
	__property PullDownMenu;
	__property PopupPlace = {default=0};
	__property DisableAutoPopup = {default=0};
	__property Cancel = {default=0};
	__property ChangeDisabledText = {default=1};
	__property ModalResult = {default=0};
	__property MoneyFlat = {default=0};
	__property MoneyFlatInactiveColor;
	__property MoneyFlatActiveColor;
	__property MoneyFlatDownColor;
	__property AdjustSpaceForGlyph = {default=1};
	__property AllowAllUp = {default=0};
	__property GroupIndex = {default=0};
	__property Down = {default=0};
	__property Flat = {default=0};
	__property Glyph;
	__property ImageForm;
	__property IsHTML = {default=0};
	__property Layout = {default=0};
	__property Margin = {default=-1};
	__property NumGlyphs = {default=1};
	__property ShadowFollowsColor = {default=1};
	__property ShadowsUseCustom = {default=0};
	__property ShadowBtnHighlight = {default=16250869};
	__property ShadowBtnShadow = {default=7764576};
	__property ShadowBtnDkShadow = {default=5856328};
	__property ShowGlyph = {default=1};
	__property ShowText = {default=1};
	__property Spacing = {default=4};
	__property UseArrow = {default=0};
	__property IsSwitch = {default=0};
	__property OnArrowClick;
	__property Icon;
	__property LinkColor = {default=16711680};
	__property LinkPopupMenu;
	__property LinkStyle = {default=4};
	__property UseIcon = {default=0};
	__property ThinFrame = {default=0};
	__property TextDrawType = {default=0};
	__property Transparent = {default=0};
	__property DownSound;
	__property UpSound;
	__property ClickSound;
	__property ArrowClickSound;
	__property SoundMap;
	__property DownImages;
	__property ShowBorder = {default=1};
	__property ShortcutsEnabled = {default=0};
	__property OldStyled = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Caption;
	__property Cursor = {default=0};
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
	__property OnImageNeeded;
	__property OnLinkClick;
	__property OnClick;
	__property OnDblClick;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnStartDrag;
	__property Anchors = {default=3};
	__property Action;
	__property Constraints;
	__property DockOrientation = {default=0};
	__property Floating;
	__property DragKind = {default=0};
	__property OnStartDock;
	__property OnEndDock;
	__property OnContextPopup;
public:
	/* TCustomElGraphicButton.Create */ inline __fastcall virtual TElGraphicButton(Classes::TComponent* AOwner) : TCustomElGraphicButton(AOwner) { }
	/* TCustomElGraphicButton.Destroy */ inline __fastcall virtual ~TElGraphicButton(void) { }
	
};


class DELPHICLASS TElGraphicButtonActionLink;
class PASCALIMPLEMENTATION TElGraphicButtonActionLink : public Controls::TControlActionLink
{
	typedef Controls::TControlActionLink inherited;
	
protected:
	TCustomElGraphicButton* FClient;
	virtual void __fastcall AssignClient(System::TObject* AClient);
	virtual bool __fastcall IsCheckedLinked(void);
	virtual bool __fastcall IsImageIndexLinked(void);
	virtual bool __fastcall IsHintLinked(void);
	virtual bool __fastcall IsCaptionLinked(void);
	virtual void __fastcall SetImageIndex(int Value);
	virtual void __fastcall SetChecked(bool Value);
	virtual void __fastcall SetCaption(const System::UnicodeString Value);
	virtual void __fastcall SetHint(const System::UnicodeString Value);
public:
	/* TBasicActionLink.Create */ inline __fastcall virtual TElGraphicButtonActionLink(System::TObject* AClient) : Controls::TControlActionLink(AClient) { }
	/* TBasicActionLink.Destroy */ inline __fastcall virtual ~TElGraphicButtonActionLink(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE unsigned MenuCancelMsg;
extern PACKAGE HMENU __fastcall GetMenuHandle(Menus::TMenu* AMenu);

}	/* namespace Elpopbtn */
using namespace Elpopbtn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElpopbtnHPP
