// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemessgextthemerenderer.pas' rev: 20.00

#ifndef LmdthemessgextthemerendererHPP
#define LmdthemessgextthemerendererHPP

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
#include <Lmdthemessgthemebase.hpp>	// Pascal unit
#include <Lmdthemessgthemerenderer.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemessgextthemerenderer
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDSimpleGradientExtThemeRenderer;
class PASCALIMPLEMENTATION TLMDSimpleGradientExtThemeRenderer : public Lmdthemessgthemebase::TLMDBaseSGThemeRenderer
{
	typedef Lmdthemessgthemebase::TLMDBaseSGThemeRenderer inherited;
	
private:
	int FColorBrightnessPercent;
	void __fastcall SetColorBrightnessPercent(const int Value);
	
protected:
	void __fastcall DrawFrame(HDC aDC, const Types::TRect &R, Graphics::TColor aColor, Lmdgraph::TLMDFrameSides aFrame);
	virtual void __fastcall DrawGradientFramedRect(HDC DC, const Types::TRect &R, Types::PRect ClipRect, Graphics::TColor AStartFillColor, Graphics::TColor AEndFillColor, Graphics::TColor AFrameColor, Lmdgraph::TLMDGradientStyle AGradientStyle, System::Word AFlags, Lmdgraph::TLMDFrameSides AFrame = (Lmdgraph::TLMDFrameSides() << fsBottom << fsLeft << fsRight << fsTop ));
	
public:
	__classmethod virtual Lmdthemes::TLMDThemesControllerBase* __fastcall Controller();
	__classmethod virtual void __fastcall Init();
	__classmethod virtual Lmdtypes::TLMDString __fastcall GetThemeRendererName();
	__fastcall virtual TLMDSimpleGradientExtThemeRenderer(void);
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTab Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedScrollBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedTrackBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R)/* overload */;
	virtual void __fastcall DrawElement(HDC DC, Themes::TThemedToolBar Detail, const Types::TRect &R, Types::PRect ClipRect)/* overload */;
	__property int ColorBrightnessPercent = {read=FColorBrightnessPercent, write=SetColorBrightnessPercent, default=20};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDSimpleGradientExtThemeRenderer(void) { }
	
	
/* Hoisted overloads: */
	
public:
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedButton Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedComboBox Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedEdit Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedExplorerBar Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedProgress Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedSpin Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedStatus Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedToolTip Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedWindow Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedListview Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedHeader Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R); }
	inline void __fastcall  DrawElement(HDC DC, Themes::TThemedTreeview Detail, const Types::TRect &R, Types::PRect ClipRect){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Detail, R, ClipRect); }
	inline void __fastcall  DrawElement(HDC DC, const Themes::TThemedElementDetails &Details, const Types::TRect &R, Types::PRect ClipRect = (void *)(0x0)){ Lmdthemessgthemebase::TLMDBaseSGThemeRenderer::DrawElement(DC, Details, R, ClipRect); }
	
};


class DELPHICLASS TLMDSimpleGradientExtThemeController;
class PASCALIMPLEMENTATION TLMDSimpleGradientExtThemeController : public Lmdthemes::TLMDThemesControllerBase
{
	typedef Lmdthemes::TLMDThemesControllerBase inherited;
	
private:
	Lmdthemes::TLMDThemesOnDrawCheckMarkEvent FOnDrawCheckMark;
	Lmdthemes::TLMDThemesOnDrawCheckMarkEvent FOnDrawRadioBtn;
	Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent FOnDrawScrollThumbGripper;
	Lmdthemes::TLMDThemesOnDrawArrowEvent FOnDrawArrow;
	Lmdthemes::TLMDThemesOnDrawGradientArrowEvent FOnDrawGradientArrow;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawPlus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawMinus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawCross;
	int FColorBrightnessPercent;
	int __fastcall GetColorBrightnessPercent(void);
	void __fastcall SetColorBrightnessPercent(const int Value);
	
protected:
	virtual Lmdthemes::TLMDThemeRenderer* __fastcall GetThemeRenderer(void);
	virtual void __fastcall RegisterController(void);
	virtual void __fastcall UnregisterController(void);
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TLMDSimpleGradientExtThemeController(Classes::TComponent* aOwner);
	
__published:
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawCheckMark = {read=FOnDrawCheckMark, write=FOnDrawCheckMark};
	__property Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent OnDrawScrollThumbGripper = {read=FOnDrawScrollThumbGripper, write=FOnDrawScrollThumbGripper};
	__property Lmdthemes::TLMDThemesOnDrawArrowEvent OnDrawArrow = {read=FOnDrawArrow, write=FOnDrawArrow};
	__property Lmdthemes::TLMDThemesOnDrawGradientArrowEvent OnDrawGradientArrow = {read=FOnDrawGradientArrow, write=FOnDrawGradientArrow};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawPlus = {read=FOnDrawPlus, write=FOnDrawPlus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawMinus = {read=FOnDrawMinus, write=FOnDrawMinus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawCross = {read=FOnDrawCross, write=FOnDrawCross};
	__property int ColorBrightnessPercent = {read=GetColorBrightnessPercent, write=SetColorBrightnessPercent, default=20};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDSimpleGradientExtThemeController(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt ColorBrightnessPercent = 0x14;
extern PACKAGE TLMDSimpleGradientExtThemeRenderer* LMDSGExtThemeRenderer;
extern PACKAGE TLMDSimpleGradientExtThemeController* LMDSGExtThemeController;
extern PACKAGE void __fastcall RegisterRenderer(void);

}	/* namespace Lmdthemessgextthemerenderer */
using namespace Lmdthemessgextthemerenderer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemessgextthemerendererHPP
