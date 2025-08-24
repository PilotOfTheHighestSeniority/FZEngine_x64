// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elvclutils.pas' rev: 20.00

#ifndef ElvclutilsHPP
#define ElvclutilsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Multimon.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Registry.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Clipbrd.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdinprochookapi.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elvclutils
{
//-- type declarations -------------------------------------------------------
struct TBlendFunction
{
	
public:
	System::Byte BlendOp;
	System::Byte BlendFlags;
	System::Byte SourceConstantAlpha;
	System::Byte AlphaFormat;
};


typedef _GRADIENT_RECT *PGradientRect;

typedef _GRADIENT_RECT TGradientRect;

typedef BOOL __stdcall (*TAlphaBlend)(HDC hdcDest, int nXOriginDest, int nYOriginDest, int nWidthDest, int nHeightDest, HDC hdcSrc, int nXOriginSrc, int nYOriginSrc, int nWidthSrc, int nHeightSrc, int blendFunction);

#pragma option push -b-
enum TElLinkCtlPos { lcpLeftTop, lcpLeftBottom, lcpLeftCenter, lcpTopLeft, lcpTopRight, lcpTopCenter, lcpRightTop, lcpRightBottom, lcpRightCenter, lcpBottomLeft, lcpBottomRight, lcpBottomCenter };
#pragma option pop

#pragma option push -b-
enum TElFlatBorderType { fbtFlat, fbtSunken, fbtSunkenInner, fbtSunkenOuter, fbtRaised, fbtRaisedInner, fbtRaisedOuter, fbtBump, fbtBigBump, fbtEtched, fbtFramed, fbtLine, fbtLineBorder, fbtNone, fbtColorLineBorder };
#pragma option pop

typedef Lmdgraph::TLMDTextDrawType TElTextDrawType;

#pragma option push -b-
enum TTaskbarEdge { tbeBottom, tbeLeft, tbeTop, tbeRight };
#pragma option pop

#pragma option push -b-
enum TElTextCase { etcNoChange, etcUppercase, etcLowercase };
#pragma option pop

#pragma option push -b-
enum TElGradientEdge { egeTopLeft, egeTopRight, egeBottomLeft, egeBottomRight };
#pragma option pop

typedef void * PtrToPixel;

class DELPHICLASS TElReader;
class PASCALIMPLEMENTATION TElReader : public Classes::TReader
{
	typedef Classes::TReader inherited;
	
public:
	void __fastcall ReadPropertyFix(Classes::TPersistent* AInstance);
	void __fastcall FakeDefineProperty(Classes::TFiler* Filer);
	HIDESBASE void __fastcall SkipValue(void);
	void __fastcall FakeValue(Classes::TReader* Reader);
	void __fastcall FakeInteger(Classes::TReader* Reader);
	void __fastcall FakeBoolean(Classes::TReader* Reader);
	void __fastcall FakeStr(Classes::TReader* Reader);
	void __fastcall FakeIdent(Classes::TReader* Reader);
public:
	/* TReader.Destroy */ inline __fastcall virtual ~TElReader(void) { }
	
public:
	/* TFiler.Create */ inline __fastcall TElReader(Classes::TStream* Stream, int BufSize) : Classes::TReader(Stream, BufSize) { }
	
};


class DELPHICLASS TElDisplayOptions;
class PASCALIMPLEMENTATION TElDisplayOptions : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	bool FEnabled;
	Graphics::TColor FTextColor;
	Graphics::TColor FBkColor;
	Classes::TNotifyEvent FOnChange;
	
protected:
	virtual void __fastcall Changed(void);
	virtual void __fastcall TriggerOnChange(void);
	virtual void __fastcall SetBkColor(const Graphics::TColor Value);
	virtual void __fastcall SetEnabled(const bool Value);
	virtual void __fastcall SetTextColor(const Graphics::TColor Value);
	
public:
	__fastcall TElDisplayOptions(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	
__published:
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=0};
	__property Graphics::TColor BkColor = {read=FBkColor, write=SetBkColor, default=-16777211};
	__property Graphics::TColor TextColor = {read=FTextColor, write=SetTextColor, default=-16777208};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElDisplayOptions(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
static const ShortInt MOUSE_WHEEL_DELTA = 0x78;
static const Word WM_UPDATESBFRAME = 0x912;
static const Word EL_SETTINGCHANGE = 0x913;
static const Word SC_DRAGMOVE = 0xf012;
static const int DT_ELCUSTOMDRAW = 0x10000000;
extern PACKAGE unsigned ParentControlRepaintedMessage;
extern PACKAGE Lmdgraph::TLMDBorderSides AllBorderSides;
extern PACKAGE StaticArray<unsigned, 2> smXEdge;
extern PACKAGE StaticArray<unsigned, 2> smYEdge;
extern PACKAGE Controls::TCursor WaitCursor;
extern PACKAGE System::WideChar __fastcall GetTimeAMChar(void);
extern PACKAGE System::WideChar __fastcall GetTimePMChar(void);
extern PACKAGE void __fastcall RotateBitmap(const Graphics::TBitmap* ASource, /* out */ Graphics::TBitmap* &ADest, double AAngle)/* overload */;
extern PACKAGE void __fastcall RotateBitmap(const Graphics::TBitmap* ASource, /* out */ Graphics::TBitmap* &ADest, double AAngle, const Types::TPoint &AOldCenter, Types::TPoint &ANewCenter)/* overload */;
extern PACKAGE Graphics::TColor __fastcall ColorLighter(const Graphics::TColor Color, const System::Byte Percent);
extern PACKAGE Graphics::TColor __fastcall ColorDarker(const Graphics::TColor OriginalColor, const System::Byte Percent);
extern PACKAGE int __fastcall IncColor(const Graphics::TColor Color, int RInc, int GInc, int BInc);
extern PACKAGE Graphics::TColor __fastcall InvertColor(Graphics::TColor aColor);
extern PACKAGE Types::TRect __fastcall GetWorkSpaceRect();
extern PACKAGE int __fastcall GetWorkSpaceTop(void);
extern PACKAGE int __fastcall GetWorkSpaceLeft(void);
extern PACKAGE int __fastcall GetWorkSpaceBottom(void);
extern PACKAGE int __fastcall GetWorkSpaceRight(void);
extern PACKAGE Types::TRect __fastcall GetDesktopRect();
extern PACKAGE int __fastcall GetDesktopTop(void);
extern PACKAGE int __fastcall GetDesktopLeft(void);
extern PACKAGE int __fastcall GetDesktopBottom(void);
extern PACKAGE int __fastcall GetDesktopRight(void);
extern PACKAGE void __fastcall RepaintControlBorder(HWND Wnd);
extern PACKAGE void __fastcall MinimizeToTray(HWND Wnd);
extern PACKAGE Types::TRect __fastcall GetSysTrayRect();
extern PACKAGE Types::TRect __fastcall GetTaskbarRect();
extern PACKAGE TTaskbarEdge __fastcall GetTaskbarEdge(void);
extern PACKAGE int __fastcall GetKeybTimes(int TimeKind);
extern PACKAGE void __fastcall GradientFillEx(HDC DC, const Types::TRect &DCRect, const Types::TRect &R, const Types::TPoint &Origin, Graphics::TColor StartColor, Graphics::TColor EndColor, int Steps, bool Vertical);
extern PACKAGE void __fastcall GradientFill(HDC DC, const Types::TRect &R, Graphics::TColor StartColor, Graphics::TColor EndColor, int Steps, bool Vertical);
extern PACKAGE void __fastcall GradientEdge(HDC DC, const Types::TRect &R, Graphics::TColor StartColor, Graphics::TColor EndColor, int Steps, TElGradientEdge Edge, bool Rounded);
extern PACKAGE bool __fastcall RectsIntersect(const Types::TRect &R1, const Types::TRect &R2);
extern PACKAGE bool __fastcall RectVisible(Graphics::TCanvas* Canvas, const Types::TRect &R);
extern PACKAGE Controls::TWinControl* __fastcall FindVCLChild(Controls::TWinControl* Control, HWND ChildHandle);
extern PACKAGE void __fastcall DrawTransparentBitmapEx(HDC DC, Graphics::TBitmap* Bitmap, int X, int Y, const Types::TRect &Src, Graphics::TColor Transparent);
extern PACKAGE void __fastcall DrawTypedTextW(Graphics::TCanvas* Canvas, const Types::TRect &Bounds, System::WideString Text, int Flags, Lmdgraph::TLMDTextDrawType DrawType);
extern PACKAGE void __fastcall DrawTypedText(Graphics::TCanvas* Canvas, const Types::TRect &Bounds, System::UnicodeString Text, int Flags, Lmdgraph::TLMDTextDrawType DrawType);
extern PACKAGE void __fastcall Draw3dRectEx(HDC DC, int x, int y, int cx, int cy, unsigned clrTopLeft, unsigned clrBottomRight, Lmdgraph::TLMDBorderSides BorderSides);
extern PACKAGE void __fastcall Draw3dBorder(HDC DC, const Types::TRect &rc, Graphics::TColor nColor1, Graphics::TColor nColor2, Graphics::TColor nColor3, Graphics::TColor nColor4);
extern PACKAGE int __fastcall RGBtoHLS(int rgbc);
extern PACKAGE int __fastcall HLStoRGB(int hlsc);
extern PACKAGE int __fastcall HLS(System::Word H, System::Word L, System::Word S);
extern PACKAGE void __fastcall DrawButtonFrameEx3(HDC DC, const Types::TRect &rc, bool Focused, bool Pushed, Graphics::TColor ButtonColor, bool Thin, Lmdgraph::TLMDBorderSides BorderSides);
extern PACKAGE void __fastcall DrawButtonFrame(HDC DC, const Types::TRect &rc, bool Focused, bool Pushed);
extern PACKAGE void __fastcall DrawButtonFrameEx2(HDC DC, const Types::TRect &rc, bool Focused, bool Pushed, Graphics::TColor ButtonColor, bool Thin, Graphics::TColor clrHighlight, Graphics::TColor clrDkShadow, Graphics::TColor clrFace, Graphics::TColor clrShadow, Lmdgraph::TLMDBorderSides BorderSides);
extern PACKAGE void __fastcall DrawFlatFrameEx2(HDC DC, const Types::TRect &R, Graphics::TColor Color, Graphics::TColor BkColor, bool Focused, bool Enabled, Lmdgraph::TLMDBorderSides BorderSides, TElFlatBorderType BorderType, Graphics::TColor Color1, Graphics::TColor Color2, Graphics::TColor Color3, Graphics::TColor Color4, Graphics::TColor Color5);
extern PACKAGE void __fastcall DrawFlatFrameEx(HDC DC, const Types::TRect &R, Graphics::TColor BkColor, bool Focused, bool Enabled);
extern PACKAGE Types::TRect __fastcall DrawFlatFrame(HDC DC, const Types::TRect &R, Graphics::TColor BkColor, bool Focused);
extern PACKAGE Types::TRect __fastcall DrawFlatFrame2(HDC DC, const Types::TRect &R, Graphics::TColor BkColor, bool Focused, Lmdgraph::TLMDBorderSides BorderSides);
extern PACKAGE void __fastcall TiledPaint(Graphics::TCanvas* Canvas, Graphics::TBitmap* Bitmap, const Types::TRect &Rect)/* overload */;
extern PACKAGE void __fastcall TiledPaint(HDC ADC, Graphics::TBitmap* Bitmap, const Types::TRect &Rect)/* overload */;
extern PACKAGE int __fastcall HitTest(const Types::TRect &R, const Types::TPoint &Pt, int CornerSize, int BorderSize);
extern PACKAGE HWND __fastcall GetTopWindowHandle(HWND Child);
extern PACKAGE Controls::TControl* __fastcall GetTopOwnerControl(Classes::TComponent* Component);
extern PACKAGE Classes::TComponent* __fastcall GetComponentByName(Classes::TComponent* AOwner, System::UnicodeString AName);
extern PACKAGE Classes::TComponent* __fastcall GetRootComponent(Classes::TComponent* Component);
extern PACKAGE void __fastcall StartWait(void);
extern PACKAGE void __fastcall StopWait(void);
extern PACKAGE void __fastcall DrawFlatScrollbarThumb(HDC DC, const Types::TRect &rc, bool Focused);
extern PACKAGE bool __fastcall AlphaBlend(HDC hdcDest, int nXOriginDest, int nYOriginDest, int nWidthDest, int nHeightDest, HDC hdcSrc, int nXOriginSrc, int nYOriginSrc, int nWidthSrc, int nHeightSrc, System::Byte SourceConstantAlpha, System::Byte srcAlpha);
extern PACKAGE Types::TRect __fastcall DrawFlatScrollbars(HWND Wnd, HDC DC, const Types::TRect &Rect, bool Focused, Stdctrls::TScrollStyle ScrollBars, bool DragHorz, bool DragVert, bool IsControl, int Style, int ExStyle);
extern PACKAGE void __fastcall DrawFlatScrollBarEx(HWND Wnd, HDC DC, const Types::TRect &Rect, int nType, bool bScrollbarCtrl, bool Dragging, bool Focused, Graphics::TColor BkColor, Graphics::TColor DitherColor, Graphics::TColor ButtonColor, Graphics::TColor ArrowColor, Graphics::TColor HotButtonColor, bool DrawFrames, bool DitherBack);
extern PACKAGE void __fastcall DrawFlatScrollBarsEx(HWND Wnd, HDC DC, const Types::TRect &Rect, bool Focused, Stdctrls::TScrollStyle ScrollBars, bool DragHorz, bool DragVert, bool IsControl, Graphics::TColor BkColor, Graphics::TColor DitherColor, Graphics::TColor ButtonColor, Graphics::TColor ArrowColor, Graphics::TColor HotButtonColor, bool DrawFrames, bool DitherBack);
extern PACKAGE Types::TRect __fastcall DrawBevel(HDC DC, const Types::TRect &R, Graphics::TColor Color1, Graphics::TColor Color2, Lmdgraph::TLMDBorderSides Sides);
extern PACKAGE void __fastcall AlphaCopyRect(HDC DestDC, const Types::TRect &Dest, HDC SourceDC, const Types::TRect &Source, System::Byte AlphaLevel, bool UseAlphaLevel);
extern PACKAGE void __fastcall AlphaCopyRect2(HDC DestDC, const Types::TRect &Dest, HDC SourceDC, const Types::TRect &Source, Graphics::TBitmap* Mask, System::Byte AlphaLevel);
extern PACKAGE bool __fastcall IsAlphaEmpty(Graphics::TBitmap* bmp);
extern PACKAGE void __fastcall ClearAlpha(Graphics::TBitmap* &bmp);
extern PACKAGE void __fastcall AlphaFillRect(Graphics::TCanvas* Canvas, const Types::TRect &ARect, Graphics::TColor Color, System::Byte AlphaLevel);
extern PACKAGE int __fastcall DrawTextW(HDC hDC, System::WideChar * lpString, int nCount, Types::TRect &lpRect, unsigned uFormat);
extern PACKAGE HPEN __fastcall GetSysColorPen(unsigned Color);
extern PACKAGE void __fastcall DrawFocus(Graphics::TCanvas* Canvas, const Types::TRect &R);
extern PACKAGE bool __fastcall Win2KHideUIState(void);
extern PACKAGE bool __fastcall ModalFormVisible(void);
extern PACKAGE int __fastcall ShiftStateToKeyData(Classes::TShiftState Shift);
extern PACKAGE void __fastcall DrawEdge(HDC DC, Types::TRect &RC, unsigned edge, unsigned grfFlags);
extern PACKAGE void __fastcall DrawEdgeEx(HDC DC, Types::TRect &RC, unsigned edge, unsigned grfFlags, Graphics::TColor Color1, Graphics::TColor Color2, Graphics::TColor Color3, Graphics::TColor Color4);
extern PACKAGE TElReader* __fastcall GetElReader(void);
extern PACKAGE System::UnicodeString __fastcall DWordToStr(unsigned Value);
extern PACKAGE bool __fastcall IsAnyBitsInOwnerDrawState(const Windows::TOwnerDrawState State, const System::Word Bits);
extern PACKAGE int __fastcall GetScrollBarPos(unsigned hWnd, int BarFlag);
extern PACKAGE int __fastcall ElFileOpen(const Lmdtypes::TLMDString FileName, unsigned Mode);
extern PACKAGE int __fastcall ElFileCreate(const Lmdtypes::TLMDString FileName);

}	/* namespace Elvclutils */
using namespace Elvclutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElvclutilsHPP
