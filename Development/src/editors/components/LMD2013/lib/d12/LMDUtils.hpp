// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdutils.pas' rev: 20.00

#ifndef LmdutilsHPP
#define LmdutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdutils
{
//-- type declarations -------------------------------------------------------
//-- var, const, procedure ---------------------------------------------------
extern PACKAGE BOOL __stdcall LMDAlphaBlend(HDC DC, int p2, int p3, int p4, int p5, HDC DC6, int p7, int p8, int p9, int p10, _BLENDFUNCTION p11);
extern PACKAGE BOOL __stdcall LMDTransparentBlt(HDC DC, int p2, int p3, int p4, int p5, HDC DC6, int p7, int p8, int p9, int p10, unsigned p11);
extern PACKAGE void __fastcall LMDDrawTriangle(Graphics::TCanvas* aCanvas, int x, int y, int size, Graphics::TColor Col, bool Down, bool Enabled);
extern PACKAGE bool __fastcall LMDIsTrueTypeFont(Graphics::TFont* aFont);
extern PACKAGE bool __fastcall LMDIsTrueTypeFontCheck(Graphics::TCanvas* aCanvas);
extern PACKAGE int __fastcall LMDGetFontHeight(Graphics::TFont* aFont);
extern PACKAGE bool __fastcall LMDIsChild(Controls::TControl* Parent, Controls::TControl* Child);
extern PACKAGE void __fastcall LMDSetEnabledState(Controls::TWinControl* Container, bool aValue);
extern PACKAGE BOOL __fastcall LMDInvalidateRect(HWND hWnd, const Types::TRect &lpRect, BOOL bErase);
extern PACKAGE void __fastcall LMDLoadCustomColorFromIniFile(const System::UnicodeString filename, const System::UnicodeString Section, Classes::TStrings* aList);
extern PACKAGE void __fastcall LMDLoadCustomColorList(System::TObject* IniFile, const System::UnicodeString Section, Classes::TStrings* aList);
extern PACKAGE void __fastcall LMDSaveCustomColorList(System::TObject* IniFile, const System::UnicodeString Section, Classes::TStrings* aList);
extern PACKAGE void __fastcall LMDSaveCustomColorToIniFile(const System::UnicodeString Filename, const System::UnicodeString Section, Classes::TStrings* aList);
extern PACKAGE HWND __fastcall LMDAllocateHWND(System::TObject* Obj, Lmdtypes::TLMDWndMethod WndMethod)/* overload */;
extern PACKAGE HWND __fastcall LMDAllocateHWND(System::TObject* Obj, Lmdtypes::TLMDWndMethod WndMethod, System::UnicodeString AWindowClass, System::UnicodeString AWindowName)/* overload */;
extern PACKAGE void __fastcall LMDDeallocateHWND(HWND Wnd);
extern PACKAGE void __fastcall LMDActivatePrevInstance(void);
extern PACKAGE bool __fastcall LMDSetForegroundWindow(unsigned HWnd);
extern PACKAGE void __fastcall LMDWait(unsigned ms);
extern PACKAGE Controls::TModalResult __fastcall LMDCenterChild(Forms::TCustomForm* frmParent, Forms::TCustomForm* frmchild, bool flag = true);
extern PACKAGE void __fastcall LMDCenterForm(Forms::TCustomForm* frm);
extern PACKAGE void __fastcall LMDCenterChildWindow(HWND Parent, HWND Child, bool AtTop);
extern PACKAGE void __fastcall LMDCenterWindow(HWND Wnd, bool AtTop = false);
extern PACKAGE void __fastcall LMDPositionWindow(HWND Wnd, const Types::TRect &aRect, Lmdclass::TLMDDlgPosition APos, bool AtTop);
extern PACKAGE Types::TRect __fastcall LMDDlgGetTargetRect(Lmdclass::TLMDDlgPosRel aRel);
extern PACKAGE Controls::TModalResult __fastcall LMDShowModal(Forms::TFormClass aClass, Classes::TComponent* owner);
extern PACKAGE void __fastcall LMDExplodeForm(Forms::TCustomForm* aForm);
extern PACKAGE void __fastcall LMDExplodeFormExt(Forms::TCustomForm* aForm, int X, int Y, int Steps, int Delay);
extern PACKAGE Forms::TForm* __fastcall LMDGetOwnerForm(Classes::TComponent* Component);
extern PACKAGE Controls::TWinControl* __fastcall LMDGetOwnerFrameForm(Classes::TComponent* Component);
extern PACKAGE void __fastcall LMDExplodeForm2(Forms::TCustomForm* aForm);
extern PACKAGE void __fastcall LMDExplodeFormExt2(Forms::TCustomForm* aForm, int X, int Y, int Steps, int smWidth, int smHeight, int Delay, bool flag);
extern PACKAGE bool __fastcall LMDHasClipboardFormat(unsigned Handle, int Index);
extern PACKAGE System::UnicodeString __fastcall LMDGetClipboardFormatName(int AFormat);
extern PACKAGE int __fastcall LMDGetClipboardFormatIndex(const System::UnicodeString FormatName);
extern PACKAGE System::UnicodeString __fastcall LMDConvertVCLHint(const Lmdtypes::TLMDString Hint);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDConvertUnicodeHint(const System::UnicodeString AHint);
extern PACKAGE System::WideString __fastcall LMDWideGetShortHint(System::WideString Hint);
extern PACKAGE void __fastcall LMDConvertVCLHintShow(const System::UnicodeString InHint, const Lmdtypes::TLMDString FHint, Controls::TCMHintShow &Message);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDConvertBreaksFormat(Lmdtypes::TLMDString Text);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDGetTextFromClipBoard();
extern PACKAGE void __fastcall LMDCopyTextToClipboard(Lmdtypes::TLMDString aText, bool aConvertBreaksFmt = false);

}	/* namespace Lmdutils */
using namespace Lmdutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdutilsHPP
