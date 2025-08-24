// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesribbonadapter.pas' rev: 20.00

#ifndef LmdthemesribbonadapterHPP
#define LmdthemesribbonadapterHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Actnman.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Ribbonstyleactnctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Ribbon.hpp>	// Pascal unit
#include <Lmdwndproccomponent.hpp>	// Pascal unit
#include <Lmdthemesgradientthemebase.hpp>	// Pascal unit
#include <Xpstyleactnctrls.hpp>	// Pascal unit
#include <Actncolormaps.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesribbonadapter
{
//-- type declarations -------------------------------------------------------
typedef Set<Ribbonstyleactnctrls::TRibbonElement, reRibbon, reRadioButton>  TLMDCustomizedRibbonElements;

class DELPHICLASS TLMDThemesRibbonAdapter;
class PASCALIMPLEMENTATION TLMDThemesRibbonAdapter : public Lmdwndproccomponent::TLMDWndProcComponent
{
	typedef Lmdwndproccomponent::TLMDWndProcComponent inherited;
	
private:
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor, 17> FSkinTabFill;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor, 17> FSkinTabFrame;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor, 90> FSkinBtnFill;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor, 90> FSkinBtnFrame;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor, 17> FSkinRibbonGroupFill;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor, 17> FSkinRibbonGroupFrame;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor, 6> FSkinRibbonFill;
	StaticArray<Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor, 6> FSkinRibbonFrame;
	TLMDCustomizedRibbonElements FCustomizedElements;
	Classes::TNotifyEvent FOnBeforeLoadSkin;
	Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor __fastcall GetSkinBtnFill(Ribbonstyleactnctrls::TSkinButton index);
	Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor __fastcall GetSkinBtnFrame(Ribbonstyleactnctrls::TSkinButton index);
	void __fastcall SetSkinBtnFill(Ribbonstyleactnctrls::TSkinButton index, const Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetSkinBtnFrame(Ribbonstyleactnctrls::TSkinButton index, const Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor &Value);
	Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor __fastcall GetSkinTabFill(Ribbonstyleactnctrls::TSkinTab index);
	void __fastcall SetSkinTabFill(Ribbonstyleactnctrls::TSkinTab index, const Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor &Value);
	Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor __fastcall GetSkinTabFrame(Ribbonstyleactnctrls::TSkinTab index);
	void __fastcall SetSkinTabFrame(Ribbonstyleactnctrls::TSkinTab index, const Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor &Value);
	Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor __fastcall GetSkinRibbonGroupFill(Ribbonstyleactnctrls::TSkinRibbonGroup index);
	Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor __fastcall GetSkinRibbonGroupFrame(Ribbonstyleactnctrls::TSkinRibbonGroup index);
	void __fastcall SetSkinRibbonGroupFill(Ribbonstyleactnctrls::TSkinRibbonGroup index, const Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetSkinRibbonGroupFrame(Ribbonstyleactnctrls::TSkinRibbonGroup index, const Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor &Value);
	Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor __fastcall GetSkinRibbonFill(Ribbonstyleactnctrls::TSkinRibbon index);
	Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor __fastcall GetSkinRibbonFrame(Ribbonstyleactnctrls::TSkinRibbon index);
	void __fastcall SetSkinRibbonFill(Ribbonstyleactnctrls::TSkinRibbon index, const Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetSkinRibbonFrame(Ribbonstyleactnctrls::TSkinRibbon index, const Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetCustomizedElements(const TLMDCustomizedRibbonElements Value);
	
protected:
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall RegisterAdapter(void);
	virtual void __fastcall UnregisterAdapter(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TLMDThemesRibbonAdapter(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDThemesRibbonAdapter(void);
	virtual void __fastcall DoThemeChange(void);
	virtual void __fastcall ResetDescriptors(void);
	virtual void __fastcall ClearDescriptors(void);
	virtual void __fastcall Loaded(void);
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor SkinBtnFill[Ribbonstyleactnctrls::TSkinButton index] = {read=GetSkinBtnFill, write=SetSkinBtnFill};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor SkinBtnFrame[Ribbonstyleactnctrls::TSkinButton index] = {read=GetSkinBtnFrame, write=SetSkinBtnFrame};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor SkinTabFill[Ribbonstyleactnctrls::TSkinTab index] = {read=GetSkinTabFill, write=SetSkinTabFill};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor SkinTabFrame[Ribbonstyleactnctrls::TSkinTab index] = {read=GetSkinTabFrame, write=SetSkinTabFrame};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor SkinRibbonGroupFill[Ribbonstyleactnctrls::TSkinRibbonGroup index] = {read=GetSkinRibbonGroupFill, write=SetSkinRibbonGroupFill};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor SkinRibbonGroupFrame[Ribbonstyleactnctrls::TSkinRibbonGroup index] = {read=GetSkinRibbonGroupFrame, write=SetSkinRibbonGroupFrame};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFillDescriptor SkinRibbonFill[Ribbonstyleactnctrls::TSkinRibbon index] = {read=GetSkinRibbonFill, write=SetSkinRibbonFill};
	__property Lmdthemesgradientthemebase::TLMDGradientThemeFrameDescriptor SkinRibbonFrame[Ribbonstyleactnctrls::TSkinRibbon index] = {read=GetSkinRibbonFrame, write=SetSkinRibbonFrame};
	
__published:
	__property Enabled = {default=1};
	__property TLMDCustomizedRibbonElements CustomizedElements = {read=FCustomizedElements, write=SetCustomizedElements, nodefault};
	__property Classes::TNotifyEvent OnBeforeLoadSkin = {read=FOnBeforeLoadSkin, write=FOnBeforeLoadSkin};
};


class DELPHICLASS TLMDRibbonStyleActionBars;
class PASCALIMPLEMENTATION TLMDRibbonStyleActionBars : public Ribbonstyleactnctrls::TRibbonStyleActionBars
{
	typedef Ribbonstyleactnctrls::TRibbonStyleActionBars inherited;
	
public:
	virtual Actnman::TCustomColorMapClass __fastcall GetColorMapClass(Actnman::TCustomActionBar* ActionBar);
	virtual Ribbonstyleactnctrls::TCustomRibbonSkinClass __fastcall GetSkinClass(void);
	virtual System::UnicodeString __fastcall GetStyleName();
public:
	/* TRibbonStyleActionBars.Create */ inline __fastcall virtual TLMDRibbonStyleActionBars(void) : Ribbonstyleactnctrls::TRibbonStyleActionBars() { }
	/* TRibbonStyleActionBars.Destroy */ inline __fastcall virtual ~TLMDRibbonStyleActionBars(void) { }
	
};


class DELPHICLASS TLMDRibbonSkin;
class PASCALIMPLEMENTATION TLMDRibbonSkin : public Ribbonstyleactnctrls::TCustomRibbonSkin
{
	typedef Ribbonstyleactnctrls::TCustomRibbonSkin inherited;
	
public:
	virtual System::UnicodeString __fastcall GetLoadTypeValue();
	virtual Ribbonstyleactnctrls::TCustomRibbonSkin::TRibbonSkinLoadType __fastcall GetLoadType(void);
	virtual void __fastcall LoadSkin(void);
public:
	/* TCustomRibbonSkin.Create */ inline __fastcall virtual TLMDRibbonSkin(void) : Ribbonstyleactnctrls::TCustomRibbonSkin() { }
	/* TCustomRibbonSkin.Destroy */ inline __fastcall virtual ~TLMDRibbonSkin(void) { }
	
};


class DELPHICLASS TLMDRibbonColorMap;
class PASCALIMPLEMENTATION TLMDRibbonColorMap : public Ribbon::TCustomRibbonColorMap
{
	typedef Ribbon::TCustomRibbonColorMap inherited;
	
public:
	virtual void __fastcall UpdateColors(void);
	
__published:
	__property BevelMinimizedInner = {default=8421504};
	__property BevelMinimizedOuter = {default=15458780};
	__property BtnSelectedFont = {default=7214336};
	__property CaptionFontColor = {default=11168318};
	__property ControlColor = {default=-16777211};
	__property ControlInactiveColor = {default=15526632};
	__property ControlFrameColor = {default=9013641};
	__property DisabledFontColor = {default=9276813};
	__property DocumentFontColor = {default=7958633};
	__property FontColor = {default=0};
	__property HighlightColor = {default=7214336};
	__property ActiveTabFontColor = {default=6050636};
	__property GroupFontColor = {default=5854291};
	__property InactiveTabFontColor = {default=6050636};
	__property QuickAccessToolbarMoreColor = {default=14998235};
	__property QuickAccessToolbarMoreBorderColor = {default=10058106};
public:
	/* TCustomActionBarColorMap.Create */ inline __fastcall virtual TLMDRibbonColorMap(Classes::TComponent* AOwner) : Ribbon::TCustomRibbonColorMap(AOwner) { }
	/* TCustomActionBarColorMap.Destroy */ inline __fastcall virtual ~TLMDRibbonColorMap(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDRibbonStyleActionBars* LMDRibbonStyle;
extern PACKAGE TLMDThemesRibbonAdapter* LMDRibbonStyleAdapter;

}	/* namespace Lmdthemesribbonadapter */
using namespace Lmdthemesribbonadapter;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesribbonadapterHPP
