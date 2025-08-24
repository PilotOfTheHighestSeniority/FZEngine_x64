// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elimgfrm.pas' rev: 20.00

#ifndef ElimgfrmHPP
#define ElimgfrmHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdbmp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elimgfrm
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TImgFormChangeLink;
class DELPHICLASS TCustomElImageForm;
class PASCALIMPLEMENTATION TImgFormChangeLink : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TCustomElImageForm* FSender;
	Classes::TNotifyEvent FOnChange;
	
public:
	__fastcall virtual ~TImgFormChangeLink(void);
	DYNAMIC void __fastcall Change(void);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TCustomElImageForm* Sender = {read=FSender, write=FSender};
public:
	/* TObject.Create */ inline __fastcall TImgFormChangeLink(void) : System::TObject() { }
	
};


class PASCALIMPLEMENTATION TCustomElImageForm : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Graphics::TCanvas* FCanvas;
	Controls::TGraphicControl* FCaptionControl;
	bool FChangeRegion;
	Graphics::TBitmap* FBkImage;
	Extctrls::TImage* FImage;
	Graphics::TBitmap* FBmp;
	bool FMoveForm;
	Elhook::TElHook* FMoveHook;
	Classes::TNotifyEvent FOldImageEvent;
	HRGN FRegion;
	Lmdgraph::TLMDBackgroundType FBackgroundType;
	int FGradientSteps;
	Graphics::TColor FGradientStartColor;
	Graphics::TColor FGradientEndColor;
	bool FNoBk;
	Lmdobjectlist::TLMDObjectList* FCLients;
	Graphics::TBitmap* CacheBackground;
	bool FStretchRegion;
	void __fastcall AfterMessage(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall HandleWMEraseBkgnd(Messages::TMessage &Msg, bool &Handled);
	void __fastcall BeforeMessage(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall PictureChanged(System::TObject* Sender);
	void __fastcall BkImageChange(System::TObject* Sender);
	void __fastcall SetCaptionControl(const Controls::TGraphicControl* Value);
	void __fastcall SetChangeRegion(const bool Value);
	void __fastcall SetImage(const Extctrls::TImage* Value);
	void __fastcall SetBkImage(const Graphics::TBitmap* Value);
	void __fastcall SetMoveForm(const bool Value);
	void __fastcall SetGradientStartColor(Graphics::TColor newValue);
	void __fastcall SetGradientEndColor(Graphics::TColor newValue);
	void __fastcall SetGradientSteps(int newValue);
	void __fastcall SetBackgroundType(Lmdgraph::TLMDBackgroundType newValue);
	void __fastcall SetStretchRegion(const bool Value);
	
protected:
	Controls::TWinControl* FControl;
	Graphics::TColor FTransparentColor;
	DYNAMIC void __fastcall Change(void);
	void __fastcall CreateHook(void);
	void __fastcall CreateRegion(void);
	void __fastcall DestroyHook(void);
	void __fastcall DestroyRegion(void);
	Graphics::TColor __fastcall GetTransparentColor(void);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetControl(Controls::TWinControl* Value);
	void __fastcall SetTransparentColor(Graphics::TColor Value);
	void __fastcall CreateCacheBackground(void);
	void __fastcall DisposeCacheBackground(void);
	__property Controls::TGraphicControl* CaptionControl = {read=FCaptionControl, write=SetCaptionControl};
	__property bool ChangeFormRegion = {read=FChangeRegion, write=SetChangeRegion, default=0};
	__property bool StretchFormRegion = {read=FStretchRegion, write=SetStretchRegion, default=0};
	__property bool MoveForm = {read=FMoveForm, write=SetMoveForm, default=0};
	__property Extctrls::TImage* FormImage = {read=FImage, write=SetImage};
	__property Graphics::TBitmap* Background = {read=FBkImage, write=SetBkImage};
	__property Lmdgraph::TLMDBackgroundType BackgroundType = {read=FBackgroundType, write=SetBackgroundType, default=2};
	__property Graphics::TColor GradientStartColor = {read=FGradientStartColor, write=SetGradientStartColor, nodefault};
	__property Graphics::TColor GradientEndColor = {read=FGradientEndColor, write=SetGradientEndColor, nodefault};
	__property int GradientSteps = {read=FGradientSteps, write=SetGradientSteps, default=16};
	
public:
	__fastcall virtual TCustomElImageForm(Classes::TComponent* AOwner);
	__fastcall virtual ~TCustomElImageForm(void);
	void __fastcall RegisterChanges(TImgFormChangeLink* Value);
	void __fastcall UnregisterChanges(TImgFormChangeLink* Value);
	void __fastcall PaintBkgnd(HDC DC, const Types::TRect &R, const Types::TPoint &Origin, bool Direct);
	Controls::TWinControl* __fastcall GetRealControl(void);
	
__published:
	__property Controls::TWinControl* Control = {read=FControl, write=SetControl};
	__property Graphics::TColor TransparentColor = {read=FTransparentColor, write=SetTransparentColor, nodefault};
};


class DELPHICLASS TElImageForm;
class PASCALIMPLEMENTATION TElImageForm : public TCustomElImageForm
{
	typedef TCustomElImageForm inherited;
	
__published:
	__property StretchFormRegion = {default=0};
	__property CaptionControl;
	__property ChangeFormRegion = {default=0};
	__property FormImage;
	__property MoveForm = {default=0};
	__property Background;
	__property BackgroundType = {default=2};
	__property GradientStartColor;
	__property GradientEndColor;
	__property GradientSteps = {default=16};
public:
	/* TCustomElImageForm.Create */ inline __fastcall virtual TElImageForm(Classes::TComponent* AOwner) : TCustomElImageForm(AOwner) { }
	/* TCustomElImageForm.Destroy */ inline __fastcall virtual ~TElImageForm(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const Word IFM_EFFECTIVESIZE = 0x92e;
static const Word IFM_REPAINTCHILDREN = 0x1cf5;
static const Word IFM_CANPAINTBKGND = 0x1cf7;

}	/* namespace Elimgfrm */
using namespace Elimgfrm;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElimgfrmHPP
