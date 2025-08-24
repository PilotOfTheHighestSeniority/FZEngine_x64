// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemessgthemerenderer.pas' rev: 20.00

#ifndef LmdthemessgthemerendererHPP
#define LmdthemessgthemerendererHPP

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
#include <Lmdthemessgthemebase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemessgthemerenderer
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDSimpleGradientThemeRenderer;
class PASCALIMPLEMENTATION TLMDSimpleGradientThemeRenderer : public Lmdthemessgthemebase::TLMDBaseSGThemeRenderer
{
	typedef Lmdthemessgthemebase::TLMDBaseSGThemeRenderer inherited;
	
public:
	__classmethod virtual Lmdthemes::TLMDThemesControllerBase* __fastcall Controller();
	__classmethod virtual void __fastcall Init();
	__classmethod virtual Lmdtypes::TLMDString __fastcall GetThemeRendererName();
public:
	/* TLMDBaseSGThemeRenderer.Create */ inline __fastcall virtual TLMDSimpleGradientThemeRenderer(void) : Lmdthemessgthemebase::TLMDBaseSGThemeRenderer() { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDSimpleGradientThemeRenderer(void) { }
	
};


class DELPHICLASS TLMDSimpleGradientThemeController;
class PASCALIMPLEMENTATION TLMDSimpleGradientThemeController : public Lmdthemes::TLMDThemesControllerBase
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
	
protected:
	virtual Lmdthemes::TLMDThemeRenderer* __fastcall GetThemeRenderer(void);
	virtual void __fastcall RegisterController(void);
	virtual void __fastcall UnregisterController(void);
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TLMDSimpleGradientThemeController(Classes::TComponent* aOwner);
	
__published:
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawCheckMark = {read=FOnDrawCheckMark, write=FOnDrawCheckMark};
	__property Lmdthemes::TLMDThemesOnDrawCheckMarkEvent OnDrawRadioBtn = {read=FOnDrawRadioBtn, write=FOnDrawRadioBtn};
	__property Lmdthemes::TLMDThemesOnDrawScrollThumbGripperEvent OnDrawScrollThumbGripper = {read=FOnDrawScrollThumbGripper, write=FOnDrawScrollThumbGripper};
	__property Lmdthemes::TLMDThemesOnDrawArrowEvent OnDrawArrow = {read=FOnDrawArrow, write=FOnDrawArrow};
	__property Lmdthemes::TLMDThemesOnDrawGradientArrowEvent OnDrawGradientArrow = {read=FOnDrawGradientArrow, write=FOnDrawGradientArrow};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawPlus = {read=FOnDrawPlus, write=FOnDrawPlus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawMinus = {read=FOnDrawMinus, write=FOnDrawMinus};
	__property Lmdthemes::TLMDThemesOnDrawSimpleSignEvent OnDrawCross = {read=FOnDrawCross, write=FOnDrawCross};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDSimpleGradientThemeController(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDSimpleGradientThemeRenderer* LMDSGThemeRenderer;
extern PACKAGE TLMDSimpleGradientThemeController* LMDSGThemeController;
extern PACKAGE void __fastcall RegisterRenderer(void);

}	/* namespace Lmdthemessgthemerenderer */
using namespace Lmdthemessgthemerenderer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemessgthemerendererHPP
