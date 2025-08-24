// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbasegraphiccontrol.pas' rev: 20.00

#ifndef LmdbasegraphiccontrolHPP
#define LmdbasegraphiccontrolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Intflmdbackground.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdbitmapeffectobject.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdcont.hpp>	// Pascal unit
#include <Lmdbasecontrol.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbasegraphiccontrol
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDOnBoundsChangeEvent)(System::TObject* Sender, Lmdclass::TLMDBoundsChangeStates State);

class DELPHICLASS TLMDBaseGraphicControl;
class PASCALIMPLEMENTATION TLMDBaseGraphicControl : public Lmdbasecontrol::TLMDBaseControl
{
	typedef Lmdbasecontrol::TLMDBaseControl inherited;
	
private:
	TLMDOnBoundsChangeEvent FOnBoundsChange;
	int FUpdateCount;
	bool FTransparent;
	Imglist::TCustomImageList* FImageList;
	int FIndex;
	int FListIndex;
	Imglist::TChangeLink* FChangeLink;
	Lmdbitmapeffectobject::TLMDBitmapEffectObject* FBackFX;
	bool FThemeGlobalMode;
	void __fastcall SetTransparent(bool aValue);
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	void __fastcall SetIndex(int index, int aValue);
	void __fastcall SetBackFX(Lmdbitmapeffectobject::TLMDBitmapEffectObject* aValue);
	void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	void __fastcall SetThemeGlobalMode(const bool Value);
	void __fastcall ReadCtlXP(Classes::TReader* Reader);
	void __fastcall ReadIdent(Classes::TReader* Reader);
	void __fastcall WriteIdent(Classes::TWriter* Writer);
	bool __fastcall CheckCont(void);
	bool __fastcall HasControl(void);
	MESSAGE void __fastcall CMTRANSPARENTCHANGED(Messages::TMessage &Message);
	MESSAGE void __fastcall CMLMDThemeChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall WMThemeChanged(Messages::TMessage &Message);
	
protected:
	Lmdclass::TLMDThemeMode FThemeMode;
	bool Painting;
	virtual bool __fastcall CheckOptimized(void);
	void __fastcall DisableTransMode(void);
	HIDESBASE void __fastcall InvalidateControl(void);
	void __fastcall set_CtlXP(bool aValue);
	bool __fastcall get_CtlXP(void);
	virtual void __fastcall DoThemeChanged(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	virtual void __fastcall BoundsChange(Lmdclass::TLMDBoundsChangeStates State);
	virtual void __fastcall GetChange(System::TObject* Sender);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall GetIMLChange(System::TObject* Sender);
	Types::TRect __fastcall GetScreenRect(const Types::TRect &aRect);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetImageIndex(int aValue);
	__property TLMDOnBoundsChangeEvent OnBoundsChange = {read=FOnBoundsChange, write=FOnBoundsChange};
	__property bool Transparent = {read=FTransparent, write=SetTransparent, default=1};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=0};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property bool CtlXP = {read=get_CtlXP, write=set_CtlXP, default=0};
	__property Lmdbitmapeffectobject::TLMDBitmapEffectObject* BackFX = {read=FBackFX, write=SetBackFX};
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList, stored=HasControl};
	__property int ImageIndex = {read=FIndex, write=SetIndex, index=0, default=0};
	__property int ListIndex = {read=FListIndex, write=SetIndex, index=1, default=0};
	
public:
	__fastcall virtual TLMDBaseGraphicControl(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDBaseGraphicControl(void);
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
	void __fastcall BeginUpdate(void);
	bool __fastcall IsUpdating(void);
	void __fastcall EndUpdate(bool repaint);
	bool __fastcall IsThemed(void);
	DYNAMIC void __fastcall Click(void);
	virtual Graphics::TBitmap* __fastcall BackBitmap(void);
	virtual bool __fastcall BackBitmapCheck(void);
	virtual bool __fastcall BackDrawArea(Graphics::TCanvas* Canvas, const Types::TRect &dest, const Types::TPoint &src, System::Word flags = (System::Word)(0x0));
	virtual bool __fastcall isTransparentSet(void);
	virtual Types::TPoint __fastcall BackMapPoint(const Types::TPoint &aValue);
	virtual HPALETTE __fastcall BackBitmapPalette(void);
	virtual void __fastcall BackUpdate(void);
	virtual Controls::TControl* __fastcall BackControl(int index);
	virtual int __fastcall BackControlCount(void);
	bool __fastcall IMLEmpty(void);
private:
	void *__ILMDBackground;	/* Intflmdbackground::ILMDBackground */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbackground::_di_ILMDBackground()
	{
		Intflmdbackground::_di_ILMDBackground intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDBackground*(void) { return (ILMDBackground*)&__ILMDBackground; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbasegraphiccontrol */
using namespace Lmdbasegraphiccontrol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbasegraphiccontrolHPP
