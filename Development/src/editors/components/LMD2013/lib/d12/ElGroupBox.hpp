// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elgroupbox.pas' rev: 20.00

#ifndef ElgroupboxHPP
#define ElgroupboxHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elcheckctl.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elgroupbox
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TCustomElGroupBox;
class PASCALIMPLEMENTATION TCustomElGroupBox : public Elpanel::TCustomElPanel
{
	typedef Elpanel::TCustomElPanel inherited;
	
protected:
	bool FReading;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	bool FIsHTML;
	Lmdgraph::TLMDBorderSides FBorderSides;
	Types::TRect FTextRect;
	Types::TRect FCheckRect;
	Elsndmap::TElSoundName FCheckSound;
	Graphics::TBitmap* FGlyph;
	Imglist::TCustomImageList* FImages;
	Imglist::TCustomImageList* FAlphaImages;
	Elsndmap::TElSoundMap* FSoundMap;
	bool FUseCustomGlyphs;
	bool FUseImageList;
	Imglist::TChangeLink* FChLink;
	Imglist::TChangeLink* FAChLink;
	bool FShowCheckBox;
	bool FCheckBoxChecked;
	bool FShowFocus;
	Graphics::TColor FCaptionColor;
	bool FMouseInText;
	bool FMouseInCheckBox;
	bool FCaptured;
	HWND FOldCapture;
	bool FFlat;
	bool FFlatAlways;
	bool FAutoDisableChildren;
	bool FMoneyFlat;
	Graphics::TColor FMoneyFlatInactiveColor;
	Graphics::TColor FMoneyFlatActiveColor;
	Graphics::TColor FMoneyFlatDownColor;
	void __fastcall DrawFrame(void);
	HIDESBASE MESSAGE void __fastcall WMNCPaint(Messages::TWMNCPaint &Msg);
	virtual void __fastcall SetTransparentXPThemes(bool Value);
	HIDESBASE MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	HIDESBASE void __fastcall SetBorderSides(Lmdgraph::TLMDBorderSides Value);
	void __fastcall ImagesChanged(System::TObject* Sender);
	virtual void __fastcall SetIsHTML(bool Value);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual bool __fastcall CanModify(void);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	void __fastcall SetShowCheckBox(bool Value);
	virtual void __fastcall SetCheckBoxChecked(bool Value);
	HIDESBASE void __fastcall SetShowFocus(bool Value);
	void __fastcall SetCaptionColor(Graphics::TColor Value);
	virtual void __fastcall SetEnabled(bool Value);
	virtual void __fastcall SetCheckSound(Elsndmap::TElSoundName Value);
	virtual void __fastcall SetGlyph(Graphics::TBitmap* Value);
	virtual void __fastcall SetSoundMap(Elsndmap::TElSoundMap* Value);
	virtual void __fastcall SetUseCustomGlyphs(bool Value);
	virtual void __fastcall SetImages(Imglist::TCustomImageList* Value);
	virtual void __fastcall SetAlphaImages(Imglist::TCustomImageList* Value);
	virtual void __fastcall SetUseImageList(bool Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	virtual void __fastcall GlyphChange(System::TObject* Sender);
	tagSIZE __fastcall GetCheckBoxSize();
	virtual void __fastcall DrawGlyph(Graphics::TCanvas* Canvas, const Types::TRect &DestRect, const Types::TRect &SrcRect);
	virtual void __fastcall SetFlat(bool newValue);
	void __fastcall DrawFlatFrame(Graphics::TCanvas* Canvas, const Types::TRect &R);
	DYNAMIC void __fastcall MouseDown(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseUp(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall AdjustClientRect(Types::TRect &Rect);
	int __fastcall GetTopOffset(void);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	void __fastcall SetFlatAlways(bool Value);
	Types::TRect __fastcall GetCaptionRect();
	Types::TRect __fastcall GetCheckRect();
	int __fastcall GetLineTopOffset(void);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	void __fastcall SetAutoDisableChildren(bool Value);
	virtual void __fastcall SetMoneyFlat(bool Value);
	virtual void __fastcall SetMoneyFlatInactiveColor(Graphics::TColor Value);
	virtual void __fastcall SetMoneyFlatActiveColor(Graphics::TColor Value);
	virtual void __fastcall SetMoneyFlatDownColor(Graphics::TColor Value);
	bool __fastcall GetMoneyFlat(void);
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=0};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=SetBorderSides, default=15};
	__property bool ShowCheckBox = {read=FShowCheckBox, write=SetShowCheckBox, default=0};
	__property bool CheckBoxChecked = {read=FCheckBoxChecked, write=SetCheckBoxChecked, default=1};
	__property bool ShowFocus = {read=FShowFocus, write=SetShowFocus, default=0};
	__property Graphics::TColor CaptionColor = {read=FCaptionColor, write=SetCaptionColor, default=536870911};
	__property Elsndmap::TElSoundName CheckSound = {read=FCheckSound, write=SetCheckSound};
	__property Graphics::TBitmap* Glyph = {read=FGlyph, write=SetGlyph};
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property Elsndmap::TElSoundMap* SoundMap = {read=FSoundMap, write=SetSoundMap};
	__property bool UseCustomGlyphs = {read=FUseCustomGlyphs, write=SetUseCustomGlyphs, default=0};
	__property bool UseImageList = {read=FUseImageList, write=SetUseImageList, default=0};
	__property bool Flat = {read=FFlat, write=SetFlat, default=0};
	__property bool FlatAlways = {read=FFlatAlways, write=SetFlatAlways, default=0};
	__property bool AutoDisableChildren = {read=FAutoDisableChildren, write=SetAutoDisableChildren, default=0};
	__property bool MoneyFlat = {read=GetMoneyFlat, write=SetMoneyFlat, default=0};
	__property Graphics::TColor MoneyFlatInactiveColor = {read=FMoneyFlatInactiveColor, write=SetMoneyFlatInactiveColor, stored=GetMoneyFlat, nodefault};
	__property Graphics::TColor MoneyFlatActiveColor = {read=FMoneyFlatActiveColor, write=SetMoneyFlatActiveColor, stored=GetMoneyFlat, nodefault};
	__property Graphics::TColor MoneyFlatDownColor = {read=FMoneyFlatDownColor, write=SetMoneyFlatDownColor, stored=GetMoneyFlat, nodefault};
	virtual void __fastcall Loaded(void);
	virtual void __fastcall RepaintRect(const Types::TRect &ARect);
	virtual Themes::TThemedButton __fastcall GetThemedElementInState(void);
	
public:
	__fastcall virtual TCustomElGroupBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElGroupBox(void);
	DYNAMIC void __fastcall FlipChildren(bool AllLevels);
	
__published:
	__property DoubleBuffered = {default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TCustomElGroupBox(HWND ParentWindow) : Elpanel::TCustomElPanel(ParentWindow) { }
	
};


class DELPHICLASS TElGroupBox;
class PASCALIMPLEMENTATION TElGroupBox : public TCustomElGroupBox
{
	typedef TCustomElGroupBox inherited;
	
__published:
	__property Align = {default=0};
	__property Anchors = {default=3};
	__property AutoDisableChildren = {default=0};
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
	__property CheckSound;
	__property Color = {default=-16777201};
	__property Ctl3D;
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Flat = {default=0};
	__property FlatAlways = {default=0};
	__property Font;
	__property Glyph;
	__property ImageForm;
	__property Images;
	__property AlphaForImages;
	__property MoneyFlat = {default=0};
	__property MoneyFlatInactiveColor;
	__property MoneyFlatActiveColor;
	__property MoneyFlatDownColor;
	__property IsHTML = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentColor = {default=0};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowCheckBox = {default=0};
	__property ShowFocus = {default=0};
	__property ShowHint;
	__property SoundMap;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Transparent = {default=0};
	__property TransparentXPThemes = {default=1};
	__property UseCustomGlyphs = {default=0};
	__property UseImageList = {default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Visible = {default=1};
	__property AutoSize = {default=0};
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnMouseDown;
	__property OnMouseUp;
	__property OnMouseMove;
	__property OnKeyDown;
	__property OnKeyUp;
	__property OnKeyPress;
	__property OnResize;
	__property OnStartDrag;
	__property OnContextPopup;
public:
	/* TCustomElGroupBox.Create */ inline __fastcall virtual TElGroupBox(Classes::TComponent* AOwner) : TCustomElGroupBox(AOwner) { }
	/* TCustomElGroupBox.Destroy */ inline __fastcall virtual ~TElGroupBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElGroupBox(HWND ParentWindow) : TCustomElGroupBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elgroupbox */
using namespace Elgroupbox;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElgroupboxHPP
