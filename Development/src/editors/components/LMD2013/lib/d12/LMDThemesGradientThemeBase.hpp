// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesgradientthemebase.pas' rev: 20.00

#ifndef LmdthemesgradientthemebaseHPP
#define LmdthemesgradientthemebaseHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdxml.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdthemescommontypes.hpp>	// Pascal unit
#include <Lmdfillers.hpp>	// Pascal unit
#include <Lmdfigures.hpp>	// Pascal unit
#include <Lmdgradientframes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesgradientthemebase
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDGradientTheme { gtOffice2007, gtCustom, gtUnknown };
#pragma option pop

typedef StaticArray<System::UnicodeString, 3> Lmdthemesgradientthemebase__1;

#pragma option push -b-
enum TLMDGradientFillPart { gfpMain, gfpDeco1, gfpDeco2, gfpDeco3, gfpDeco4 };
#pragma option pop

typedef Set<TLMDGradientFillPart, gfpMain, gfpDeco4>  TLMDGradientFillParts;

#pragma option push -b-
enum TLMDGradientThemeFillParam { gflpRenderMode };
#pragma option pop

#pragma option push -b-
enum TLMDGradientThemeFrameParam { gfrpRenderMode, gfrpOuterBorderSides, gfrpInnerBorderSides, gfrpOuterBorderEdgeWidth, gfrpInnerBorderEdgeWidth, gfrpSpaceEdgeWidth, gfrpOuterBorderWidth, gfrpInnerBorderWidth, gfrpOuterBorderGap, gfrpInnerBorderGap, gfrpTopSpaceWidth, gfrpRightSpaceWidth, gfrpBottomSpaceWidth, gfrpLeftSpaceWidth, gfrpCutValueUsage, gfrpOuterBorderInnerCutType, gfrpOuterBorderOuterCutType, gfrpOuterBorderInnerCutX, gfrpOuterBorderInnerCutY, gfrpOuterBorderOuterCutX, gfrpOuterBorderOuterCutY, gfrpOuterBorderInnerCutXValueType, gfrpOuterBorderInnerCutYValueType, gfrpOuterBorderOuterCutXValueType, gfrpOuterBorderOuterCutYValueType, gfrpInnerSpaceInnerCutType, gfrpInnerSpaceOuterCutType, gfrpInnerSpaceInnerCutX, gfrpInnerSpaceInnerCutY, gfrpInnerSpaceOuterCutX, gfrpInnerSpaceOuterCutY, gfrpInnerSpaceInnerCutXValueType, gfrpInnerSpaceInnerCutYValueType, gfrpInnerSpaceOuterCutXValueType, gfrpInnerSpaceOuterCutYValueType, gfrpInnerBorderOuterCutType, gfrpInnerBorderInnerCutType, 
	gfrpInnerBorderOuterCutX, gfrpInnerBorderOuterCutY, gfrpInnerBorderInnerCutX, gfrpInnerBorderInnerCutY, gfrpInnerBorderOuterCutXValueType, gfrpInnerBorderOuterCutYValueType, gfrpInnerBorderInnerCutXValueType, gfrpInnerBorderInnerCutYValueType };
#pragma option pop

typedef StaticArray<System::Byte, 1> TLMDGradientThemeFillParams;

typedef StaticArray<System::Byte, 45> TLMDGradientThemeFrameParams;

struct TLMDGradientThemeFillDescriptor
{
	
public:
	TLMDGradientThemeFillParams Params;
	StaticArray<Lmdfillers::TLMDFiller*, 5> Fillers;
};


struct TLMDGradientThemeFrameDescriptor
{
	
public:
	TLMDGradientThemeFrameParams Params;
	StaticArray<Lmdfillers::TLMDFiller*, 3> Fillers;
};


struct TLMDGradientThemeTextDescriptor
{
	
public:
	tagLOGFONTW Params;
	Graphics::TColor Color;
};


typedef StaticArray<TLMDGradientThemeFillDescriptor, 256> TLMDGradientThemeFillData;

typedef TLMDGradientThemeFillData *PLMDGradientThemeFillData;

typedef StaticArray<TLMDGradientThemeFrameDescriptor, 256> TLMDGradientThemeFrameData;

typedef TLMDGradientThemeFrameData *PLMDGradientThemeFrameData;

typedef StaticArray<TLMDGradientThemeTextDescriptor, 256> TLMDGradientThemeTextData;

typedef TLMDGradientThemeTextData *PLMDGradientThemeTextData;

class DELPHICLASS TLMDBaseGradientThemeRenderer;
class PASCALIMPLEMENTATION TLMDBaseGradientThemeRenderer : public Lmdthemes::TLMDThemeRenderer
{
	typedef Lmdthemes::TLMDThemeRenderer inherited;
	
private:
	bool FEnabled;
	TLMDGradientTheme FTheme;
	System::UnicodeString FThemeName;
	Lmdclass::TLMDColorScheme FColorScheme;
	System::UnicodeString FColorSchemeName;
	bool FIsUpdating;
	StaticArray<StaticArray<Lmdfillers::TLMDFiller*, 4>, 4> FGradientArrowFiller;
	StaticArray<Graphics::TColor, 2> FSimpleArrowColors;
	StaticArray<Graphics::TColor, 2> FSimpleArrowShadowColors;
	StaticArray<TLMDGradientThemeFillDescriptor, 2> FCheckMarkFill;
	StaticArray<TLMDGradientThemeFillDescriptor, 2> FRadioBtnCheckMarkFill;
	StaticArray<TLMDGradientThemeFillDescriptor, 2> FMixedMarkFill;
	StaticArray<TLMDGradientThemeFillDescriptor, 30> FButtonFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 30> FButtonFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 38> FToolbarFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 38> FToolbarFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 6> FComboboxFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 6> FComboboxFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 10> FEditFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 10> FEditFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 18> FSpinBtnFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 18> FSpinBtnFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 52> FScrollBarFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 52> FScrollBarFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 44> FTabFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 44> FTabFrame;
	StaticArray<TLMDGradientThemeTextDescriptor, 44> FTabText;
	StaticArray<TLMDGradientThemeFillDescriptor, 6> FProgressFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 6> FProgressFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 13> FHeaderFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 13> FHeaderFrame;
	StaticArray<TLMDGradientThemeFrameDescriptor, 10> FTreeViewFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 36> FTrackBarFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 36> FTrackBarFrame;
	StaticArray<TLMDGradientThemeFillDescriptor, 5> FStatusBarFill;
	StaticArray<TLMDGradientThemeFrameDescriptor, 5> FStatusBarFrame;
	Graphics::TColor FEnabledTextColor;
	Graphics::TColor FDisabledTextColor;
	Lmdthemescommontypes::TLMDThemeElementMetaData FMetaData;
	Classes::TStringList* FMetaDataPool;
	Classes::TStringList* FFillerToolBox;
	Lmdgradientframes::TLMDGradientRectFrame* FRFrame;
	Lmdgradientframes::TLMDGradientCircleFrame* FCFrame;
	Lmdfigures::TLMDRoundRectangle* FRoundRectangle;
	Lmdfigures::TLMDCustomCutRectangle* FCCRectangle;
	Lmdfigures::TLMDCircle* FCircle;
	Lmdfigures::TLMDRectangle* FRectangle;
	Lmdfigures::TLMDLine* FLine1;
	Lmdfigures::TLMDLine* FLine2;
	Classes::TStringList* FBmpCache;
	Graphics::TPixelFormat FPixelFormat;
	Lmdxml::_di_ILMDXmlDocument FXmlDoc;
	bool FModified;
	bool FUseCache;
	Lmdthemes::TLMDThemesOnDrawElement FOnDrawElement;
	Lmdthemes::TLMDThemesOnDrawCheckMarkEvent FOnDrawCheckMark;
	Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent FOnDrawScrollThumbGripper;
	Lmdthemes::TLMDThemesOnDrawArrowEvent FOnDrawArrow;
	Lmdthemes::TLMDThemesOnDrawGradientArrowEvent FOnDrawGradientArrow;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawPlus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawMinus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawCross;
	bool FSuppressUpdate;
	void __fastcall SetColorSchemeName(const System::UnicodeString Value);
	void __fastcall FinalizeFrameFillers(Lmdgradientframes::TLMDBaseGradientFrame* aFrame, const TLMDGradientThemeFrameDescriptor &aFrameDescriptor);
	Graphics::TColor __fastcall GetDisabledTextColor(void);
	Graphics::TColor __fastcall GetEnabledTextColor(void);
	void __fastcall SetDisabledTextColor(const Graphics::TColor Value);
	void __fastcall SetEnabledTextColor(const Graphics::TColor Value);
	Lmdthemescommontypes::TLMDThemeDetailMetaData __fastcall GetMetaData(Themes::TThemedElement Element);
	Lmdfillers::TLMDFiller* __fastcall GetButtonFillFiller(Themes::TThemedButton index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetButtonFillParam(Themes::TThemedButton index, TLMDGradientThemeFillParam param);
	Lmdfillers::TLMDFiller* __fastcall GetButtonFrameFiller(Themes::TThemedButton index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetButtonFrameParam(Themes::TThemedButton index, TLMDGradientThemeFrameParam param);
	void __fastcall SetButtonFillFiller(Themes::TThemedButton index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetButtonFillParam(Themes::TThemedButton index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetButtonFrameFiller(Themes::TThemedButton index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetButtonFrameParam(Themes::TThemedButton index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetButtonFill(Themes::TThemedButton index);
	TLMDGradientThemeFrameDescriptor __fastcall GetButtonFrame(Themes::TThemedButton index);
	void __fastcall SetButtonFill(Themes::TThemedButton index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetButtonFrame(Themes::TThemedButton index, const TLMDGradientThemeFrameDescriptor &Value);
	TLMDGradientThemeFillDescriptor __fastcall GetComboBoxFill(Themes::TThemedComboBox index);
	Lmdfillers::TLMDFiller* __fastcall GetComboBoxFillFiller(Themes::TThemedComboBox index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetComboBoxFillParam(Themes::TThemedComboBox index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetComboBoxFrame(Themes::TThemedComboBox index);
	Lmdfillers::TLMDFiller* __fastcall GetComboBoxFrameFiller(Themes::TThemedComboBox index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetComboBoxFrameParam(Themes::TThemedComboBox index, TLMDGradientThemeFrameParam param);
	void __fastcall SetComboBoxFill(Themes::TThemedComboBox index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetComboBoxFillFiller(Themes::TThemedComboBox index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetComboBoxFillParam(Themes::TThemedComboBox index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetComboBoxFrame(Themes::TThemedComboBox index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetComboBoxFrameFiller(Themes::TThemedComboBox index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetComboBoxFrameParam(Themes::TThemedComboBox index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetEditFill(Themes::TThemedEdit index);
	Lmdfillers::TLMDFiller* __fastcall GetEditFillFiller(Themes::TThemedEdit index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetEditFillParam(Themes::TThemedEdit index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetEditFrame(Themes::TThemedEdit index);
	Lmdfillers::TLMDFiller* __fastcall GetEditFrameFiller(Themes::TThemedEdit index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetEditFrameParam(Themes::TThemedEdit index, TLMDGradientThemeFrameParam param);
	TLMDGradientThemeFillDescriptor __fastcall GetSpinBtnFill(Themes::TThemedSpin index);
	Lmdfillers::TLMDFiller* __fastcall GetSpinBtnFillFiller(Themes::TThemedSpin index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetSpinBtnFillParam(Themes::TThemedSpin index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetSpinBtnFrame(Themes::TThemedSpin index);
	Lmdfillers::TLMDFiller* __fastcall GetSpinBtnFrameFiller(Themes::TThemedSpin index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetSpinBtnFrameParam(Themes::TThemedSpin index, TLMDGradientThemeFrameParam param);
	void __fastcall SetEditFill(Themes::TThemedEdit index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetEditFillFiller(Themes::TThemedEdit index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetEditFillParam(Themes::TThemedEdit index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetEditFrame(Themes::TThemedEdit index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetEditFrameFiller(Themes::TThemedEdit index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetEditFrameParam(Themes::TThemedEdit index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	void __fastcall SetSpinBtnFill(Themes::TThemedSpin index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetSpinBtnFillFiller(Themes::TThemedSpin index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetSpinBtnFillParam(Themes::TThemedSpin index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetSpinBtnFrame(Themes::TThemedSpin index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetSpinBtnFrameFiller(Themes::TThemedSpin index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetSpinBtnFrameParam(Themes::TThemedSpin index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetToolbarFill(Themes::TThemedToolBar index);
	Lmdfillers::TLMDFiller* __fastcall GetToolbarFillFiller(Themes::TThemedToolBar index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetToolbarFillParam(Themes::TThemedToolBar index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetToolbarFrame(Themes::TThemedToolBar index);
	Lmdfillers::TLMDFiller* __fastcall GetToolbarFrameFiller(Themes::TThemedToolBar index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetToolbarFrameParam(Themes::TThemedToolBar index, TLMDGradientThemeFrameParam param);
	void __fastcall SetToolbarFill(Themes::TThemedToolBar index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetToolbarFillFiller(Themes::TThemedToolBar index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetToolbarFillParam(Themes::TThemedToolBar index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetToolbarFrame(Themes::TThemedToolBar index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetToolbarFrameFiller(Themes::TThemedToolBar index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetToolbarFrameParam(Themes::TThemedToolBar index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetScrollBarFill(Themes::TThemedScrollBar index);
	Lmdfillers::TLMDFiller* __fastcall GetScrollBarFillFiller(Themes::TThemedScrollBar index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetScrollBarFillParam(Themes::TThemedScrollBar index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetScrollBarFrame(Themes::TThemedScrollBar index);
	Lmdfillers::TLMDFiller* __fastcall GetScrollBarFrameFiller(Themes::TThemedScrollBar index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetScrollBarFrameParam(Themes::TThemedScrollBar index, TLMDGradientThemeFrameParam param);
	void __fastcall SetScrollBarFill(Themes::TThemedScrollBar index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetScrollBarFillFiller(Themes::TThemedScrollBar index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetScrollBarFillParam(Themes::TThemedScrollBar index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetScrollBarFrame(Themes::TThemedScrollBar index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetScrollBarFrameFiller(Themes::TThemedScrollBar index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetScrollBarFrameParam(Themes::TThemedScrollBar index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetTabFill(Themes::TThemedTab index);
	Lmdfillers::TLMDFiller* __fastcall GetTabFillFiller(Themes::TThemedTab index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetTabFillParam(Themes::TThemedTab index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetTabFrame(Themes::TThemedTab index);
	Lmdfillers::TLMDFiller* __fastcall GetTabFrameFiller(Themes::TThemedTab index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetTabFrameParam(Themes::TThemedTab index, TLMDGradientThemeFrameParam param);
	void __fastcall SetTabFill(Themes::TThemedTab index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetTabFillFiller(Themes::TThemedTab index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetTabFillParam(Themes::TThemedTab index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetTabFrame(Themes::TThemedTab index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetTabFrameFiller(Themes::TThemedTab index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetTabFrameParam(Themes::TThemedTab index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetProgressFill(Themes::TThemedProgress index);
	Lmdfillers::TLMDFiller* __fastcall GetProgressFillFiller(Themes::TThemedProgress index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetProgressFillParam(Themes::TThemedProgress index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetProgressFrame(Themes::TThemedProgress index);
	Lmdfillers::TLMDFiller* __fastcall GetProgressFrameFiller(Themes::TThemedProgress index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetProgressFrameParam(Themes::TThemedProgress index, TLMDGradientThemeFrameParam param);
	void __fastcall SetProgressFill(Themes::TThemedProgress index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetProgressFillFiller(Themes::TThemedProgress index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetProgressFillParam(Themes::TThemedProgress index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetProgressFrame(Themes::TThemedProgress index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetProgressFrameFiller(Themes::TThemedProgress index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetProgressFrameParam(Themes::TThemedProgress index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetHeaderFill(Themes::TThemedHeader index);
	Lmdfillers::TLMDFiller* __fastcall GetHeaderFillFiller(Themes::TThemedHeader index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetHeaderFillParam(Themes::TThemedHeader index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetHeaderFrame(Themes::TThemedHeader index);
	Lmdfillers::TLMDFiller* __fastcall GetHeaderFrameFiller(Themes::TThemedHeader index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetHeaderFrameParam(Themes::TThemedHeader index, TLMDGradientThemeFrameParam param);
	void __fastcall SetHeaderFill(Themes::TThemedHeader index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetHeaderFillFiller(Themes::TThemedHeader index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetHeaderFillParam(Themes::TThemedHeader index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetHeaderFrame(Themes::TThemedHeader index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetHeaderFrameFiller(Themes::TThemedHeader index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetHeaderFrameParam(Themes::TThemedHeader index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetTrackBarFill(Themes::TThemedTrackBar index);
	Lmdfillers::TLMDFiller* __fastcall GetTrackBarFillFiller(Themes::TThemedTrackBar index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetTrackBarFillParam(Themes::TThemedTrackBar index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetTrackBarFrame(Themes::TThemedTrackBar index);
	Lmdfillers::TLMDFiller* __fastcall GetTrackBarFrameFiller(Themes::TThemedTrackBar index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetTrackBarFrameParam(Themes::TThemedTrackBar index, TLMDGradientThemeFrameParam param);
	void __fastcall SetTrackBarFill(Themes::TThemedTrackBar index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetTrackBarFillFiller(Themes::TThemedTrackBar index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetTrackBarFillParam(Themes::TThemedTrackBar index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetTrackBarFrame(Themes::TThemedTrackBar index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetTrackBarFrameFiller(Themes::TThemedTrackBar index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetTrackBarFrameParam(Themes::TThemedTrackBar index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFillDescriptor __fastcall GetStatusBarFill(Themes::TThemedStatus index);
	Lmdfillers::TLMDFiller* __fastcall GetStatusBarFillFiller(Themes::TThemedStatus index, TLMDGradientFillPart flp);
	System::Byte __fastcall GetStatusBarFillParam(Themes::TThemedStatus index, TLMDGradientThemeFillParam param);
	TLMDGradientThemeFrameDescriptor __fastcall GetStatusBarFrame(Themes::TThemedStatus index);
	Lmdfillers::TLMDFiller* __fastcall GetStatusBarFrameFiller(Themes::TThemedStatus index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetStatusBarFrameParam(Themes::TThemedStatus index, TLMDGradientThemeFrameParam param);
	void __fastcall SetStatusBarFill(Themes::TThemedStatus index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetStatusBarFillFiller(Themes::TThemedStatus index, TLMDGradientFillPart flp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetStatusBarFillParam(Themes::TThemedStatus index, TLMDGradientThemeFillParam param, const System::Byte Value);
	void __fastcall SetStatusBarFrame(Themes::TThemedStatus index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetStatusBarFrameFiller(Themes::TThemedStatus index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetStatusBarFrameParam(Themes::TThemedStatus index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	TLMDGradientThemeFrameDescriptor __fastcall GetTreeViewFrame(Themes::TThemedTreeview index);
	Lmdfillers::TLMDFiller* __fastcall GetTreeViewFrameFiller(Themes::TThemedTreeview index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp);
	System::Byte __fastcall GetTreeViewFrameParam(Themes::TThemedTreeview index, TLMDGradientThemeFrameParam param);
	void __fastcall SetTreeViewFrame(Themes::TThemedTreeview index, const TLMDGradientThemeFrameDescriptor &Value);
	void __fastcall SetTreeViewFrameFiller(Themes::TThemedTreeview index, Lmdgradientframes::TLMDGradientSimpleFramePartKind frp, const Lmdfillers::TLMDFiller* Value);
	void __fastcall SetTreeViewFrameParam(Themes::TThemedTreeview index, TLMDGradientThemeFrameParam param, const System::Byte Value);
	Lmdfillers::TLMDFiller* __fastcall GetGradientArrowFiller(Lmdgraph::TLMDDirection index, Lmdthemes::TLMDThemedButtonState btns);
	void __fastcall SetGradientArrowFiller(Lmdgraph::TLMDDirection index, Lmdthemes::TLMDThemedButtonState btns, const Lmdfillers::TLMDFiller* Value);
	TLMDGradientThemeFillDescriptor __fastcall GetCheckMarkFill(bool index);
	TLMDGradientThemeFillDescriptor __fastcall GetMixedMarkFill(bool index);
	TLMDGradientThemeFillDescriptor __fastcall GetRadioBtnCheckMarkFill(bool index);
	Graphics::TColor __fastcall GetSimpleArrowColors(bool index);
	Graphics::TColor __fastcall GetSimpleArrowShadowColors(bool index);
	void __fastcall SetCheckMarkFill(bool index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetMixedMarkFill(bool index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetRadioBtnCheckMarkFill(bool index, const TLMDGradientThemeFillDescriptor &Value);
	void __fastcall SetSimpleArrowColors(bool index, const Graphics::TColor Value);
	void __fastcall SetSimpleArrowShadowColors(bool index, const Graphics::TColor Value);
	void __fastcall SetPixelFormat(const Graphics::TPixelFormat Value);
	bool __fastcall GetSuppressUpdate(void);
	void __fastcall SetSuppressUpdate(const bool Value);
	bool __fastcall GetUseCache(void);
	void __fastcall SetUseCache(const bool Value);
	
protected:
	Lmdthemes::TLMDThemesControllerBase* FController;
	virtual void __fastcall DrawGradientFramedFigure(HDC DC, Graphics::TBitmap* Bmp, const Types::TRect &aBoundsRect, Types::TRect &aContentsRect, Types::PRect ClipRect, const TLMDGradientThemeFrameDescriptor &aFrameD, const TLMDGradientThemeFillDescriptor &aFillD, Lmdgradientframes::TLMDBaseGradientFrame* aFrame, Lmdfigures::TLMDFigure* aFigure, Graphics::TPixelFormat aPixelFormat = (Graphics::TPixelFormat)(0x6));
	virtual void __fastcall DrawSimpleFrame(HDC DC, Graphics::TBitmap* Bmp, const Types::TRect &aBoundsRect, Types::TRect &aContentsRect, Types::PRect ClipRect, const TLMDGradientThemeFrameDescriptor &aFrameD);
	virtual void __fastcall DrawArrow(HDC DC, const Types::TRect &ARect, Lmdgraph::TLMDDirection ADir, bool aDrawShadow, bool aEnabled);
	virtual void __fastcall DrawGradientArrow(HDC DC, const Types::TRect &ARect, Lmdgraph::TLMDDirection ADir, Lmdthemes::TLMDThemedButtonState aState);
	virtual void __fastcall DrawCross(HDC DC, const Types::TRect &ARect, bool aDrawShadow);
	virtual void __fastcall DrawMinus(HDC DC, const Types::TRect &ARect, Graphics::TColor aFrameColor, Graphics::TColor AFillColor1, Graphics::TColor aFillColor2, Graphics::TColor aShadowColor, bool aDrawShadow);
	virtual void __fastcall DrawPlus(HDC DC, const Types::TRect &ARect, Graphics::TColor aFrameColor, Graphics::TColor AFillColor1, Graphics::TColor aFillColor2, Graphics::TColor aShadowColor, bool aDrawShadow);
	virtual void __fastcall DrawCheckMark(HDC DC, const Types::TRect &ARect, Themes::TThemedButton acb);
	virtual void __fastcall DrawScrollThumbGripper(HDC DC, const Types::TRect &aRect, Themes::TThemedScrollBar Detail);
	virtual void __fastcall DoUpdateTheme(void);
	void __fastcall SetRectFrameParams(Lmdgradientframes::TLMDGradientRectFrame* aDstFrame, System::Byte *aParams);
	virtual void __fastcall SetFillerParams(Lmdfillers::TLMDFiller* aDestFiller, Lmdfillers::TLMDFiller* aSrcFiller, const Types::TRect &aRect);
	Lmdfillers::TLMDFiller* __fastcall PrepareFillerFrom(const Lmdfillers::TLMDFiller* aSrcFiller, bool aCreateNew = false);
	Lmdfillers::TLMDFiller* __fastcall PrepareFiller(Lmdfillers::TLMDFiller* aSrcFiller, const Types::TRect &aRect);
	System::UnicodeString __fastcall Signature(const Themes::TThemedElementDetails &Details, const Types::TRect &aRect);
	void __fastcall ReadFillDescriptorFromXML(TLMDGradientThemeFillDescriptor &aFillD, Lmdxml::_di_ILMDXmlElement aDetailNode);
	void __fastcall ReadFrameDescriptorFromXML(TLMDGradientThemeFrameDescriptor &aFrameD, Lmdxml::_di_ILMDXmlElement aDetailNode);
	void __fastcall ReadTextDescriptorFromXML(TLMDGradientThemeTextDescriptor &aTextD, Lmdxml::_di_ILMDXmlElement aDetailNode);
	void __fastcall WriteFillDescriptorToXML(const TLMDGradientThemeFillDescriptor &aFillD, Lmdxml::_di_ILMDXmlElement aDetail);
	void __fastcall WriteFrameDescriptorToXML(const TLMDGradientThemeFrameDescriptor &aFrameD, Lmdxml::_di_ILMDXmlElement aDetail);
	void __fastcall WriteTextDescriptorToXML(const TLMDGradientThemeTextDescriptor &aTextD, Lmdxml::_di_ILMDXmlElement aDetail);
	void __fastcall WriteFillerToXML(Lmdfillers::TLMDFiller* aFiller, Lmdxml::_di_ILMDXmlElement aNode, System::UnicodeString AttrName = L"", System::UnicodeString AttrValue = L"");
	Lmdfillers::TLMDFiller* __fastcall ReadFillerFromXML(Lmdxml::_di_ILMDXmlElement aNode);
	virtual bool __fastcall GetEnabled(void);
	virtual void __fastcall SetEnabled(bool aValue);
	virtual Lmdtypes::TLMDString __fastcall GetActiveThemeName();
	virtual Lmdtypes::TLMDString __fastcall GetActiveColorSchemeName();
	
public:
	void __fastcall ClearCache(void);
	void __fastcall CloneDescriptor(TLMDGradientThemeFillDescriptor &aFldDest, TLMDGradientThemeFillDescriptor &aFldSrc)/* overload */;
	void __fastcall CloneDescriptor(TLMDGradientThemeFrameDescriptor &aFrdDest, TLMDGradientThemeFrameDescriptor &aFrdSrc)/* overload */;
	void __fastcall ClearDescriptorFillers(TLMDGradientThemeFillDescriptor &aFld)/* overload */;
	void __fastcall ClearDescriptorFillers(TLMDGradientThemeFrameDescriptor &aFrd)/* overload */;
	__fastcall virtual TLMDBaseGradientThemeRenderer(void);
	__fastcall virtual ~TLMDBaseGradientThemeRenderer(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(bool aDoApply = true);
	virtual bool __fastcall ActivateColorScheme(System::UnicodeString AColorScheme, bool ADoApply = true);
	virtual bool __fastcall ActivateDefaultTheme(System::UnicodeString AColorScheme = L"", bool aDoApply = true);
	virtual bool __fastcall ActivateTheme(System::UnicodeString AFileName, System::UnicodeString AColorScheme = L"Blue");
	virtual void __fastcall DeactivateTheme(void);
	virtual Types::TRect __fastcall ContentRect(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &BoundingRect);
	virtual bool __fastcall GetThemeBackgroundExtent(HDC DC, Themes::TThemedElement Detail, int iPartID, int iStateID, const Types::TRect &ContentRect, Types::TRect &ExtentRect);
	virtual unsigned __fastcall GetThemeColor(Themes::TThemedElement AElement, int iPartId, int iStateId, int iPropId);
	virtual bool __fastcall GetThemeFont(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, int iPropId, tagLOGFONTW &font);
	virtual bool __fastcall GetThemePartSize(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, tagSIZE &size);
	virtual unsigned __fastcall GetThemeSysColor(Themes::TThemedElement Detail, int ColorID);
	virtual int __fastcall GetThemeSysSize(Themes::TThemedElement Detail, int iSizeId);
	virtual bool __fastcall GetThemeTextExtent(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, Types::PRect BoundingRect, Types::TRect &ExtentRect);
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0))/* overload */;
	virtual void __fastcall DrawThemeParentBackground(HWND Wnd, HDC DC, Types::PRect ARect);
	virtual bool __fastcall DrawThemeEdge(HDC DC, Themes::TThemedElement aElement, int iPartId, int iStateId, const Types::TRect &pDestRect, unsigned uEdge, unsigned uFlags, Types::PRect pContentRect)/* overload */;
	virtual bool __fastcall DrawThemeText(HDC DC, Themes::TThemedElement Detail, int iPartId, int iStateId, Lmdtypes::TLMDString Text, int CharCount, unsigned dwTextFlags, unsigned dwTextFlags2, const Types::TRect &ARect);
	void __fastcall RegisterMetaData(Typinfo::PTypeInfo aElementTypeInfo, void * aMetaData);
	void __fastcall ChangeBrightness(int aPercent, Lmdthemescommontypes::TThemedElementSet aElements = Lmdthemescommontypes::TThemedElementSet() , System::UnicodeString aDetailNameMask = L"", TLMDGradientFillParts aFillParts = (TLMDGradientFillParts() << gfpMain << gfpDeco1 << gfpDeco2 << gfpDeco3 << gfpDeco4 ), Lmdgradientframes::TLMDGradientSimpleFramePartKinds aFrameParts = (Lmdgradientframes::TLMDGradientSimpleFramePartKinds() << sfpOuterBorder << sfpInnerBorder << sfpInnerSpace ), int aIndex = 0xffffffff);
	void __fastcall ReplaceColor(Graphics::TColor aOldColor, Graphics::TColor aNewColor, Lmdthemescommontypes::TThemedElementSet aElements = Lmdthemescommontypes::TThemedElementSet() , System::UnicodeString aDetailNameMask = L"", TLMDGradientFillParts aFillParts = (TLMDGradientFillParts() << gfpMain << gfpDeco1 << gfpDeco2 << gfpDeco3 << gfpDeco4 ), Lmdgradientframes::TLMDGradientSimpleFramePartKinds aFrameParts = (Lmdgradientframes::TLMDGradientSimpleFramePartKinds() << sfpOuterBorder << sfpInnerBorder << sfpInnerSpace ), int aIndex = 0xffffffff);
	void __fastcall SetNewColor(Graphics::TColor aNewColor, Lmdthemescommontypes::TThemedElementSet aElements = Lmdthemescommontypes::TThemedElementSet() , System::UnicodeString aDetailNameMask = L"", TLMDGradientFillParts aFillParts = (TLMDGradientFillParts() << gfpMain << gfpDeco1 << gfpDeco2 << gfpDeco3 << gfpDeco4 ), Lmdgradientframes::TLMDGradientSimpleFramePartKinds aFrameParts = (Lmdgradientframes::TLMDGradientSimpleFramePartKinds() << sfpOuterBorder << sfpInnerBorder << sfpInnerSpace ), int aIndex = 0x0);
	virtual bool __fastcall SaveColorSchemeToXML(Lmdxml::_di_ILMDXmlDocument aXmlDoc, Lmdtypes::TLMDString aColorScheme);
	virtual bool __fastcall SaveColorSchemeToStream(Classes::TStream* aStream, Lmdtypes::TLMDString aColorScheme);
	bool __fastcall SaveColorSchemeToFile(Lmdtypes::TLMDString aFileName, Lmdtypes::TLMDString aColorScheme);
	bool __fastcall SaveThemeToStream(Classes::TStream* aStream);
	bool __fastcall SaveThemeToFile(Lmdtypes::TLMDString aFileName);
	virtual bool __fastcall LoadColorSchemeFromXML(Lmdxml::_di_ILMDXmlDocument aXmlDoc, Lmdtypes::TLMDString aColorScheme, bool aDoApply = true);
	virtual bool __fastcall LoadThemeFromStream(Classes::TStream* aStream, Lmdtypes::TLMDString aColorScheme = L"", bool aDoApply = true);
	bool __fastcall LoadThemeFromFile(Lmdtypes::TLMDString aFile, Lmdtypes::TLMDString aColorScheme = L"", bool aDoApply = true);
	bool __fastcall ReloadFromInternalXML(void);
	__property bool SuppressUpdate = {read=GetSuppressUpdate, write=SetSuppressUpdate, default=0};
	__property TLMDGradientTheme Theme = {read=FTheme, nodefault};
	__property System::UnicodeString ThemeName = {read=FThemeName};
	__property Lmdclass::TLMDColorScheme ColorScheme = {read=FColorScheme, nodefault};
	__property System::UnicodeString ColorSchemeName = {read=FColorSchemeName, write=SetColorSchemeName};
	__property Graphics::TColor EnabledTextColor = {read=GetEnabledTextColor, write=SetEnabledTextColor, nodefault};
	__property Graphics::TColor DisabledTextColor = {read=GetDisabledTextColor, write=SetDisabledTextColor, nodefault};
	__property Lmdthemescommontypes::TLMDThemeDetailMetaData MetaData[Themes::TThemedElement Element] = {read=GetMetaData};
	__property TLMDGradientThemeFillDescriptor ButtonFill[Themes::TThemedButton index] = {read=GetButtonFill, write=SetButtonFill};
	__property TLMDGradientThemeFrameDescriptor ButtonFrame[Themes::TThemedButton index] = {read=GetButtonFrame, write=SetButtonFrame};
	__property System::Byte ButtonFillParam[Themes::TThemedButton index][TLMDGradientThemeFillParam param] = {read=GetButtonFillParam, write=SetButtonFillParam};
	__property System::Byte ButtonFrameParam[Themes::TThemedButton index][TLMDGradientThemeFrameParam param] = {read=GetButtonFrameParam, write=SetButtonFrameParam};
	__property Lmdfillers::TLMDFiller* ButtonFillFiller[Themes::TThemedButton index][TLMDGradientFillPart flp] = {read=GetButtonFillFiller, write=SetButtonFillFiller};
	__property Lmdfillers::TLMDFiller* ButtonFrameFiller[Themes::TThemedButton index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetButtonFrameFiller, write=SetButtonFrameFiller};
	__property TLMDGradientThemeFillDescriptor ToolbarFill[Themes::TThemedToolBar index] = {read=GetToolbarFill, write=SetToolbarFill};
	__property TLMDGradientThemeFrameDescriptor ToolbarFrame[Themes::TThemedToolBar index] = {read=GetToolbarFrame, write=SetToolbarFrame};
	__property System::Byte ToolbarFillParam[Themes::TThemedToolBar index][TLMDGradientThemeFillParam param] = {read=GetToolbarFillParam, write=SetToolbarFillParam};
	__property System::Byte ToolbarFrameParam[Themes::TThemedToolBar index][TLMDGradientThemeFrameParam param] = {read=GetToolbarFrameParam, write=SetToolbarFrameParam};
	__property Lmdfillers::TLMDFiller* ToolbarFillFiller[Themes::TThemedToolBar index][TLMDGradientFillPart flp] = {read=GetToolbarFillFiller, write=SetToolbarFillFiller};
	__property Lmdfillers::TLMDFiller* ToolbarFrameFiller[Themes::TThemedToolBar index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetToolbarFrameFiller, write=SetToolbarFrameFiller};
	__property TLMDGradientThemeFillDescriptor ComboBoxFill[Themes::TThemedComboBox index] = {read=GetComboBoxFill, write=SetComboBoxFill};
	__property TLMDGradientThemeFrameDescriptor ComboBoxFrame[Themes::TThemedComboBox index] = {read=GetComboBoxFrame, write=SetComboBoxFrame};
	__property System::Byte ComboBoxFillParam[Themes::TThemedComboBox index][TLMDGradientThemeFillParam param] = {read=GetComboBoxFillParam, write=SetComboBoxFillParam};
	__property System::Byte ComboBoxFrameParam[Themes::TThemedComboBox index][TLMDGradientThemeFrameParam param] = {read=GetComboBoxFrameParam, write=SetComboBoxFrameParam};
	__property Lmdfillers::TLMDFiller* ComboBoxFillFiller[Themes::TThemedComboBox index][TLMDGradientFillPart flp] = {read=GetComboBoxFillFiller, write=SetComboBoxFillFiller};
	__property Lmdfillers::TLMDFiller* ComboBoxFrameFiller[Themes::TThemedComboBox index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetComboBoxFrameFiller, write=SetComboBoxFrameFiller};
	__property TLMDGradientThemeFillDescriptor EditFill[Themes::TThemedEdit index] = {read=GetEditFill, write=SetEditFill};
	__property TLMDGradientThemeFrameDescriptor EditFrame[Themes::TThemedEdit index] = {read=GetEditFrame, write=SetEditFrame};
	__property System::Byte EditFillParam[Themes::TThemedEdit index][TLMDGradientThemeFillParam param] = {read=GetEditFillParam, write=SetEditFillParam};
	__property System::Byte EditFrameParam[Themes::TThemedEdit index][TLMDGradientThemeFrameParam param] = {read=GetEditFrameParam, write=SetEditFrameParam};
	__property Lmdfillers::TLMDFiller* EditFillFiller[Themes::TThemedEdit index][TLMDGradientFillPart flp] = {read=GetEditFillFiller, write=SetEditFillFiller};
	__property Lmdfillers::TLMDFiller* EditFrameFiller[Themes::TThemedEdit index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetEditFrameFiller, write=SetEditFrameFiller};
	__property TLMDGradientThemeFillDescriptor SpinBtnFill[Themes::TThemedSpin index] = {read=GetSpinBtnFill, write=SetSpinBtnFill};
	__property TLMDGradientThemeFrameDescriptor SpinBtnFrame[Themes::TThemedSpin index] = {read=GetSpinBtnFrame, write=SetSpinBtnFrame};
	__property System::Byte SpinBtnFillParam[Themes::TThemedSpin index][TLMDGradientThemeFillParam param] = {read=GetSpinBtnFillParam, write=SetSpinBtnFillParam};
	__property System::Byte SpinBtnFrameParam[Themes::TThemedSpin index][TLMDGradientThemeFrameParam param] = {read=GetSpinBtnFrameParam, write=SetSpinBtnFrameParam};
	__property Lmdfillers::TLMDFiller* SpinBtnFillFiller[Themes::TThemedSpin index][TLMDGradientFillPart flp] = {read=GetSpinBtnFillFiller, write=SetSpinBtnFillFiller};
	__property Lmdfillers::TLMDFiller* SpinBtnFrameFiller[Themes::TThemedSpin index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetSpinBtnFrameFiller, write=SetSpinBtnFrameFiller};
	__property TLMDGradientThemeFillDescriptor ScrollBarFill[Themes::TThemedScrollBar index] = {read=GetScrollBarFill, write=SetScrollBarFill};
	__property TLMDGradientThemeFrameDescriptor ScrollBarFrame[Themes::TThemedScrollBar index] = {read=GetScrollBarFrame, write=SetScrollBarFrame};
	__property System::Byte ScrollBarFillParam[Themes::TThemedScrollBar index][TLMDGradientThemeFillParam param] = {read=GetScrollBarFillParam, write=SetScrollBarFillParam};
	__property System::Byte ScrollBarFrameParam[Themes::TThemedScrollBar index][TLMDGradientThemeFrameParam param] = {read=GetScrollBarFrameParam, write=SetScrollBarFrameParam};
	__property Lmdfillers::TLMDFiller* ScrollBarFillFiller[Themes::TThemedScrollBar index][TLMDGradientFillPart flp] = {read=GetScrollBarFillFiller, write=SetScrollBarFillFiller};
	__property Lmdfillers::TLMDFiller* ScrollBarFrameFiller[Themes::TThemedScrollBar index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetScrollBarFrameFiller, write=SetScrollBarFrameFiller};
	__property TLMDGradientThemeFillDescriptor TabFill[Themes::TThemedTab index] = {read=GetTabFill, write=SetTabFill};
	__property TLMDGradientThemeFrameDescriptor TabFrame[Themes::TThemedTab index] = {read=GetTabFrame, write=SetTabFrame};
	__property System::Byte TabFillParam[Themes::TThemedTab index][TLMDGradientThemeFillParam param] = {read=GetTabFillParam, write=SetTabFillParam};
	__property System::Byte TabFrameParam[Themes::TThemedTab index][TLMDGradientThemeFrameParam param] = {read=GetTabFrameParam, write=SetTabFrameParam};
	__property Lmdfillers::TLMDFiller* TabFillFiller[Themes::TThemedTab index][TLMDGradientFillPart flp] = {read=GetTabFillFiller, write=SetTabFillFiller};
	__property Lmdfillers::TLMDFiller* TabFrameFiller[Themes::TThemedTab index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetTabFrameFiller, write=SetTabFrameFiller};
	__property TLMDGradientThemeFillDescriptor ProgressFill[Themes::TThemedProgress index] = {read=GetProgressFill, write=SetProgressFill};
	__property TLMDGradientThemeFrameDescriptor ProgressFrame[Themes::TThemedProgress index] = {read=GetProgressFrame, write=SetProgressFrame};
	__property System::Byte ProgressFillParam[Themes::TThemedProgress index][TLMDGradientThemeFillParam param] = {read=GetProgressFillParam, write=SetProgressFillParam};
	__property System::Byte ProgressFrameParam[Themes::TThemedProgress index][TLMDGradientThemeFrameParam param] = {read=GetProgressFrameParam, write=SetProgressFrameParam};
	__property Lmdfillers::TLMDFiller* ProgressFillFiller[Themes::TThemedProgress index][TLMDGradientFillPart flp] = {read=GetProgressFillFiller, write=SetProgressFillFiller};
	__property Lmdfillers::TLMDFiller* ProgressFrameFiller[Themes::TThemedProgress index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetProgressFrameFiller, write=SetProgressFrameFiller};
	__property TLMDGradientThemeFillDescriptor HeaderFill[Themes::TThemedHeader index] = {read=GetHeaderFill, write=SetHeaderFill};
	__property TLMDGradientThemeFrameDescriptor HeaderFrame[Themes::TThemedHeader index] = {read=GetHeaderFrame, write=SetHeaderFrame};
	__property System::Byte HeaderFillParam[Themes::TThemedHeader index][TLMDGradientThemeFillParam param] = {read=GetHeaderFillParam, write=SetHeaderFillParam};
	__property System::Byte HeaderFrameParam[Themes::TThemedHeader index][TLMDGradientThemeFrameParam param] = {read=GetHeaderFrameParam, write=SetHeaderFrameParam};
	__property Lmdfillers::TLMDFiller* HeaderFillFiller[Themes::TThemedHeader index][TLMDGradientFillPart flp] = {read=GetHeaderFillFiller, write=SetHeaderFillFiller};
	__property Lmdfillers::TLMDFiller* HeaderFrameFiller[Themes::TThemedHeader index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetHeaderFrameFiller, write=SetHeaderFrameFiller};
	__property TLMDGradientThemeFillDescriptor TrackBarFill[Themes::TThemedTrackBar index] = {read=GetTrackBarFill, write=SetTrackBarFill};
	__property TLMDGradientThemeFrameDescriptor TrackBarFrame[Themes::TThemedTrackBar index] = {read=GetTrackBarFrame, write=SetTrackBarFrame};
	__property System::Byte TrackBarFillParam[Themes::TThemedTrackBar index][TLMDGradientThemeFillParam param] = {read=GetTrackBarFillParam, write=SetTrackBarFillParam};
	__property System::Byte TrackBarFrameParam[Themes::TThemedTrackBar index][TLMDGradientThemeFrameParam param] = {read=GetTrackBarFrameParam, write=SetTrackBarFrameParam};
	__property Lmdfillers::TLMDFiller* TrackBarFillFiller[Themes::TThemedTrackBar index][TLMDGradientFillPart flp] = {read=GetTrackBarFillFiller, write=SetTrackBarFillFiller};
	__property Lmdfillers::TLMDFiller* TrackBarFrameFiller[Themes::TThemedTrackBar index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetTrackBarFrameFiller, write=SetTrackBarFrameFiller};
	__property TLMDGradientThemeFillDescriptor StatusBarFill[Themes::TThemedStatus index] = {read=GetStatusBarFill, write=SetStatusBarFill};
	__property TLMDGradientThemeFrameDescriptor StatusBarFrame[Themes::TThemedStatus index] = {read=GetStatusBarFrame, write=SetStatusBarFrame};
	__property System::Byte StatusBarFillParam[Themes::TThemedStatus index][TLMDGradientThemeFillParam param] = {read=GetStatusBarFillParam, write=SetStatusBarFillParam};
	__property System::Byte StatusBarFrameParam[Themes::TThemedStatus index][TLMDGradientThemeFrameParam param] = {read=GetStatusBarFrameParam, write=SetStatusBarFrameParam};
	__property Lmdfillers::TLMDFiller* StatusBarFillFiller[Themes::TThemedStatus index][TLMDGradientFillPart flp] = {read=GetStatusBarFillFiller, write=SetStatusBarFillFiller};
	__property Lmdfillers::TLMDFiller* StatusBarFrameFiller[Themes::TThemedStatus index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetStatusBarFrameFiller, write=SetStatusBarFrameFiller};
	__property TLMDGradientThemeFrameDescriptor TreeViewFrame[Themes::TThemedTreeview index] = {read=GetTreeViewFrame, write=SetTreeViewFrame};
	__property System::Byte TreeViewFrameParam[Themes::TThemedTreeview index][TLMDGradientThemeFrameParam param] = {read=GetTreeViewFrameParam, write=SetTreeViewFrameParam};
	__property Lmdfillers::TLMDFiller* TreeViewFrameFiller[Themes::TThemedTreeview index][Lmdgradientframes::TLMDGradientSimpleFramePartKind frp] = {read=GetTreeViewFrameFiller, write=SetTreeViewFrameFiller};
	__property Lmdfillers::TLMDFiller* GradientArrowFiller[Lmdgraph::TLMDDirection index][Lmdthemes::TLMDThemedButtonState btns] = {read=GetGradientArrowFiller, write=SetGradientArrowFiller};
	__property Graphics::TColor SimpleArrowColors[bool index] = {read=GetSimpleArrowColors, write=SetSimpleArrowColors};
	__property Graphics::TColor SimpleArrowShadowColors[bool index] = {read=GetSimpleArrowShadowColors, write=SetSimpleArrowShadowColors};
	__property TLMDGradientThemeFillDescriptor CheckMarkFill[bool index] = {read=GetCheckMarkFill, write=SetCheckMarkFill};
	__property TLMDGradientThemeFillDescriptor RadioBtnCheckMarkFill[bool index] = {read=GetRadioBtnCheckMarkFill, write=SetRadioBtnCheckMarkFill};
	__property TLMDGradientThemeFillDescriptor MixedMarkFill[bool index] = {read=GetMixedMarkFill, write=SetMixedMarkFill};
	__property Graphics::TPixelFormat PixelFormat = {read=FPixelFormat, write=SetPixelFormat, default=6};
	__property Lmdxml::_di_ILMDXmlDocument XMLDoc = {read=FXmlDoc};
	__property bool Modified = {read=FModified, nodefault};
	__property bool UseCache = {read=GetUseCache, write=SetUseCache, default=1};
	__property Lmdthemes::TLMDThemesOnDrawElement OnDrawElement = {read=FOnDrawElement, write=FOnDrawElement};
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawCheckMark = {read=FOnDrawCheckMark, write=FOnDrawCheckMark};
	__property Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent OnDrawScrollThumbGripper = {read=FOnDrawScrollThumbGripper, write=FOnDrawScrollThumbGripper};
	__property Lmdthemes::TLMDThemesOnDrawArrowEvent OnDrawArrow = {read=FOnDrawArrow, write=FOnDrawArrow};
	__property Lmdthemes::TLMDThemesOnDrawGradientArrowEvent OnDrawGradientArrow = {read=FOnDrawGradientArrow, write=FOnDrawGradientArrow};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawPlus = {read=FOnDrawPlus, write=FOnDrawPlus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawMinus = {read=FOnDrawMinus, write=FOnDrawMinus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawCross = {read=FOnDrawCross, write=FOnDrawCross};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Lmdthemesgradientthemebase__1 cGradientThemeNames;
static const ShortInt cStandardFillRenderMode = 0x4;
static const ShortInt cStandardFrameRenderMode = 0x54;
static const ShortInt cRM_OuterBorderAntiALiasing = 0x4;
static const ShortInt cRM_InnerSpaceAntiALiasing = 0x10;
static const ShortInt cRM_InnerBorderAntiALiasing = 0x40;
static const ShortInt cRM_OuterBorderSoftEdge = 0x8;
static const ShortInt cRM_InnerSpaceSoftEdge = 0x20;
static const Byte cRM_InnerBorderSoftEdge = 0x80;
static const Word cAllColors = 0x100;
#define cGradientFillAllParts (Set<TLMDGradientFillPart, gfpMain, gfpDeco4> () << gfpMain << gfpDeco1 << gfpDeco2 << gfpDeco3 << gfpDeco4 )

}	/* namespace Lmdthemesgradientthemebase */
using namespace Lmdthemesgradientthemebase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesgradientthemebaseHPP
