// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdunicodecontrol.pas' rev: 20.00

#ifndef LmdunicodecontrolHPP
#define LmdunicodecontrolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdunicodecontrol
{
//-- type declarations -------------------------------------------------------
typedef Controls::THintWindow TLMDHintWindow;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDCreateControlHandle(Controls::TWinControl* AControl, const Controls::TCreateParams &AParams, const Lmdtypes::TLMDString AStdClassName);
extern PACKAGE void __fastcall LMDCreateMDIWindowHandle(Controls::TWinControl* AControl, const Controls::TCreateParams &AParams, const Lmdtypes::TLMDString AStdClassName);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDGetControlText(Controls::TControl* AControl);
extern PACKAGE void __fastcall LMDSetControlText(Controls::TControl* AControl, const Lmdtypes::TLMDString AValue);
extern PACKAGE System::WideChar __fastcall LMDGetCharFromMsg(const Messages::TWMKey &AMessage);
extern PACKAGE void __fastcall LMDDefineUnicodeProperties(const Classes::TFiler* AFiler, const Classes::TPersistent* AInstance);
extern PACKAGE int __fastcall LMDSendMessage(HWND hWnd, unsigned Msg, int wParam, int lParam);
extern PACKAGE void __fastcall LMDTextRect(Graphics::TCanvas* ACanvas, const Types::TRect &Rect, int X, int Y, const Lmdtypes::TLMDString Text);

}	/* namespace Lmdunicodecontrol */
using namespace Lmdunicodecontrol;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdunicodecontrolHPP
