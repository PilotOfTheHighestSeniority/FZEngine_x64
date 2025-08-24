// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemessgthemebase.pas' rev: 20.00

#ifndef LmdthemessgthemebaseHPP
#define LmdthemessgthemebaseHPP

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
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdgradient.hpp>	// Pascal unit
#include <Lmdthemescommontypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemessgthemebase
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDSimpleGradientTheme { sgtOffice2003, sgtCustom, sgtUnknown };
#pragma option pop

typedef StaticArray<System::UnicodeString, 3> Lmdthemessgthemebase__1;

struct TLMDSimpleGradientSettings
{
	
public:
	Lmdthemescommontypes::TLMDGradientColorCountType CountType;
	int FixedNumber;
	int CalcDivizor;
	Lmdgraph::TLMDGradientStyle GradientStyle;
};


class DELPHICLASS TLMDBaseSGThemeRenderer;
class PASCALIMPLEMENTATION TLMDBaseSGThemeRenderer : public Lmdthemes::TLMDThemeRenderer
{
	typedef Lmdthemes::TLMDThemeRenderer inherited;
	
private:
	bool FEnabled;
	TLMDSimpleGradientTheme FTheme;
	System::UnicodeString FThemeName;
	Lmdclass::TLMDColorScheme FColorScheme;
	System::UnicodeString FColorSchemeName;
	bool FIsUpdating;
	StaticArray<StaticArray<Graphics::TColor, 2>, 30> FBtnFillColors;
	StaticArray<Graphics::TColor, 30> FBtnFrameColors;
	StaticArray<Graphics::TColor, 10> FMenuItemFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 38> FToolbarFillColors;
	StaticArray<Graphics::TColor, 38> FToolbarFrameColors;
	Graphics::TColor FEnabledTextColor;
	Graphics::TColor FDisabledTextColor;
	StaticArray<StaticArray<Graphics::TColor, 2>, 6> FComboboxColors;
	StaticArray<Graphics::TColor, 6> FComboboxFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 10> FEditFillColors;
	StaticArray<Graphics::TColor, 10> FEditFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 18> FSpinBtnFillColors;
	StaticArray<Graphics::TColor, 18> FSpinBtnFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 52> FScrollBarFillColors;
	StaticArray<Graphics::TColor, 52> FScrollBarFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 44> FTabColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 6> FProgressColors;
	StaticArray<Graphics::TColor, 6> FProgressFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 13> FHeaderColors;
	StaticArray<Graphics::TColor, 13> FHeaderFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 36> FTrackBarFillColors;
	StaticArray<Graphics::TColor, 36> FTrackBarFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 5> FStatusBarFillColors;
	StaticArray<Graphics::TColor, 5> FStatusBarFrameColors;
	StaticArray<StaticArray<Graphics::TColor, 2>, 33> FExplorerBarFillColors;
	StaticArray<Lmdthemescommontypes::TLMDThemeDetailMetaData, 24> FMetaData;
	StaticArray<TLMDSimpleGradientSettings, 24> FGradientSettings;
	Lmdthemes::TLMDThemesOnDrawCheckMarkEvent FOnDrawCheckMark;
	Lmdthemes::TLMDThemesOnDrawCheckMarkEvent FOnDrawRadioBtn;
	Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent FOnDrawScrollThumbGripper;
	Lmdthemes::TLMDThemesOnDrawArrowEvent FOnDrawArrow;
	Lmdthemes::TLMDThemesOnDrawGradientArrowEvent FOnDrawGradientArrow;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawPlus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawMinus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawCross;
	Graphics::TColor __fastcall GetBtnFillColors(Themes::TThemedButton Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetBtnFillColors(Themes::TThemedButton Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetBtnFrameColors(Themes::TThemedButton Element);
	void __fastcall SetBtnFrameColors(Themes::TThemedButton Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetMenuItemFrameColors(Themes::TThemedMenu Element);
	void __fastcall SetMenuItemFrameColors(Themes::TThemedMenu Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetComboboxColors(Themes::TThemedComboBox Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	Graphics::TColor __fastcall GetComboboxFrameColors(Themes::TThemedComboBox Element);
	Graphics::TColor __fastcall GetEditFillColors(Themes::TThemedEdit Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	Graphics::TColor __fastcall GetEditFrameColors(Themes::TThemedEdit Element);
	Graphics::TColor __fastcall GetToolbarFillColors(Themes::TThemedToolBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetComboboxColors(Themes::TThemedComboBox Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	void __fastcall SetComboboxFrameColors(Themes::TThemedComboBox Element, const Graphics::TColor Value);
	void __fastcall SetEditFillColors(Themes::TThemedEdit Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	void __fastcall SetEditFrameColors(Themes::TThemedEdit Element, const Graphics::TColor Value);
	void __fastcall SetToolbarFillColors(Themes::TThemedToolBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	void __fastcall SetToolbarFrameColors(Themes::TThemedToolBar Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetToolbarFrameColors(Themes::TThemedToolBar Element);
	TLMDSimpleGradientSettings __fastcall GetGradientSettings(Themes::TThemedElement Element);
	Graphics::TColor __fastcall GetProgressColors(Themes::TThemedProgress Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	Graphics::TColor __fastcall GetProgressFrameColors(Themes::TThemedProgress Element);
	Graphics::TColor __fastcall GetSpinBtnFillColors(Themes::TThemedSpin Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	Graphics::TColor __fastcall GetSpinBtnFrameColors(Themes::TThemedSpin Element);
	void __fastcall SetSpinBtnFrameColors(Themes::TThemedSpin Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetTabColors(Themes::TThemedTab Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetGradientSettings(Themes::TThemedElement Element, const TLMDSimpleGradientSettings &Value);
	void __fastcall SetProgressColors(Themes::TThemedProgress Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	void __fastcall SetProgressFrameColors(Themes::TThemedProgress Element, const Graphics::TColor Value);
	void __fastcall SetSpinBtnFillColors(Themes::TThemedSpin Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	void __fastcall SetTabColors(Themes::TThemedTab Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetDisabledTextColor(void);
	Graphics::TColor __fastcall GetEnabledTextColor(void);
	void __fastcall SetDisabledTextColor(const Graphics::TColor Value);
	void __fastcall SetEnabledTextColor(const Graphics::TColor Value);
	Graphics::TColor __fastcall GetScrollBarFillColors(Themes::TThemedScrollBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetScrollBarFillColors(Themes::TThemedScrollBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetScrollBarFrameColors(Themes::TThemedScrollBar Element);
	void __fastcall SetScrollBarFrameColors(Themes::TThemedScrollBar Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetHeaderColors(Themes::TThemedHeader Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetHeaderColors(Themes::TThemedHeader Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetHeaderFrameColors(Themes::TThemedHeader Element);
	void __fastcall SetHeaderFrameColors(Themes::TThemedHeader Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetTrackBarFillColors(Themes::TThemedTrackBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	Graphics::TColor __fastcall GetTrackBarFrameColors(Themes::TThemedTrackBar Element);
	void __fastcall SetTrackBarFillColors(Themes::TThemedTrackBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	void __fastcall SetTrackBarFrameColors(Themes::TThemedTrackBar Element, const Graphics::TColor Value);
	void __fastcall SetColorSchemeName(const System::UnicodeString Value);
	Graphics::TColor __fastcall GetStatusBarFillColors(Themes::TThemedStatus Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetStatusBarFillColors(Themes::TThemedStatus Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetStatusBarFrameColors(Themes::TThemedStatus Element);
	void __fastcall SetStatusBarFrameColors(Themes::TThemedStatus Element, const Graphics::TColor Value);
	Graphics::TColor __fastcall GetExplorerBarFillColors(Themes::TThemedExplorerBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex);
	void __fastcall SetExplorerBarFillColors(Themes::TThemedExplorerBar Element, Lmdthemescommontypes::TLMDColorIndex ColorIndex, const Graphics::TColor Value);
	Lmdthemescommontypes::TLMDThemeDetailMetaData __fastcall GetMetaData(Themes::TThemedElement Element);
	
protected:
	Lmdthemes::TLMDThemesControllerBase* FController;
	virtual void __fastcall DrawArrow(HDC DC, const Types::TRect &ARect, Lmdgraph::TLMDDirection ADir);
	virtual void __fastcall DrawCross(HDC DC, const Types::TRect &ARect);
	virtual void __fastcall DrawMinus(HDC DC, const Types::TRect &ARect, Graphics::TColor aColor);
	virtual void __fastcall DrawPlus(HDC DC, const Types::TRect &ARect, Graphics::TColor aColor);
	virtual void __fastcall DrawCheckMark(HDC DC, const Types::TRect &ARect, Themes::TThemedButton acb);
	virtual void __fastcall DrawRadioBtn(HDC DC, const Types::TRect &ARect, Themes::TThemedButton arb);
	virtual void __fastcall DrawScrollThumbGripper(HDC DC, const Types::TRect &aRect, Themes::TThemedScrollBar Detail);
	virtual void __fastcall DrawGradientFramedRect(HDC DC, const Types::TRect &R, Types::PRect ClipRect, Graphics::TColor AStartFillColor, Graphics::TColor AEndFillColor, Graphics::TColor AFrameColor, Lmdgraph::TLMDGradientStyle AGradientStyle, System::Word AFlags, Lmdgraph::TLMDFrameSides AFrame = (Lmdgraph::TLMDFrameSides() << fsBottom << fsLeft << fsRight << fsTop ));
	virtual void __fastcall DoUpdateTheme(void);
	virtual bool __fastcall GetEnabled(void);
	virtual void __fastcall SetEnabled(bool aValue);
	
public:
	__fastcall virtual TLMDBaseSGThemeRenderer(void);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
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
	virtual Lmdtypes::TLMDString __fastcall GetActiveThemeName();
	virtual Lmdtypes::TLMDString __fastcall GetActiveColorSchemeName();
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
	void __fastcall ChangeBrightness(int aPercent, Lmdthemescommontypes::TThemedElementSet aElements = Lmdthemescommontypes::TThemedElementSet() , System::UnicodeString aDetailNameMask = L"", Lmdthemescommontypes::TLMDColorIndexSet aIndices = (Lmdthemescommontypes::TLMDColorIndexSet() << ciStart << ciEnd ), bool aChangeFrameColors = true);
	void __fastcall ReplaceColor(Graphics::TColor aOldColor, Graphics::TColor aNewColor, Lmdthemescommontypes::TThemedElementSet aElements = Lmdthemescommontypes::TThemedElementSet() , System::UnicodeString aDetailNameMask = L"", Lmdthemescommontypes::TLMDColorIndexSet aIndices = (Lmdthemescommontypes::TLMDColorIndexSet() << ciStart << ciEnd ), Lmdthemescommontypes::TLMDDetailPropKindSet aDetailProps = (Lmdthemescommontypes::TLMDDetailPropKindSet() << dpkFill << dpkFrame << dpkEnabledText << dpkDisabledText ));
	void __fastcall SetNewColor(Graphics::TColor aNewColor, Lmdthemescommontypes::TThemedElementSet aElements = Lmdthemescommontypes::TThemedElementSet() , System::UnicodeString aDetailNameMask = L"", Lmdthemescommontypes::TLMDColorIndexSet aIndices = (Lmdthemescommontypes::TLMDColorIndexSet() << ciStart << ciEnd ), Lmdthemescommontypes::TLMDDetailPropKindSet aDetailProps = (Lmdthemescommontypes::TLMDDetailPropKindSet() << dpkFill << dpkFrame << dpkEnabledText << dpkDisabledText ));
	virtual bool __fastcall SaveThemeToStream(Classes::TStream* aStream, Lmdtypes::TLMDString aThemeName = L"", Lmdtypes::TLMDString aColorScheme = L"");
	virtual bool __fastcall LoadThemeFromStream(Classes::TStream* aStream, Lmdtypes::TLMDString aColorScheme = L"");
	void __fastcall SaveThemeToFile(Lmdtypes::TLMDString aFileName, Lmdtypes::TLMDString aThemeName = L"", Lmdtypes::TLMDString aColorScheme = L"");
	bool __fastcall LoadThemeFromFile(Lmdtypes::TLMDString aFile, Lmdtypes::TLMDString aColorScheme = L"");
	__property TLMDSimpleGradientTheme Theme = {read=FTheme, nodefault};
	__property System::UnicodeString ThemeName = {read=FThemeName};
	__property Lmdclass::TLMDColorScheme ColorScheme = {read=FColorScheme, nodefault};
	__property System::UnicodeString ColorSchemeName = {read=FColorSchemeName, write=SetColorSchemeName};
	__property Graphics::TColor BtnFillColors[Themes::TThemedButton Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetBtnFillColors, write=SetBtnFillColors};
	__property Graphics::TColor BtnFrameColors[Themes::TThemedButton Element] = {read=GetBtnFrameColors, write=SetBtnFrameColors};
	__property Graphics::TColor EnabledTextColor = {read=GetEnabledTextColor, write=SetEnabledTextColor, nodefault};
	__property Graphics::TColor DisabledTextColor = {read=GetDisabledTextColor, write=SetDisabledTextColor, nodefault};
	__property Graphics::TColor HeaderColors[Themes::TThemedHeader Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetHeaderColors, write=SetHeaderColors};
	__property Graphics::TColor HeaderFrameColors[Themes::TThemedHeader Element] = {read=GetHeaderFrameColors, write=SetHeaderFrameColors};
	__property Graphics::TColor MenuItemFrameColors[Themes::TThemedMenu Element] = {read=GetMenuItemFrameColors, write=SetMenuItemFrameColors};
	__property Graphics::TColor ToolbarFillColors[Themes::TThemedToolBar Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetToolbarFillColors, write=SetToolbarFillColors};
	__property Graphics::TColor ToolbarFrameColors[Themes::TThemedToolBar Element] = {read=GetToolbarFrameColors, write=SetToolbarFrameColors};
	__property Graphics::TColor ComboboxColors[Themes::TThemedComboBox Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetComboboxColors, write=SetComboboxColors};
	__property Graphics::TColor ComboboxFrameColors[Themes::TThemedComboBox Element] = {read=GetComboboxFrameColors, write=SetComboboxFrameColors};
	__property Graphics::TColor EditFillColors[Themes::TThemedEdit Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetEditFillColors, write=SetEditFillColors};
	__property Graphics::TColor EditFrameColors[Themes::TThemedEdit Element] = {read=GetEditFrameColors, write=SetEditFrameColors};
	__property Graphics::TColor ExplorerBarFillColors[Themes::TThemedExplorerBar Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetExplorerBarFillColors, write=SetExplorerBarFillColors};
	__property Lmdthemescommontypes::TLMDThemeDetailMetaData MetaData[Themes::TThemedElement Element] = {read=GetMetaData};
	__property Graphics::TColor SpinBtnFillColors[Themes::TThemedSpin Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetSpinBtnFillColors, write=SetSpinBtnFillColors};
	__property Graphics::TColor SpinBtnFrameColors[Themes::TThemedSpin Element] = {read=GetSpinBtnFrameColors, write=SetSpinBtnFrameColors};
	__property Graphics::TColor ScrollBarFillColors[Themes::TThemedScrollBar Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetScrollBarFillColors, write=SetScrollBarFillColors};
	__property Graphics::TColor ScrollBarFrameColors[Themes::TThemedScrollBar Element] = {read=GetScrollBarFrameColors, write=SetScrollBarFrameColors};
	__property Graphics::TColor StatusBarFillColors[Themes::TThemedStatus Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetStatusBarFillColors, write=SetStatusBarFillColors};
	__property Graphics::TColor StatusBarFrameColors[Themes::TThemedStatus Element] = {read=GetStatusBarFrameColors, write=SetStatusBarFrameColors};
	__property Graphics::TColor TabColors[Themes::TThemedTab Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetTabColors, write=SetTabColors};
	__property Graphics::TColor ProgressColors[Themes::TThemedProgress Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetProgressColors, write=SetProgressColors};
	__property Graphics::TColor ProgressFrameColors[Themes::TThemedProgress Element] = {read=GetProgressFrameColors, write=SetProgressFrameColors};
	__property Graphics::TColor TrackBarFillColors[Themes::TThemedTrackBar Element][Lmdthemescommontypes::TLMDColorIndex ColorIndex] = {read=GetTrackBarFillColors, write=SetTrackBarFillColors};
	__property Graphics::TColor TrackBarFrameColors[Themes::TThemedTrackBar Element] = {read=GetTrackBarFrameColors, write=SetTrackBarFrameColors};
	__property TLMDSimpleGradientSettings GradientSettings[Themes::TThemedElement Element] = {read=GetGradientSettings, write=SetGradientSettings};
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawCheckMark = {read=FOnDrawCheckMark, write=FOnDrawCheckMark};
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawRadioBtn = {read=FOnDrawRadioBtn, write=FOnDrawRadioBtn};
	__property Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent OnDrawScrollThumbGripper = {read=FOnDrawScrollThumbGripper, write=FOnDrawScrollThumbGripper};
	__property Lmdthemes::TLMDThemesOnDrawArrowEvent OnDrawArrow = {read=FOnDrawArrow, write=FOnDrawArrow};
	__property Lmdthemes::TLMDThemesOnDrawGradientArrowEvent OnDrawGradientArrow = {read=FOnDrawGradientArrow, write=FOnDrawGradientArrow};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawPlus = {read=FOnDrawPlus, write=FOnDrawPlus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawMinus = {read=FOnDrawMinus, write=FOnDrawMinus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawCross = {read=FOnDrawCross, write=FOnDrawCross};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDBaseSGThemeRenderer(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Lmdthemessgthemebase__1 CSimpleGradientThemeNames;

}	/* namespace Lmdthemessgthemebase */
using namespace Lmdthemessgthemebase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemessgthemebaseHPP
