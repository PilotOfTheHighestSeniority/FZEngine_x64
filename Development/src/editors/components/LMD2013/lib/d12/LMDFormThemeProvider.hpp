// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdformthemeprovider.pas' rev: 20.00

#ifndef LmdformthemeproviderHPP
#define LmdformthemeproviderHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdthemesmain.hpp>	// Pascal unit
#include <Lmdbasegraphiccontrol.hpp>	// Pascal unit
#include <Lmdthemesengine.hpp>	// Pascal unit
#include <Lmdwndproccomponent.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdformthemeprovider
{
//-- type declarations -------------------------------------------------------
typedef ShortInt TLMDNCButtonIDs;

typedef ShortInt TLMDNCMetricIDs;

typedef Set<TLMDNCMetricIDs, 1, 12>  TLMDNCMetricIDSet;

typedef Set<TLMDNCButtonIDs, 13, 24>  TLMDNCButtonIDSet;

class DELPHICLASS TLMDFormThemeProvider;
class PASCALIMPLEMENTATION TLMDFormThemeProvider : public Lmdwndproccomponent::TLMDWndProcComponent
{
	typedef Lmdwndproccomponent::TLMDWndProcComponent inherited;
	
private:
	Lmdthemes::TLMDFormThemeProviderOptions FOptions;
	bool FUseGlobalOptions;
	StaticArray<StaticArray<Types::TRect, 4>, 12> FBtnRects;
	StaticArray<StaticArray<int, 2>, 12> FMetrics;
	_MARGINS FContentMargins;
	_MARGINS FCaptionMargins;
	_MARGINS FSizingMargins;
	unsigned FFrameLeftID;
	unsigned FFrameRightID;
	unsigned FFrameBottomID;
	unsigned FCaptionID;
	unsigned FLastPaintedBtnID;
	TLMDNCButtonIDSet FButtonSet;
	bool FWndActive;
	Graphics::TBitmap* FTitleBarBmp;
	Graphics::TBitmap* FIconBitmap;
	bool FPainting;
	Types::TRect FNCDeltaRect;
	bool FThemeAvailableWhenCreated;
	bool FCanNullifyRegion;
	unsigned FNCLButtonDownAreaID;
	bool FNCLButtonDown;
	Types::TPoint FNCMouseDownPos;
	Types::TRect FWindowMouseDownRect;
	void __fastcall PrepareTitleBarBmp(void);
	void __fastcall PrepareFormIconBitmap(void);
	void __fastcall PaintTitleBarTo(HDC DC);
	void __fastcall PaintTitleBar(void);
	void __fastcall PaintNCArea(void);
	void __fastcall PaintNCAreaBgrTo(HDC DC, unsigned StateID);
	void __fastcall PaintButton(HDC DC, unsigned BtnID, unsigned StateID);
	unsigned __fastcall UpdateButton(const Messages::TMessage &Msg);
	void __fastcall UpdateRegion(void);
	void __fastcall SetOptions(Lmdthemes::TLMDFormThemeProviderOptions aValue);
	void __fastcall SetUseGlobalOptions(bool aValue);
	Lmdthemes::TLMDFormThemeProviderOptions __fastcall CurrentOptions(void);
	bool __fastcall IsEnabled(void);
	
protected:
	virtual void __fastcall EnabledChanged(void);
	void __fastcall GetNCAreaThemeMetrics(void);
	void __fastcall GetButtonRects(void);
	unsigned __fastcall GetButtonIDAtPos(int x, int y);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	
public:
	__fastcall virtual TLMDFormThemeProvider(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDFormThemeProvider(void);
	void __fastcall DoThemeChange(void);
	void __fastcall ReInit(void);
	void __fastcall UpdateControls(void);
	void __fastcall UpdateForm(void);
	
__published:
	__property About;
	__property Enabled = {default=1};
	__property Lmdthemes::TLMDFormThemeProviderOptions Options = {read=FOptions, write=SetOptions, default=3};
	__property bool UseGlobalOptions = {read=FUseGlobalOptions, write=SetUseGlobalOptions, default=1};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdformthemeprovider */
using namespace Lmdformthemeprovider;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdformthemeproviderHPP
