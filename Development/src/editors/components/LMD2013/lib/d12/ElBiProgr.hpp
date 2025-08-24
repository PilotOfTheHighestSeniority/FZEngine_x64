// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elbiprogr.pas' rev: 20.00

#ifndef ElbiprogrHPP
#define ElbiprogrHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elbiprogr
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TProgrShowMode { psmAllFull, psmLightHalf, psmDarkHalf, psmAllHalf };
#pragma option pop

#pragma option push -b-
enum TElBevelStyle { ebsNone, ebsLowered, ebsRaised };
#pragma option pop

#pragma option push -b-
enum TElProgrOrientation { poHorizontal, poVertical };
#pragma option pop

class DELPHICLASS TElBiProgressBar;
class PASCALIMPLEMENTATION TElBiProgressBar : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
private:
	int FMinValue;
	TElProgrOrientation FOrientation;
	bool FSmooth;
	int FScale;
	bool FAdditive;
	TProgrShowMode FProgrShowMode;
	bool FLightTextFullLine;
	bool FDarkTextFullLine;
	bool FLightButtonStyle;
	bool FDarkButtonStyle;
	TElBevelStyle FBevelStyle;
	Lmdtypes::TLMDString FDarkText;
	Lmdtypes::TLMDString FLightText;
	Graphics::TColor FDarkTextColor;
	Graphics::TColor FLightTextColor;
	Graphics::TColor FLightColor;
	Graphics::TColor FDarkColor;
	int FLightValue;
	int FDarkValue;
	Elimgfrm::TImgFormChangeLink* FImgFormChLink;
	Elimgfrm::TElImageForm* FImgForm;
	Lmdtypes::TLMDString FCaption;
	Graphics::TBitmap* FBitmap;
	bool FInfiniteMode;
	bool FMarquee;
	int FMarqueeSize;
	int FMarqueeUpdateInterval;
	Extctrls::TTimer* FMarqueeTimer;
	int FMarqueeValue;
	Graphics::TColor FMarqueeColor;
	bool FMarqueeDirection;
	void __fastcall SetMarquee(bool Value);
	void __fastcall SetMarqueeSize(int Value);
	void __fastcall SetMarqueeUpdateInterval(int Value);
	void __fastcall OnMarqueeTimer(System::TObject* Sender);
	virtual void __fastcall SetImageForm(Elimgfrm::TElImageForm* NewValue);
	void __fastcall ImageFormChange(System::TObject* Sender);
	void __fastcall SetMarqueeColor(Graphics::TColor aValue);
	void __fastcall SetLightColor(Graphics::TColor aValue);
	void __fastcall SetDarkColor(Graphics::TColor aValue);
	void __fastcall SetScale(int aValue);
	void __fastcall SetLightValue(int aValue);
	void __fastcall SetDarkValue(int aValue);
	void __fastcall SetAdditive(bool aValue);
	void __fastcall SetProgrShowMode(TProgrShowMode aValue);
	void __fastcall SetDarkText(Lmdtypes::TLMDString NewValue);
	void __fastcall SetLightText(Lmdtypes::TLMDString NewValue);
	void __fastcall SetCaption(Lmdtypes::TLMDString NewValue);
	void __fastcall SetDarkTextColor(Graphics::TColor NewValue);
	void __fastcall SetLightTextColor(Graphics::TColor NewValue);
	void __fastcall SetBevelStyle(TElBevelStyle NewValue);
	void __fastcall SetMinValue(int NewValue);
	void __fastcall SetLightButtonStyle(bool NewValue);
	void __fastcall SetDarkButtonStyle(bool NewValue);
	void __fastcall SetLightTextFullLine(bool NewValue);
	void __fastcall SetDarkTextFullLine(bool NewValue);
	void __fastcall SetDarkGradient(bool Value);
	void __fastcall SetDarkGradientSteps(int Value);
	void __fastcall SetLightGradient(bool Value);
	void __fastcall SetLightGradientSteps(int Value);
	void __fastcall SetOrientation(TElProgrOrientation NewValue);
	void __fastcall SetSmooth(bool NewValue);
	
protected:
	Lmdtypes::TLMDString FHint;
	bool FTransparent;
	bool FDarkGradient;
	int FDarkGradientSteps;
	bool FLightGradient;
	int FLightGradientSteps;
	virtual void __fastcall Paint(void);
	void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	virtual Themes::TThemedElement __fastcall GetThemedElement(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadBorderStyle(Classes::TReader* Reader);
	void __fastcall SetTransparent(bool NewValue);
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	
public:
	__fastcall virtual TElBiProgressBar(Classes::TComponent* AOwner);
	__fastcall virtual ~TElBiProgressBar(void);
	void __fastcall SetValues(int ALightValue, int ADarkValue, int AScale, bool AAdditive);
	
__published:
	__property bool Marquee = {read=FMarquee, write=SetMarquee, default=0};
	__property int MarqueeSize = {read=FMarqueeSize, write=SetMarqueeSize, default=20};
	__property int MarqueeUpdateInterval = {read=FMarqueeUpdateInterval, write=SetMarqueeUpdateInterval, default=25};
	__property Graphics::TColor MarqueeColor = {read=FMarqueeColor, write=SetMarqueeColor, default=128};
	__property Graphics::TColor LightColor = {read=FLightColor, write=SetLightColor, default=255};
	__property Graphics::TColor DarkColor = {read=FDarkColor, write=SetDarkColor, default=128};
	__property int Scale = {read=FScale, write=SetScale, default=100};
	__property int LightValue = {read=FLightValue, write=SetLightValue, default=0};
	__property int DarkValue = {read=FDarkValue, write=SetDarkValue, default=0};
	__property bool Additive = {read=FAdditive, write=SetAdditive, default=0};
	__property Lmdtypes::TLMDString Caption = {read=FCaption, write=SetCaption};
	__property TProgrShowMode ProgressShowMode = {read=FProgrShowMode, write=SetProgrShowMode, default=0};
	__property bool LightTextFullLine = {read=FLightTextFullLine, write=SetLightTextFullLine, default=0};
	__property bool DarkTextFullLine = {read=FDarkTextFullLine, write=SetDarkTextFullLine, default=0};
	__property Lmdtypes::TLMDString DarkText = {read=FDarkText, write=SetDarkText};
	__property Lmdtypes::TLMDString LightText = {read=FLightText, write=SetLightText};
	__property Graphics::TColor DarkTextColor = {read=FDarkTextColor, write=SetDarkTextColor, default=-16777198};
	__property Graphics::TColor LightTextColor = {read=FLightTextColor, write=SetLightTextColor, default=-16777198};
	__property TElBevelStyle BevelStyle = {read=FBevelStyle, write=SetBevelStyle, default=0};
	__property int MinValue = {read=FMinValue, write=SetMinValue, default=0};
	__property bool LightButtonStyle = {read=FLightButtonStyle, write=SetLightButtonStyle, default=0};
	__property bool DarkButtonStyle = {read=FDarkButtonStyle, write=SetDarkButtonStyle, default=0};
	__property TElProgrOrientation Orientation = {read=FOrientation, write=SetOrientation, default=0};
	__property bool Smooth = {read=FSmooth, write=SetSmooth, default=0};
	__property bool InfiniteMode = {read=FInfiniteMode, write=FInfiniteMode, default=0};
	__property bool DarkGradient = {read=FDarkGradient, write=SetDarkGradient, default=0};
	__property int DarkGradientSteps = {read=FDarkGradientSteps, write=SetDarkGradientSteps, default=64};
	__property bool LightGradient = {read=FLightGradient, write=SetLightGradient, default=0};
	__property int LightGradientSteps = {read=FLightGradientSteps, write=SetLightGradientSteps, default=64};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Elimgfrm::TElImageForm* ImageForm = {read=FImgForm, write=SetImageForm};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=0};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Align = {default=0};
	__property Color = {default=-16777211};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property ParentColor = {default=0};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property Visible = {default=1};
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnStartDrag;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property DragKind = {default=0};
	__property DoubleBuffered;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElBiProgressBar(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elbiprogr */
using namespace Elbiprogr;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElbiprogrHPP
