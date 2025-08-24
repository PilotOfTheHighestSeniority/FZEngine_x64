// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemesgradientthemerenderer.pas' rev: 20.00

#ifndef LmdthemesgradientthemerendererHPP
#define LmdthemesgradientthemerendererHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdthemesgradientthemebase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemesgradientthemerenderer
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDGradientThemeRenderer;
class PASCALIMPLEMENTATION TLMDGradientThemeRenderer : public Lmdthemesgradientthemebase::TLMDBaseGradientThemeRenderer
{
	typedef Lmdthemesgradientthemebase::TLMDBaseGradientThemeRenderer inherited;
	
public:
	__classmethod virtual Lmdthemes::TLMDThemesControllerBase* __fastcall Controller();
	__classmethod virtual void __fastcall Init();
	__classmethod virtual Lmdtypes::TLMDString __fastcall GetThemeRendererName();
public:
	/* TLMDBaseGradientThemeRenderer.Create */ inline __fastcall virtual TLMDGradientThemeRenderer(void) : Lmdthemesgradientthemebase::TLMDBaseGradientThemeRenderer() { }
	/* TLMDBaseGradientThemeRenderer.Destroy */ inline __fastcall virtual ~TLMDGradientThemeRenderer(void) { }
	
};


class DELPHICLASS TLMDThemesGradientThemeController;
class PASCALIMPLEMENTATION TLMDThemesGradientThemeController : public Lmdthemes::TLMDThemesControllerBase
{
	typedef Lmdthemes::TLMDThemesControllerBase inherited;
	
private:
	Lmdthemes::TLMDThemesOnDrawElement FOnDrawElement;
	Lmdthemes::TLMDThemesOnDrawCheckMarkEvent FOnDrawCheckMark;
	Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent FOnDrawScrollThumbGripper;
	Lmdthemes::TLMDThemesOnDrawArrowEvent FOnDrawArrow;
	Lmdthemes::TLMDThemesOnDrawGradientArrowEvent FOnDrawGradientArrow;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawPlus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawMinus;
	Lmdthemes::TLMDThemesOnDrawSimpleSignEvent FOnDrawCross;
	
protected:
	virtual Lmdthemes::TLMDThemeRenderer* __fastcall GetThemeRenderer(void);
	virtual void __fastcall RegisterController(void);
	virtual void __fastcall UnregisterController(void);
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TLMDThemesGradientThemeController(Classes::TComponent* aOwner);
	
__published:
	__property Lmdthemes::TLMDThemesOnDrawElement OnDrawElement = {read=FOnDrawElement, write=FOnDrawElement};
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawCheckMark = {read=FOnDrawCheckMark, write=FOnDrawCheckMark};
	__property Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent OnDrawScrollThumbGripper = {read=FOnDrawScrollThumbGripper, write=FOnDrawScrollThumbGripper};
	__property Lmdthemes::TLMDThemesOnDrawArrowEvent OnDrawArrow = {read=FOnDrawArrow, write=FOnDrawArrow};
	__property Lmdthemes::TLMDThemesOnDrawGradientArrowEvent OnDrawGradientArrow = {read=FOnDrawGradientArrow, write=FOnDrawGradientArrow};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawPlus = {read=FOnDrawPlus, write=FOnDrawPlus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawMinus = {read=FOnDrawMinus, write=FOnDrawMinus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawCross = {read=FOnDrawCross, write=FOnDrawCross};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDThemesGradientThemeController(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDGradientThemeRenderer* LMDGradientThemeRenderer;
extern PACKAGE TLMDThemesGradientThemeController* LMDGradientThemeController;
extern PACKAGE void __fastcall RegisterRenderer(void);

}	/* namespace Lmdthemesgradientthemerenderer */
using namespace Lmdthemesgradientthemerenderer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemesgradientthemerendererHPP
