// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthemeswindowsxpparts.pas' rev: 20.00

#ifndef LmdthemeswindowsxppartsHPP
#define LmdthemeswindowsxppartsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdthemesgeneral.hpp>	// Pascal unit
#include <Lmdthemeswindowsxp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthemeswindowsxpparts
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TWindowsXPThemeButton;
class PASCALIMPLEMENTATION TWindowsXPThemeButton : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeButton(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeButton(void) { }
	
};


class DELPHICLASS TWindowsXPThemeCheckBoxState;
class PASCALIMPLEMENTATION TWindowsXPThemeCheckBoxState : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeCheckBoxState(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeCheckBoxState(void) { }
	
};


class DELPHICLASS TWindowsXPThemeCheckBox;
class PASCALIMPLEMENTATION TWindowsXPThemeCheckBox : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
private:
	TWindowsXPThemeCheckBoxState* FUncheckedDisabled;
	TWindowsXPThemeCheckBoxState* FCheckedDisabled;
	TWindowsXPThemeCheckBoxState* FMixedDisabled;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
	
public:
	__fastcall virtual TWindowsXPThemeCheckBox(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString Section);
	__fastcall virtual ~TWindowsXPThemeCheckBox(void);
	virtual void __fastcall DrawThemeBackground(HDC DC, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
};


class DELPHICLASS TWindowsXPThemeComboBoxDropDown;
class PASCALIMPLEMENTATION TWindowsXPThemeComboBoxDropDown : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeComboBoxDropDown(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeComboBoxDropDown(void) { }
	
};


class DELPHICLASS TWindowsXPThemeComboBox;
class PASCALIMPLEMENTATION TWindowsXPThemeComboBox : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeComboBox(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeComboBox(void) { }
	
};


class DELPHICLASS TWindowsXPThemeGroupBox;
class PASCALIMPLEMENTATION TWindowsXPThemeGroupBox : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeGroupBox(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeGroupBox(void) { }
	
};


class DELPHICLASS TWindowsXPThemeEditText;
class PASCALIMPLEMENTATION TWindowsXPThemeEditText : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
private:
	Lmdthemeswindowsxp::TWindowsXPThemePart* FDisabled;
	Lmdthemeswindowsxp::TWindowsXPThemePart* FReadOnly;
	
public:
	__fastcall virtual TWindowsXPThemeEditText(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString Section);
	__fastcall virtual ~TWindowsXPThemeEditText(void);
	virtual void __fastcall DrawThemeBackground(HDC DC, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
};


class DELPHICLASS TWindowsXPThemeEdit;
class PASCALIMPLEMENTATION TWindowsXPThemeEdit : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeEdit(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeEdit(void) { }
	
};


class DELPHICLASS TWindowsXPThemeExplorerBarButton;
class PASCALIMPLEMENTATION TWindowsXPThemeExplorerBarButton : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeExplorerBarButton(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeExplorerBarButton(void) { }
	
};


class DELPHICLASS TWindowsXPThemeExplorerBar;
class PASCALIMPLEMENTATION TWindowsXPThemeExplorerBar : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeExplorerBar(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeExplorerBar(void) { }
	
};


class DELPHICLASS TWindowsXPThemeHeaderItem;
class PASCALIMPLEMENTATION TWindowsXPThemeHeaderItem : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeHeaderItem(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeHeaderItem(void) { }
	
};


class DELPHICLASS TWindowsXPThemeHeader;
class PASCALIMPLEMENTATION TWindowsXPThemeHeader : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeHeader(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeHeader(void) { }
	
};


class DELPHICLASS TWindowsXPThemeListView;
class PASCALIMPLEMENTATION TWindowsXPThemeListView : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeListView(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeListView(void) { }
	
};


class DELPHICLASS TWindowsXPThemePushButtonDisabled;
class PASCALIMPLEMENTATION TWindowsXPThemePushButtonDisabled : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemePushButtonDisabled(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemePushButtonDisabled(void) { }
	
};


class DELPHICLASS TWindowsXPThemePushButton;
class PASCALIMPLEMENTATION TWindowsXPThemePushButton : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
private:
	TWindowsXPThemePushButtonDisabled* FDisabled;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
	
public:
	__fastcall virtual TWindowsXPThemePushButton(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString Section);
	__fastcall virtual ~TWindowsXPThemePushButton(void);
	virtual void __fastcall DrawThemeBackground(HDC DC, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
};


class DELPHICLASS TWindowsXPThemeProgress;
class PASCALIMPLEMENTATION TWindowsXPThemeProgress : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeProgress(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeProgress(void) { }
	
};


class DELPHICLASS TWindowsXPThemeScrollBarPart;
class PASCALIMPLEMENTATION TWindowsXPThemeScrollBarPart : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeScrollBarPart(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeScrollBarPart(void) { }
	
};


class DELPHICLASS TWindowsXPThemeScrollBarButton;
class PASCALIMPLEMENTATION TWindowsXPThemeScrollBarButton : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeScrollBarButton(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeScrollBarButton(void) { }
	
};


class DELPHICLASS TWindowsXPThemeScrollBarSizeBox;
class PASCALIMPLEMENTATION TWindowsXPThemeScrollBarSizeBox : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeScrollBarSizeBox(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeScrollBarSizeBox(void) { }
	
};


class DELPHICLASS TWindowsXPThemeScrollBar;
class PASCALIMPLEMENTATION TWindowsXPThemeScrollBar : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeScrollBar(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeScrollBar(void) { }
	
};


class DELPHICLASS TWindowsXPThemeSpinButton;
class PASCALIMPLEMENTATION TWindowsXPThemeSpinButton : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeSpinButton(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeSpinButton(void) { }
	
};


class DELPHICLASS TWindowsXPThemeSpin;
class PASCALIMPLEMENTATION TWindowsXPThemeSpin : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeSpin(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeSpin(void) { }
	
};


class DELPHICLASS TWindowsXPThemeRadioButtonDisabled;
class PASCALIMPLEMENTATION TWindowsXPThemeRadioButtonDisabled : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeRadioButtonDisabled(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeRadioButtonDisabled(void) { }
	
};


class DELPHICLASS TWindowsXPThemeRadioButton;
class PASCALIMPLEMENTATION TWindowsXPThemeRadioButton : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
private:
	TWindowsXPThemeRadioButtonDisabled* FUncheckedDisabled;
	TWindowsXPThemeRadioButtonDisabled* FCheckedDisabled;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
	
public:
	__fastcall virtual TWindowsXPThemeRadioButton(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString Section);
	__fastcall virtual ~TWindowsXPThemeRadioButton(void);
	virtual void __fastcall DrawThemeBackground(HDC DC, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
};


class DELPHICLASS TWindowsXPThemeStatusPane;
class PASCALIMPLEMENTATION TWindowsXPThemeStatusPane : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
public:
	virtual void __fastcall GetThemeBackgroundContentRect(HDC DC, int StateID, const Types::TRect &BoundingRect, /* out */ Types::TRect &ContentRect);
	virtual void __fastcall GetThemeBackgroundExtent(HDC DC, int StateID, const Types::TRect &ContentRect, /* out */ Types::TRect &ExtentRect);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeStatusPane(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeStatusPane(void) { }
	
};


class DELPHICLASS TWindowsXPThemeStatusGripper;
class PASCALIMPLEMENTATION TWindowsXPThemeStatusGripper : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeStatusGripper(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeStatusGripper(void) { }
	
};


class DELPHICLASS TWindowsXPThemeStatus;
class PASCALIMPLEMENTATION TWindowsXPThemeStatus : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeStatus(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeStatus(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTabPart;
class PASCALIMPLEMENTATION TWindowsXPThemeTabPart : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
	
public:
	virtual void __fastcall GetThemeBackgroundContentRect(HDC DC, int StateID, const Types::TRect &BoundingRect, /* out */ Types::TRect &ContentRect);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeTabPart(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTabPart(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTab;
class PASCALIMPLEMENTATION TWindowsXPThemeTab : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeTab(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTab(void) { }
	
};


class DELPHICLASS TWindowsXPThemeToolbarPart;
class PASCALIMPLEMENTATION TWindowsXPThemeToolbarPart : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeToolbarPart(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeToolbarPart(void) { }
	
};


class DELPHICLASS TWindowsXPThemeToolbar;
class PASCALIMPLEMENTATION TWindowsXPThemeToolbar : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeToolbar(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeToolbar(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTrackBarThumb;
class PASCALIMPLEMENTATION TWindowsXPThemeTrackBarThumb : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeTrackBarThumb(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTrackBarThumb(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTrackBarTics;
class PASCALIMPLEMENTATION TWindowsXPThemeTrackBarTics : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
public:
	virtual void __fastcall DrawThemeBackground(HDC DC, int StateID, const Types::TRect &Rect, Types::PRect ClipRect);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeTrackBarTics(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTrackBarTics(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTrackBar;
class PASCALIMPLEMENTATION TWindowsXPThemeTrackBar : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeTrackBar(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTrackBar(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTreeViewGlyph;
class PASCALIMPLEMENTATION TWindowsXPThemeTreeViewGlyph : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeTreeViewGlyph(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTreeViewGlyph(void) { }
	
};


class DELPHICLASS TWindowsXPThemeTreeView;
class PASCALIMPLEMENTATION TWindowsXPThemeTreeView : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeTreeView(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeTreeView(void) { }
	
};


class DELPHICLASS TWindowsXPThemeWindowFrame;
class PASCALIMPLEMENTATION TWindowsXPThemeWindowFrame : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeWindowFrame(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeWindowFrame(void) { }
	
};


class DELPHICLASS TWindowsXPThemeWindowCaption;
class DELPHICLASS TWindowsXPThemeWindowCaptionState;
class PASCALIMPLEMENTATION TWindowsXPThemeWindowCaption : public TWindowsXPThemeWindowFrame
{
	typedef TWindowsXPThemeWindowFrame inherited;
	
private:
	TWindowsXPThemeWindowCaptionState* FActive;
	TWindowsXPThemeWindowCaptionState* FInActive;
	
public:
	__fastcall virtual TWindowsXPThemeWindowCaption(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString Section);
	__fastcall virtual ~TWindowsXPThemeWindowCaption(void);
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &Rect);
};


class PASCALIMPLEMENTATION TWindowsXPThemeWindowCaptionState : public TWindowsXPThemeWindowFrame
{
	typedef TWindowsXPThemeWindowFrame inherited;
	
public:
	__fastcall virtual TWindowsXPThemeWindowCaptionState(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString Section);
	virtual void __fastcall DrawThemeText(HDC DC, int StateID, System::WideChar * Text, int CharCount, unsigned TextFlags, unsigned TextFlags2, const Types::TRect &ARect);
public:
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeWindowCaptionState(void) { }
	
};


class DELPHICLASS TWindowsXPThemeWindowButton;
class PASCALIMPLEMENTATION TWindowsXPThemeWindowButton : public Lmdthemeswindowsxp::TWindowsXPThemePart
{
	typedef Lmdthemeswindowsxp::TWindowsXPThemePart inherited;
	
protected:
	virtual int __fastcall GetStateRectIndex(int StateID);
public:
	/* TWindowsXPThemePart.Create */ inline __fastcall virtual TWindowsXPThemeWindowButton(Lmdthemeswindowsxp::TWindowsXPTheme* Theme, Lmdthemeswindowsxp::TWindowsXPThemePart* Parent, System::UnicodeString ASection) : Lmdthemeswindowsxp::TWindowsXPThemePart(Theme, Parent, ASection) { }
	/* TWindowsXPThemePart.Destroy */ inline __fastcall virtual ~TWindowsXPThemeWindowButton(void) { }
	
};


class DELPHICLASS TWindowsXPThemeWindow;
class PASCALIMPLEMENTATION TWindowsXPThemeWindow : public Lmdthemeswindowsxp::TWindowsXPTheme
{
	typedef Lmdthemeswindowsxp::TWindowsXPTheme inherited;
	
public:
	__fastcall virtual TWindowsXPThemeWindow(Lmdthemesgeneral::TThemeManager* Manager);
public:
	/* TTheme.Destroy */ inline __fastcall virtual ~TWindowsXPThemeWindow(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdthemeswindowsxpparts */
using namespace Lmdthemeswindowsxpparts;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthemeswindowsxppartsHPP
