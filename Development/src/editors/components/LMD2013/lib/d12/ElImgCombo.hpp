// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elimgcombo.pas' rev: 20.00

#ifndef ElimgcomboHPP
#define ElimgcomboHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elimgcombo
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TElImageNameEvent)(System::TObject* Sender, int Index, Lmdtypes::TLMDString &Text);

class DELPHICLASS TElImageComboBox;
class PASCALIMPLEMENTATION TElImageComboBox : public Elcombos::TCustomElComboBox
{
	typedef Elcombos::TCustomElComboBox inherited;
	
private:
	Imglist::TChangeLink* FChLink;
	Imglist::TCustomImageList* FImages;
	Imglist::TChangeLink* FAChLink;
	Imglist::TCustomImageList* FAlphaImages;
	bool FModified;
	Classes::TStrings* FImageNames;
	int IOffs;
	bool FUseImageNames;
	void __fastcall ImagesChanged(System::TObject* Sender);
	HIDESBASE void __fastcall SetImages(const Imglist::TCustomImageList* Value);
	void __fastcall SetAlphaImages(const Imglist::TCustomImageList* Value);
	void __fastcall Remake(void);
	int __fastcall GetImageIndex(void);
	void __fastcall SetImageIndex(const int Value);
	HIDESBASE void __fastcall SetModified(const bool Value);
	void __fastcall SetImageNames(Classes::TStrings* Value);
	void __fastcall SetUseImageNames(bool Value);
	
protected:
	TElImageNameEvent FOnImageName;
	bool FManualEdit;
	System::UnicodeString FEmptyValueText;
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall CreateWnd(void);
	virtual void __fastcall DoDropDown(void);
	DYNAMIC void __fastcall DblClick(void);
	virtual void __fastcall DoChange(void);
	virtual void __fastcall DrawItem(int Index, const Types::TRect &Rect, Windows::TOwnerDrawState State);
	virtual void __fastcall TriggerImageNameEvent(int Index, Lmdtypes::TLMDString &Text);
	void __fastcall SetManualEdit(bool Value);
	bool __fastcall GetShowEmptyValue(void);
	void __fastcall SetShowEmptyValue(bool Value);
	virtual void __fastcall Loaded(void);
	void __fastcall SetEmptyValueText(const System::UnicodeString Value);
	void __fastcall RebuildList(void);
	virtual int __fastcall GetItemWidth(int Index);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall SetEditRect(const Types::TRect &Value);
	virtual void __fastcall Paint(void);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall DisplayOptionsChange(System::TObject* Sender);
	
public:
	__fastcall virtual TElImageComboBox(Classes::TComponent* AOwner);
	__fastcall virtual ~TElImageComboBox(void);
	
__published:
	__property Imglist::TCustomImageList* Images = {read=FImages, write=SetImages};
	__property Imglist::TCustomImageList* AlphaForImages = {read=FAlphaImages, write=SetAlphaImages};
	__property int ImageIndex = {read=GetImageIndex, write=SetImageIndex, default=-1};
	__property bool Modified = {read=FModified, write=SetModified, nodefault};
	__property bool ManualEdit = {read=FManualEdit, write=SetManualEdit, default=1};
	__property bool ShowEmptyValue = {read=GetShowEmptyValue, write=SetShowEmptyValue, default=1};
	__property System::UnicodeString EmptyValueText = {read=FEmptyValueText, write=SetEmptyValueText};
	__property TElImageNameEvent OnImageName = {read=FOnImageName, write=FOnImageName};
	__property Classes::TStrings* ImageNames = {read=FImageNames, write=SetImageNames};
	__property bool UseImageNames = {read=FUseImageNames, write=SetUseImageNames, default=0};
	__property ButtonArrowColor = {default=-16777198};
	__property ReadOnly = {default=0};
	__property ShowGripper = {default=0};
	__property CanDrop = {default=1};
	__property DropDownCount = {default=8};
	__property DropDownWidth = {default=-1};
	__property ListTransparentSelection = {default=0};
	__property ListColor = {default=-16777211};
	__property ListImageForm;
	__property ListInvertSelection = {default=0};
	__property UseBackground = {default=0};
	__property OnDropDown;
	__property AdjustDropDownPos = {default=1};
	__property ShowLineHint = {default=0};
	__property HorizontalScroll = {default=0};
	__property OnDrawItem;
	__property OnMeasureItem;
	__property DropDownAlignment = {default=1};
	__property AlignBottom = {default=1};
	__property AutoSize = {default=1};
	__property BorderSides = {default=15};
	__property Transparent = {default=0};
	__property HandleDialogKeys = {default=0};
	__property FocusedSelectColor = {default=-16777203};
	__property FocusedSelectTextColor = {default=-16777202};
	__property HideSelection = {default=1};
	__property HideSelectColor = {default=-16777201};
	__property HideSelectTextColor = {default=-16777200};
	__property HighlightAlphaLevel = {default=255};
	__property ImageForm;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnChange;
	__property OnSelectionChange;
	__property LinkedControl;
	__property LinkedControlPosition = {default=3};
	__property LinkedControlSpacing = {default=0};
	__property UseDisabledColors = {default=0};
	__property DisabledColor = {default=-16777201};
	__property DisabledFontColor = {default=-16777199};
	__property Flat = {default=0};
	__property ActiveBorderType = {default=1};
	__property InactiveBorderType = {default=3};
	__property LineBorderActiveColor = {default=-16777201};
	__property LineBorderInactiveColor = {default=-16777201};
	__property UseSystemMenu = {default=1};
	__property Alignment = {default=0};
	__property Background;
	__property ButtonCaption;
	__property ButtonClickSound;
	__property ButtonDownSound;
	__property ButtonUpSound;
	__property ButtonSoundMap;
	__property ButtonColor = {default=-16777201};
	__property ButtonEnabled = {default=1};
	__property ButtonFlat = {default=0};
	__property ButtonHint;
	__property ButtonOldStyled = {default=0};
	__property ButtonShortcut = {default=0};
	__property ButtonTransparent = {default=0};
	__property ButtonThinFrame = {default=0};
	__property ButtonShowBorder = {default=1};
	__property ButtonVisible = {default=1};
	__property ButtonWidth = {default=-1};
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
	__property AltButtonOldStyled = {default=0};
	__property AltButtonPopupPlace = {default=0};
	__property AltButtonPosition = {default=1};
	__property AltButtonPullDownMenu;
	__property AltButtonShowBorder = {default=1};
	__property AltButtonShortcut = {default=0};
	__property AltButtonThinFrame = {default=0};
	__property AltButtonTransparent = {default=0};
	__property AltButtonUseIcon = {default=0};
	__property AltButtonVisible = {default=0};
	__property AltButtonWidth = {default=-1};
	__property AltButtonPngGlyph;
	__property AltButtonUsePng;
	__property OnAltButtonClick;
	__property BorderStyle = {default=1};
	__property Enabled = {default=1};
	__property TabStop = {default=1};
	__property TabOrder = {default=-1};
	__property PopupMenu;
	__property Color = {default=-16777211};
	__property ParentColor = {default=1};
	__property Align = {default=0};
	__property Font;
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property ShowHint;
	__property Visible = {default=1};
	__property OnEnter;
	__property OnExit;
	__property OnClick;
	__property OnDblClick;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnStartDrag;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDock;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDock;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property DoubleBuffered;
	__property DragKind = {default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElImageComboBox(HWND ParentWindow) : Elcombos::TCustomElComboBox(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elimgcombo */
using namespace Elimgcombo;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElimgcomboHPP
