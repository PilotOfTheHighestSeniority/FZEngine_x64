// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elxtreecell.pas' rev: 20.00

#ifndef ElxtreecellHPP
#define ElxtreecellHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Elscrollbar.hpp>	// Pascal unit
#include <Elhintwnd.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Eldragdrop.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------
class DELPHICLASS TElXTreeCustomCellRange;

namespace Elxtreecell
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EStyleNotAssigned;
class PASCALIMPLEMENTATION EStyleNotAssigned : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EStyleNotAssigned(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EStyleNotAssigned(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EStyleNotAssigned(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EStyleNotAssigned(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EStyleNotAssigned(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EStyleNotAssigned(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EStyleNotAssigned(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EStyleNotAssigned(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EStyleNotAssigned(void) { }
	
};


#pragma option push -b-
enum TElXTreeCellColorType { cctTextColor, cctTextBackGroundColor, cctCellBackGroundColor, cctBorderSpaceColor, cctStrikedLineColor };
#pragma option pop

#pragma option push -b-
enum TElSTIState { stsCut, stsUnderlined, stsBold, stsItalic, stsExpanded, stsStrikeOut };
#pragma option pop

typedef Set<TElSTIState, stsCut, stsStrikeOut>  TElSTIStates;

struct TStyleInfo;
typedef TStyleInfo *PStyleInfo;

struct TStyleInfo
{
	
public:
	Eltreeinplaceeditors::TElItemBorderStyle FBorderStyle;
	Graphics::TColor FCellBackGroundColor;
	Graphics::TColor FTextBackGroundColor;
	Graphics::TColor FTextColor;
	unsigned FTextFlags;
	Graphics::TBitmap* FPicture;
	Elheader::TElFieldType FCellType;
	Elheader::TElSectionStyle FDrawStyle;
	bool FOwnerProps;
	bool FUseBackGroundColor;
	int FFontSize;
	Graphics::TFontStyles FFontStyles;
	Classes::TAlignment FTextAlignment;
	Graphics::TColor FBorderSpaceColor;
	Lmdgraph::TLMDBorderSides FBorderSides;
	Graphics::TColor FStrikedLineColor;
	bool FStrikedOutLine;
	int FTag;
	bool FParentColors;
	TElSTIStates FState;
};


class DELPHICLASS TElXTreeViewColorHelper;
class PASCALIMPLEMENTATION TElXTreeViewColorHelper : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	bool FRowOvColors;
	Lmdobjectlist::TLMDObjectList* FVisible;
	
public:
	__fastcall TElXTreeViewColorHelper(void);
	__fastcall virtual ~TElXTreeViewColorHelper(void);
	__property bool RowOvColors = {read=FRowOvColors, write=FRowOvColors, nodefault};
	__property Lmdobjectlist::TLMDObjectList* Visible = {read=FVisible};
};


class DELPHICLASS TElXCellFont;
class DELPHICLASS TElXCellStyleAncestor;
class PASCALIMPLEMENTATION TElXCellFont : public Graphics::TFont
{
	typedef Graphics::TFont inherited;
	
protected:
	TElXCellStyleAncestor* FOwner;
	DYNAMIC void __fastcall Changed(void);
	
public:
	__fastcall TElXCellFont(TElXCellStyleAncestor* AOwner);
public:
	/* TFont.Destroy */ inline __fastcall virtual ~TElXCellFont(void) { }
	
};


class DELPHICLASS TElXCustomTreeCell;
class DELPHICLASS TElXCellControl;
class PASCALIMPLEMENTATION TElXCellStyleAncestor : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	bool FParentColors;
	TElSTIStates FState;
	bool FIsUpdating;
	int FTag;
	Classes::TPersistent* FItem;
	TElXCustomTreeCell* FCell;
	Graphics::TColor FCellBackGroundColor;
	Graphics::TColor FTextBackGroundColor;
	unsigned FTextFlags;
	Elheader::TElFieldType FCellType;
	Elheader::TElSectionStyle FDrawStyle;
	TElXCellControl* FControl;
	bool FUseBackGroundColor;
	Eltreeinplaceeditors::TElItemBorderStyle FBorderStyle;
	TElXCellFont* FFont;
	Classes::TAlignment FTextAlignment;
	Graphics::TColor FBorderSpaceColor;
	Graphics::TColor FStrikedLineColor;
	bool FStrikedOutLine;
	Lmdgraph::TLMDBorderSides FBorderSides;
	Classes::TNotifyEvent FOnChange;
	void __fastcall DoChangeEvent(void);
	void __fastcall SetParentColors(const bool Value);
	void __fastcall SetBorderSpaceColor(const Graphics::TColor Value);
	void __fastcall SetStrikedLineColor(const Graphics::TColor Value);
	void __fastcall SetControl(TElXCellControl* newValue);
	int __fastcall GetFontSize(void);
	void __fastcall SetFontSize(int newValue);
	Graphics::TFontStyles __fastcall GetFontStyles(void);
	void __fastcall SetFontStyles(Graphics::TFontStyles newValue);
	Graphics::TFontName __fastcall GetFontName();
	void __fastcall SetFontName(Graphics::TFontName newValue);
	void __fastcall SetDrawStyle(Elheader::TElSectionStyle newValue);
	Graphics::TColor __fastcall GetCellBackGroundColor(void);
	void __fastcall SetCellBackGroundColor(Graphics::TColor newValue);
	Graphics::TColor __fastcall GetTextBackGroundColor(void);
	void __fastcall SetTextBackGroundColor(Graphics::TColor newValue);
	Graphics::TColor __fastcall GetTextColor(void);
	void __fastcall SetTextColor(Graphics::TColor newValue);
	void __fastcall SetTextFlags(unsigned newValue);
	void __fastcall SetUseBackGroundColor(bool Value);
	void __fastcall SetBorderStyle(Eltreeinplaceeditors::TElItemBorderStyle Value);
	void __fastcall ColumnSizeUpdate(void);
	void __fastcall SetTextAlignment(Classes::TAlignment Value);
	Classes::TAlignment __fastcall GetTextAlignment(void);
	void __fastcall SetStrikedOutLine(bool Value);
	bool __fastcall GetState(int AIndex);
	void __fastcall SetState(int AIndex, bool AValue);
	
public:
	__fastcall TElXCellStyleAncestor(Classes::TPersistent* AItem, TElXCustomTreeCell* ACell);
	__fastcall virtual ~TElXCellStyleAncestor(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	void __fastcall Update(void);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	virtual void __fastcall WriteToStream(Classes::TStream* Stream);
};


class DELPHICLASS TElXCellStyleRead;
class PASCALIMPLEMENTATION TElXCellStyleRead : public TElXCellStyleAncestor
{
	typedef TElXCellStyleAncestor inherited;
	
public:
	__property bool IsUpdating = {read=FIsUpdating, nodefault};
	__property Classes::TPersistent* Item = {read=FItem};
	__property TElXCustomTreeCell* Cell = {read=FCell};
	
__published:
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, nodefault};
	__property bool ParentColors = {read=FParentColors, nodefault};
	__property int Tag = {read=FTag, nodefault};
	__property TElXCellControl* Control = {read=FControl};
	__property Graphics::TColor CellBackGroundColor = {read=GetCellBackGroundColor, nodefault};
	__property Graphics::TColor TextBackGroundColor = {read=GetTextBackGroundColor, nodefault};
	__property Graphics::TColor TextColor = {read=GetTextColor, nodefault};
	__property unsigned TextFlags = {read=FTextFlags, nodefault};
	__property Elheader::TElFieldType CellType = {read=FCellType, default=1};
	__property Elheader::TElSectionStyle DrawStyle = {read=FDrawStyle, nodefault};
	__property int FontSize = {read=GetFontSize, nodefault};
	__property Graphics::TFontStyles FontStyles = {read=GetFontStyles, nodefault};
	__property Graphics::TFontName FontName = {read=GetFontName};
	__property bool UseBackGroundColor = {read=FUseBackGroundColor, nodefault};
	__property Eltreeinplaceeditors::TElItemBorderStyle BorderStyle = {read=FBorderStyle, nodefault};
	__property Classes::TAlignment TextAlignment = {read=FTextAlignment, nodefault};
	__property Graphics::TColor BorderSpaceColor = {read=FBorderSpaceColor, nodefault};
	__property Graphics::TColor StrikedLineColor = {read=FStrikedLineColor, nodefault};
	__property bool StrikedOutLine = {read=FStrikedOutLine, nodefault};
	__property bool Bold = {read=GetState, index=2, nodefault};
	__property bool Underlined = {read=GetState, index=1, nodefault};
	__property bool Italic = {read=GetState, index=3, nodefault};
	__property bool StrikeOut = {read=GetState, index=5, nodefault};
public:
	/* TElXCellStyleAncestor.Create */ inline __fastcall TElXCellStyleRead(Classes::TPersistent* AItem, TElXCustomTreeCell* ACell) : TElXCellStyleAncestor(AItem, ACell) { }
	/* TElXCellStyleAncestor.Destroy */ inline __fastcall virtual ~TElXCellStyleRead(void) { }
	
};


class DELPHICLASS TElXCellStyle;
class PASCALIMPLEMENTATION TElXCellStyle : public TElXCellStyleRead
{
	typedef TElXCellStyleRead inherited;
	
public:
	__property bool IsUpdating = {read=FIsUpdating, write=FIsUpdating, nodefault};
	__property Classes::TPersistent* Owner = {read=FItem};
	__property Classes::TPersistent* Item = {read=FItem};
	__property TElXCustomTreeCell* Cell = {read=FCell};
	
__published:
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Lmdgraph::TLMDBorderSides BorderSides = {read=FBorderSides, write=FBorderSides, default=15};
	__property bool ParentColors = {read=FParentColors, write=SetParentColors, default=1};
	__property int Tag = {read=FTag, write=FTag, default=0};
	__property TElXCellControl* Control = {read=FControl, write=SetControl};
	__property Graphics::TColor CellBackGroundColor = {read=GetCellBackGroundColor, write=SetCellBackGroundColor, default=536870911};
	__property Graphics::TColor TextBackGroundColor = {read=GetTextBackGroundColor, write=SetTextBackGroundColor, default=536870911};
	__property Graphics::TColor TextColor = {read=GetTextColor, write=SetTextColor, default=-16777208};
	__property unsigned TextFlags = {read=FTextFlags, write=SetTextFlags, default=34852};
	__property Elheader::TElFieldType CellType = {read=FCellType, write=FCellType, default=1};
	__property Elheader::TElSectionStyle DrawStyle = {read=FDrawStyle, write=SetDrawStyle, default=0};
	__property int FontSize = {read=GetFontSize, write=SetFontSize, nodefault};
	__property Graphics::TFontStyles FontStyles = {read=GetFontStyles, write=SetFontStyles, nodefault};
	__property Graphics::TFontName FontName = {read=GetFontName, write=SetFontName};
	__property bool UseBackGroundColor = {read=FUseBackGroundColor, write=SetUseBackGroundColor, default=1};
	__property Eltreeinplaceeditors::TElItemBorderStyle BorderStyle = {read=FBorderStyle, write=SetBorderStyle, default=0};
	__property Classes::TAlignment TextAlignment = {read=FTextAlignment, write=SetTextAlignment, default=0};
	__property Graphics::TColor BorderSpaceColor = {read=FBorderSpaceColor, write=SetBorderSpaceColor, default=-16777211};
	__property Graphics::TColor StrikedLineColor = {read=FStrikedLineColor, write=SetStrikedLineColor, default=536870911};
	__property bool StrikedOutLine = {read=FStrikedOutLine, write=SetStrikedOutLine, default=0};
	__property bool Bold = {read=GetState, write=SetState, index=2, default=0};
	__property bool Underlined = {read=GetState, write=SetState, index=1, default=0};
	__property bool Italic = {read=GetState, write=SetState, index=3, default=0};
	__property bool StrikeOut = {read=GetState, write=SetState, index=5, default=0};
public:
	/* TElXCellStyleAncestor.Create */ inline __fastcall TElXCellStyle(Classes::TPersistent* AItem, TElXCustomTreeCell* ACell) : TElXCellStyleRead(AItem, ACell) { }
	/* TElXCellStyleAncestor.Destroy */ inline __fastcall virtual ~TElXCellStyle(void) { }
	
};


class PASCALIMPLEMENTATION TElXCellControl : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	Menus::TPopupMenu* FPopupMenu;
	TElXCellStyleAncestor* FOwner;
	Lmdtypes::TLMDString FCaption;
	bool FVisible;
	bool FEnabled;
	Classes::TNotifyEvent FOnClick;
	Controls::TMouseEvent FOnMouseDown;
	Controls::TMouseEvent FOnMouseUp;
	Classes::TNotifyEvent FOnDblClick;
	Controls::TMouseMoveEvent FOnMouseMove;
	Graphics::TFont* FFont;
	void __fastcall SetPopupMenu(Menus::TPopupMenu* newValue);
	void __fastcall FontChanged(System::TObject* Sender);
	void __fastcall SetFont(Graphics::TFont* newValue);
	
protected:
	int FBorderWidth;
	virtual void __fastcall SetCaption(Lmdtypes::TLMDString newValue);
	virtual void __fastcall SetVisible(bool newValue);
	virtual void __fastcall SetEnabled(bool newValue);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetBorderWidth(int Value);
	
public:
	virtual void __fastcall TriggerClickEvent(void);
	virtual void __fastcall TriggerMouseUpEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerDblClickEvent(void);
	virtual void __fastcall TriggerMouseMoveEvent(Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerMouseDownEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual bool __fastcall PassClicks(void);
	virtual void __fastcall SetControlActive(void);
	virtual void __fastcall Update(void);
	HIDESBASE virtual void __fastcall Assign(TElXCellControl* Source);
	virtual void __fastcall Paint(TElXCustomTreeCell* ACell, Graphics::TCanvas* Canvas, const Types::TRect &Rect);
	__fastcall virtual TElXCellControl(void);
	__fastcall virtual ~TElXCellControl(void);
	
__published:
	__property int BorderWidth = {read=FBorderWidth, write=SetBorderWidth, nodefault};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property TElXCellStyleAncestor* Owner = {read=FOwner, write=FOwner};
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=1};
	__property bool Visible = {read=FVisible, write=SetVisible, default=1};
	__property Classes::TNotifyEvent OnClick = {read=FOnClick, write=FOnClick};
	__property Controls::TMouseEvent OnMouseDown = {read=FOnMouseDown, write=FOnMouseDown};
	__property Controls::TMouseEvent OnMouseUp = {read=FOnMouseUp, write=FOnMouseUp};
	__property Classes::TNotifyEvent OnDblClick = {read=FOnDblClick, write=FOnDblClick};
	__property Controls::TMouseMoveEvent OnMouseMove = {read=FOnMouseMove, write=FOnMouseMove};
	__property Menus::TPopupMenu* PopupMenu = {read=FPopupMenu, write=SetPopupMenu};
};


typedef TMetaClass* TElXCellControlClass;

class DELPHICLASS TElXCellCheckBox;
class PASCALIMPLEMENTATION TElXCellCheckBox : public TElXCellControl
{
	typedef TElXCellControl inherited;
	
private:
	Classes::TAlignment FAlignment;
	Stdctrls::TCheckBoxState FState;
	bool FAllowGrayed;
	Eltreeinplaceeditors::TElCheckBoxType FCheckBoxType;
	void __fastcall SetState(Stdctrls::TCheckBoxState newValue);
	void __fastcall SetAllowGrayed(bool newValue);
	bool __fastcall GetChecked(void);
	void __fastcall SetChecked(bool newValue);
	void __fastcall SetAlignment(Classes::TAlignment newValue);
	void __fastcall SetCheckBoxType(Eltreeinplaceeditors::TElCheckBoxType newValue);
	
public:
	virtual void __fastcall TriggerClickEvent(void);
	virtual void __fastcall TriggerMouseDownEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerMouseUpEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Assign(TElXCellControl* Source);
	__fastcall virtual TElXCellCheckBox(void);
	__fastcall virtual ~TElXCellCheckBox(void);
	virtual void __fastcall Paint(TElXCustomTreeCell* ACell, Graphics::TCanvas* Canvas, const Types::TRect &R);
	
__published:
	__property Stdctrls::TCheckBoxState State = {read=FState, write=SetState, nodefault};
	__property bool Checked = {read=GetChecked, write=SetChecked, nodefault};
	__property bool AllowGrayed = {read=FAllowGrayed, write=SetAllowGrayed, nodefault};
	__property Classes::TAlignment Alignment = {read=FAlignment, write=SetAlignment, default=1};
	__property Eltreeinplaceeditors::TElCheckBoxType CheckBoxType = {read=FCheckBoxType, write=SetCheckBoxType, nodefault};
};


class DELPHICLASS TElXCellButtonGlyph;
class PASCALIMPLEMENTATION TElXCellButtonGlyph : public Lmdglyphs::TLMDButtonGlyph
{
	typedef Lmdglyphs::TLMDButtonGlyph inherited;
	
public:
	__property ImageList;
	__property ImageIndex = {default=-1};
	__property UseImageList;
public:
	/* TLMDButtonGlyph.Create */ inline __fastcall TElXCellButtonGlyph(void) : Lmdglyphs::TLMDButtonGlyph() { }
	/* TLMDButtonGlyph.Destroy */ inline __fastcall virtual ~TElXCellButtonGlyph(void) { }
	
};


class DELPHICLASS TElXCellButton;
class PASCALIMPLEMENTATION TElXCellButton : public TElXCellControl
{
	typedef TElXCellControl inherited;
	
private:
	TElXCellButtonGlyph* FGlyph;
	Buttons::TButtonLayout FLayout;
	bool FFixClick;
	bool FDown;
	Graphics::TBitmap* __fastcall GetGlyph(void);
	void __fastcall SetGlyph(Graphics::TBitmap* newValue);
	void __fastcall GlyphChanged(System::TObject* Sender);
	void __fastcall SetDown(bool newValue);
	void __fastcall SetLayout(Buttons::TButtonLayout newValue);
	bool __fastcall GetUseImageList(void);
	void __fastcall SetUseImageList(bool newValue);
	Imglist::TCustomImageList* __fastcall GetImageList(void);
	void __fastcall SetImageList(Imglist::TCustomImageList* newValue);
	int __fastcall GetImageIndex(void);
	void __fastcall SetImageIndex(int newValue);
	
public:
	virtual void __fastcall TriggerMouseUpEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerMouseDownEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Assign(TElXCellControl* Source);
	__fastcall virtual TElXCellButton(void);
	__fastcall virtual ~TElXCellButton(void);
	virtual void __fastcall Paint(TElXCustomTreeCell* ACell, Graphics::TCanvas* Canvas, const Types::TRect &R);
	
__published:
	__property bool UseImageList = {read=GetUseImageList, write=SetUseImageList, nodefault};
	__property Imglist::TCustomImageList* ImageList = {read=GetImageList, write=SetImageList};
	__property int ImageIndex = {read=GetImageIndex, write=SetImageIndex, nodefault};
	__property Graphics::TBitmap* Glyph = {read=GetGlyph, write=SetGlyph};
	__property bool FixClick = {read=FFixClick, write=FFixClick, nodefault};
	__property bool Down = {read=FDown, write=SetDown, default=0};
	__property Buttons::TButtonLayout Layout = {read=FLayout, write=SetLayout, default=0};
};


class DELPHICLASS TElXCellProgressBar;
class PASCALIMPLEMENTATION TElXCellProgressBar : public TElXCellControl
{
	typedef TElXCellControl inherited;
	
protected:
	int FMinValue;
	int FMaxValue;
	int FValue;
	Graphics::TColor FBarColor;
	bool FShowProgressText;
	Classes::TAlignment FTextAlignment;
	Graphics::TColor FFrameColor;
	Graphics::TColor FColor;
	void __fastcall SetMinValue(int Value);
	void __fastcall SetMaxValue(int Value);
	void __fastcall SetValue(int Value);
	void __fastcall SetBarColor(Graphics::TColor Value);
	void __fastcall SetShowProgressText(bool Value);
	void __fastcall SetTextAlignment(Classes::TAlignment Value);
	void __fastcall SetFrameColor(Graphics::TColor Value);
	void __fastcall SetColor(Graphics::TColor Value);
	
public:
	__fastcall virtual TElXCellProgressBar(void);
	virtual void __fastcall Assign(TElXCellControl* Source);
	virtual void __fastcall Paint(TElXCustomTreeCell* ACell, Graphics::TCanvas* Canvas, const Types::TRect &R);
	virtual bool __fastcall PassClicks(void);
	
__published:
	__property int MinValue = {read=FMinValue, write=SetMinValue, nodefault};
	__property int MaxValue = {read=FMaxValue, write=SetMaxValue, default=100};
	__property int Value = {read=FValue, write=SetValue, nodefault};
	__property Graphics::TColor BarColor = {read=FBarColor, write=SetBarColor, default=-16777203};
	__property Classes::TAlignment TextAlignment = {read=FTextAlignment, write=SetTextAlignment, default=2};
	__property bool ShowProgressText = {read=FShowProgressText, write=SetShowProgressText, default=1};
	__property Graphics::TColor FrameColor = {read=FFrameColor, write=SetFrameColor, default=-16777208};
	__property Graphics::TColor Color = {read=FColor, write=SetColor, default=-16777211};
public:
	/* TElXCellControl.Destroy */ inline __fastcall virtual ~TElXCellProgressBar(void) { }
	
};


#pragma option push -b-
enum TJointCellRole { jcrSingle, jcrMaster, jcrSlave };
#pragma option pop

class DELPHICLASS TElXBaseCell;
class PASCALIMPLEMENTATION TElXBaseCell : public System::TObject
{
	typedef System::TObject inherited;
	
protected:
	Classes::TPersistent* FOwner;
	Lmdtypes::TLMDString FText;
	TJointCellRole FJointCellRole;
	TElXBaseCell* FJointCellMaster;
	int FJointRowCount;
	int FJointColumnCount;
	virtual Lmdtypes::TLMDString __fastcall GetText();
	virtual void __fastcall SetText(const Lmdtypes::TLMDString AValue);
	virtual TElXBaseCell* __fastcall GetJointRangeMasterCell(void);
	virtual void __fastcall LoadFromStream(Classes::TStream* Stream);
	virtual void __fastcall WriteToStream(Classes::TStream* Stream);
	virtual int __fastcall GetIndex(void) = 0 ;
	virtual int __fastcall GetRowIndex(void) = 0 ;
	__property Classes::TPersistent* Owner = {read=FOwner, write=FOwner};
	
public:
	__fastcall virtual TElXBaseCell(Classes::TPersistent* AOwner);
	__fastcall virtual ~TElXBaseCell(void);
	virtual Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Join(int ARowCount, int AColumnCount) = 0 ;
	virtual void __fastcall Split(void) = 0 ;
	__property int Index = {read=GetIndex, nodefault};
	__property Lmdtypes::TLMDString Text = {read=GetText, write=SetText};
	__property TElXBaseCell* JointCellMaster = {read=FJointCellMaster};
	__property TJointCellRole JointCellRole = {read=FJointCellRole, nodefault};
	__property int JointRowCount = {read=FJointRowCount, nodefault};
	__property int JointColumnCount = {read=FJointColumnCount, nodefault};
	__property int RowIndex = {read=GetRowIndex, nodefault};
};


class PASCALIMPLEMENTATION TElXCustomTreeCell : public TElXBaseCell
{
	typedef TElXBaseCell inherited;
	
private:
	Graphics::TBitmap* FPicture;
	void __fastcall SetUseOwnStyle(const bool Value);
	bool __fastcall GetUseOwnStyle(void);
	void __fastcall SetHTMLControlsVisible(const bool Value);
	
protected:
	Types::TRect FCellRect;
	int FTag;
	bool FUserText;
	bool FSelected;
	System::TObject* FObject;
	int FWidth;
	TElXCellStyle* FOwnStyle;
	TElXCellStyle* FVirtStyle;
	bool FShowCheckBox;
	void *FData;
	bool FUseOwnStyle;
	bool FTextTooLarge;
	bool FHTMLControlsVisible;
	bool __fastcall IsSelected(void);
	void __fastcall SetPicture(Graphics::TBitmap* newValue);
	HIDESBASE TElXCustomTreeCell* __fastcall GetJointRangeMasterCell(void);
	virtual int __fastcall GetIndex(void);
	TElXCellControl* __fastcall GetControl(void);
	virtual Lmdtypes::TLMDString __fastcall GetText();
	virtual void __fastcall SetText(const Lmdtypes::TLMDString AValue);
	TElXCellStyle* __fastcall GetOwnStyle(void);
	TElXCellStyleRead* __fastcall GetCurrentStyle(void);
	virtual Classes::TPersistent* __fastcall GetHeaderSection(void);
	virtual int __fastcall GetAbsoluteRowIndex(void);
	virtual int __fastcall GetRowIndex(void);
	virtual bool __fastcall GetVisible(void);
	virtual int __fastcall GetLeft(void);
	virtual int __fastcall GetTop(void);
	virtual int __fastcall GetHeight(void);
	virtual int __fastcall GetWidth(void);
	virtual void __fastcall SetLeft(const int Value);
	virtual void __fastcall SetTop(const int Value);
	virtual void __fastcall SetHeight(const int Value);
	virtual void __fastcall SetWidth(const int Value);
	virtual void __fastcall SetVisible(const bool Value);
	void __fastcall SetSelected(const bool ASelected);
	void __fastcall SetStyleProps(const Graphics::TCanvas* ACanvas, const TElXCellStyleRead* AStyle);
	void __fastcall SetSelDropColors(const Graphics::TCanvas* ACanvas);
	void __fastcall SetRowDragColors(const Graphics::TCanvas* ACanvas);
	void __fastcall NoStylesItemDraw(const Graphics::TCanvas* ACanvas, Types::TRect &ARect, TElXCellStyleRead* AStyle, bool AUsePartialCheck = true);
	void __fastcall CalcTextRect(const Graphics::TCanvas* ACanvas, Types::TRect &ATextRect, Types::TRect &AR, const Lmdtypes::TLMDString AText, bool AUsePartialCheck = true);
	void __fastcall SetHtmlProps(const Graphics::TCanvas* ACanvas, Types::TRect &ATextRect, const Lmdtypes::TLMDString AText, const Types::TRect &ARect, bool AUsePartialCheck = true);
	void __fastcall HtmlOutput(const Graphics::TCanvas* ACanvas, Types::TRect &ATextRect, const Types::TRect &AR, const Types::TRect &AR1, const int AVAlign, bool AUsePartialCheck = true);
	void __fastcall NonHtmlOutput(const Graphics::TCanvas* ACanvas, Types::TRect &ATextRect, const Types::TRect &AR, const Types::TRect &AR1, const int AVAlign, const int AHAlign, const Lmdtypes::TLMDString AText);
	void __fastcall SetStyledFontProps(const Graphics::TCanvas* ACanvas, const TElXCellStyleRead* ACurStyle);
	void __fastcall SetSelItemColors(const Graphics::TCanvas* ACanvas);
	void __fastcall SetDropTrgItemColors(const Graphics::TCanvas* ACanvas);
	void __fastcall AdjustTextRect(const Graphics::TCanvas* ACanvas, Types::TRect &ATextRect, Types::TRect &AR, const Types::TRect &AItemWholeRect, const int AHAlign, int &AVAlign);
	void __fastcall PictureOutput(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	void __fastcall TreeLinesOffsetRect(Types::TRect &R);
	void __fastcall DrawNodeButtons(const Graphics::TCanvas* ACanvas, Types::TRect &ARect);
	void __fastcall DrawItemCheckBox(const Graphics::TCanvas* ACanvas, Graphics::TBitmap* ABitmap, Types::TRect &ARect);
	void __fastcall DrawItemImages(const Graphics::TCanvas* ACanvas, Graphics::TBitmap* ABitmap, Types::TRect &ARect);
	void __fastcall DrawBox(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect, const TElXCellStyleRead* AStyle);
	void __fastcall DrawCellBk(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect, int AAbsIndex = 0xffffffff, int AVisIndex = 0xffffffff);
	void __fastcall DrawFocusedCellBk(const Graphics::TCanvas* ACanvas, const int APosition, Types::TRect &ARect);
	void __fastcall DrawCellBorders(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	void __fastcall DrawCellTextLocal(const Graphics::TCanvas* ACanvas, Types::TRect &ARect, bool AUsePartialCheck = true);
	void __fastcall DrawVerticalLines(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect, TElXCellStyleRead* ACurStyle);
	void __fastcall DrawHorizontalLines(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect, TElXCellStyleRead* ACurStyle);
	void __fastcall PaintStrikedOutLine(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect);
	__property bool Selected = {read=FSelected, write=SetSelected, nodefault};
	__property TElXCellControl* Control = {read=GetControl};
	__property TElXCellStyle* Style = {read=GetOwnStyle};
	__property Classes::TPersistent* HeaderSection = {read=GetHeaderSection};
	__property bool UserText = {read=FUserText, write=FUserText, nodefault};
	__property bool UseOwnStyle = {read=GetUseOwnStyle, write=SetUseOwnStyle, nodefault};
	HIDESBASE void __fastcall LoadFromStream(Classes::TStream* Stream, int ver);
	virtual void __fastcall WriteToStream(Classes::TStream* Stream);
	TElXCustomTreeCell* __fastcall GetJointCellMaster(void);
	__property TElXCellStyleRead* CurrentStyle = {read=GetCurrentStyle};
	
public:
	__fastcall virtual TElXCustomTreeCell(Classes::TPersistent* AOwner);
	__fastcall virtual ~TElXCustomTreeCell(void);
	virtual void __fastcall Assign(TElXCustomTreeCell* Source);
	virtual void __fastcall Join(int ARowCount, int AColumnCount);
	virtual void __fastcall Split(void);
	virtual void __fastcall Paint(const Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool AUsePartialCheck = true, int AAbsIndex = 0xffffffff, int AVisIndex = 0xffffffff);
	TElXCellControl* __fastcall CreateControl(TElXCellControlClass AControlClass);
	__property TElXCustomTreeCell* JointCellMaster = {read=GetJointCellMaster};
	__property bool Visible = {read=GetVisible, write=SetVisible, nodefault};
	__property System::TObject* CellObject = {read=FObject, write=FObject};
	__property int AbsoluteRowIndex = {read=GetAbsoluteRowIndex, nodefault};
	__property int Top = {read=GetTop, write=SetTop, nodefault};
	__property int Left = {read=GetLeft, write=SetLeft, nodefault};
	__property int Height = {read=GetHeight, write=SetHeight, nodefault};
	__property int Width = {read=GetWidth, write=SetWidth, nodefault};
	__property Graphics::TBitmap* Picture = {read=FPicture, write=SetPicture};
	__property int Tag = {read=FTag, write=FTag, nodefault};
	__property void * Data = {read=FData, write=FData};
	__property Types::TRect CellRect = {read=FCellRect, write=FCellRect};
	__property bool HTMLControlsVisible = {read=FHTMLControlsVisible, write=SetHTMLControlsVisible, default=1};
};


class DELPHICLASS TElXBaseCellRow;
class PASCALIMPLEMENTATION TElXBaseCellRow : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
public:
	TElXBaseCell* operator[](int AIndex) { return Cell[AIndex]; }
	
protected:
	virtual TElXBaseCell* __fastcall GetCell(int AIndex);
	virtual int __fastcall IntGetCount(void);
	int __fastcall GetCount(void);
	__fastcall TElXBaseCellRow(void);
	__property TElXBaseCell* Cell[int AIndex] = {read=GetCell/*, default*/};
	__property int Count = {read=GetCount, nodefault};
	
public:
	virtual void __fastcall Delete(int AIndex);
	HIDESBASE virtual int __fastcall IndexOf(TElXBaseCell* ACell);
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElXBaseCellRow(void) { }
	
};


class DELPHICLASS TElXTreeCustomCellRow;
class PASCALIMPLEMENTATION TElXTreeCustomCellRow : public TElXBaseCellRow
{
	typedef TElXBaseCellRow inherited;
	
public:
	TElXCustomTreeCell* operator[](int AIndex) { return Cell[AIndex]; }
	
protected:
	HIDESBASE TElXCustomTreeCell* __fastcall GetCell(int AIndex);
	__property TElXCustomTreeCell* Cell[int AIndex] = {read=GetCell/*, default*/};
	
public:
	HIDESBASE int __fastcall IndexOf(TElXCustomTreeCell* ACell);
protected:
	/* TElXBaseCellRow.Create */ inline __fastcall TElXTreeCustomCellRow(void) : TElXBaseCellRow() { }
	
public:
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElXTreeCustomCellRow(void) { }
	
};


class DELPHICLASS TElXTreeCustomCellRange;
class PASCALIMPLEMENTATION TElXTreeCustomCellRange : public Lmdobjectlist::TLMDObjectList
{
	typedef Lmdobjectlist::TLMDObjectList inherited;
	
protected:
	int FRowStart;
	int FRowEnd;
	int FColStart;
	int FColEnd;
	
public:
	void __fastcall Split(void);
	bool __fastcall CanSplit(void);
	bool __fastcall CanMerge(void);
	void __fastcall CheckBorderValues(void);
	__property int RowStart = {read=FRowStart, nodefault};
	__property int RowEnd = {read=FRowEnd, nodefault};
	__property int ColStart = {read=FColStart, nodefault};
	__property int ColEnd = {read=FColEnd, nodefault};
public:
	/* TLMDObjectList.Create */ inline __fastcall TElXTreeCustomCellRange(void) : Lmdobjectlist::TLMDObjectList() { }
	/* TLMDObjectList.Destroy */ inline __fastcall virtual ~TElXTreeCustomCellRange(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word CDefaultTextFlags = 0x8824;
extern PACKAGE void __fastcall DrawFlatCheckboxFrame(Controls::TCustomControl* ATree, HDC DC, const Types::TRect &R, bool Enabled);
extern PACKAGE void __fastcall DrawFlatRadioButtonFrame(Controls::TCustomControl* ATree, HDC DC, const Types::TRect &R, bool Enabled);
extern PACKAGE void __fastcall DrawCellFrame(TElXCustomTreeCell* Cell, const Graphics::TCanvas* ACanvas, const Types::TRect &ARect, unsigned grfFlags, bool IsDot = false, bool CheckMaster = false);

}	/* namespace Elxtreecell */
using namespace Elxtreecell;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElxtreecellHPP
