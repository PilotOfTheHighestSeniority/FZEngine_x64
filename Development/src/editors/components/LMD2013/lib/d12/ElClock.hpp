// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elclock.pas' rev: 20.00

#ifndef ElclockHPP
#define ElclockHPP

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
#include <Extctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmddateutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elclock
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElClockMode { cmAnalog, cmDigital };
#pragma option pop

#pragma option push -b-
enum TElClockStyle { csSimple, csWin95 };
#pragma option pop

class DELPHICLASS TElClockHand;
class PASCALIMPLEMENTATION TElClockHand : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Graphics::TColor FColor;
	Classes::TNotifyEvent FOnChange;
	System::Byte FThick;
	bool FVisible;
	void __fastcall SetColor(Graphics::TColor aColor);
	void __fastcall SetThickness(System::Byte aValue);
	void __fastcall SetVisible(bool aBool);
	
protected:
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall TElClockHand(void);
	
__published:
	__property Graphics::TColor Color = {read=FColor, write=SetColor, default=0};
	__property bool Visible = {read=FVisible, write=SetVisible, default=1};
	__property System::Byte Thickness = {read=FThick, write=SetThickness, default=2};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TElClockHand(void) { }
	
};


class DELPHICLASS TElClock;
class PASCALIMPLEMENTATION TElClock : public Elpanel::TElPanel
{
	typedef Elpanel::TElPanel inherited;
	
protected:
	Graphics::TBitmap* FMemBitmap;
	bool FNeedBmpPaint;
	bool FTimerPaused;
	System::TDateTime FStartTime;
	System::TDateTime FPauseTime;
	bool FIsTimer;
	bool FTimerActive;
	bool FShowDate;
	bool FShowHint;
	Extctrls::TTimer* FTimer;
	_TIME_ZONE_INFORMATION FTZone;
	bool FLocal;
	bool FSeconds;
	bool FAMPM;
	System::UnicodeString FCaption;
	bool FUseBias;
	int FBias;
	bool FShowWeekDay;
	bool FUseCustomFormat;
	System::UnicodeString FCustomFormat;
	bool FShowDaysInTimer;
	bool FCountdownActive;
	Classes::TNotifyEvent FOnCountdownDone;
	Classes::TNotifyEvent FOnCountdownTick;
	bool FCountdownPaused;
	int FCountdownTime;
	int FSaveCDTime;
	bool FIsCountdown;
	Lmdtypes::TLMDString FDummyStr;
	TElClockMode FClockMode;
	bool FIsPainting;
	TElClockHand* FHourHand;
	TElClockHand* FMinuteHand;
	TElClockHand* FSecondHand;
	int FSecMode;
	int FOldSec;
	Graphics::TPen* FCirclePen;
	bool FShowSecCircle;
	TElClockStyle FStyle;
	StaticArray<Graphics::TColor, 4> FFaceColors;
	System::TDateTime FDT;
	bool FResizing;
	virtual void __fastcall Loaded(void);
	void __fastcall SetCirclePen(Graphics::TPen* Value);
	void __fastcall SetShowSeconds(bool Value);
	void __fastcall GetChange(System::TObject* Sender);
	Graphics::TColor __fastcall GetFaceColors(int anIndex);
	void __fastcall SetFaceColors(int anIndex, Graphics::TColor aColor);
	void __fastcall SetIsCountdown(bool newValue);
	void __fastcall SetCountdownTime(int newValue);
	void __fastcall SetCountdownPaused(bool newValue);
	void __fastcall SetCountdownActive(bool newValue);
	void __fastcall SetShowDaysInTimer(bool newValue);
	void __fastcall SetUseCustomFormat(bool newValue);
	void __fastcall SetCustomFormat(System::UnicodeString newValue);
	void __fastcall SetShowWeekDay(bool newValue);
	void __fastcall SetUseBias(bool newValue);
	void __fastcall SetBias(int newValue);
	bool __fastcall GetTimer(void);
	void __fastcall SetTimer(bool value);
	void __fastcall OnTimer(System::TObject* Sender);
	HIDESBASE MESSAGE void __fastcall WMMouseMove(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonDown(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMLButtonUp(Messages::TWMMouse &Msg);
	HIDESBASE MESSAGE void __fastcall WMEnterSizeMove(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMExitSizeMove(Messages::TMessage &Message);
	void __fastcall SetShowDate(bool newValue);
	HIDESBASE void __fastcall SetShowHint(bool newValue);
	void __fastcall SetIsTimer(bool newValue);
	System::TDateTime __fastcall GetTimeElapsed(void);
	void __fastcall SetTimerActive(bool newValue);
	void __fastcall SetTimerPaused(bool newValue);
	void __fastcall CreateTimer(void);
	void __fastcall PaintBorders(Graphics::TCanvas* Canvas, Types::TRect &R);
	virtual void __fastcall Paint(void);
	void __fastcall DigitalPaint(void);
	void __fastcall PaintHands(Graphics::TBitmap* ABitmap);
	void __fastcall AnalogPaint(void);
	void __fastcall PaintSmallScale(Graphics::TCanvas* ACanvas, const Types::TPoint &p1, const Types::TPoint &p2);
	void __fastcall PaintNormalScale(Graphics::TCanvas* ACanvas, const Types::TPoint &p1, const Types::TPoint &p2);
	void __fastcall InheritedPaint(void);
	virtual void __fastcall TriggerCountdownDoneEvent(void);
	virtual void __fastcall TriggerCountdownTickEvent(void);
	void __fastcall SetStyle(TElClockStyle Value);
	virtual bool __fastcall CanAutoSize(int &NewWidth, int &NewHeight);
	DYNAMIC void __fastcall Resize(void);
	void __fastcall SetClockMode(TElClockMode Value);
	
public:
	__fastcall virtual TElClock(Classes::TComponent* AOwner);
	__fastcall virtual ~TElClock(void);
	virtual void __fastcall Kick(void);
	virtual void __fastcall GetTime(_SYSTEMTIME &Time);
	void __fastcall ResetTimer(void);
	__property System::TDateTime TimeElapsed = {read=GetTimeElapsed};
	__property _TIME_ZONE_INFORMATION TimeZone = {read=FTZone, write=FTZone};
	__property System::TDateTime DT = {read=FDT};
	
__published:
	__property Lmdtypes::TLMDString Caption = {read=FDummyStr};
	__property bool LocalTime = {read=FLocal, write=FLocal, default=1};
	__property bool ShowWeekDay = {read=FShowWeekDay, write=SetShowWeekDay, default=0};
	__property bool ShowSeconds = {read=FSeconds, write=SetShowSeconds, default=1};
	__property bool ShowDate = {read=FShowDate, write=SetShowDate, default=0};
	__property bool AM_PM = {read=FAMPM, write=FAMPM, default=0};
	__property bool Labels = {read=FShowHint, write=SetShowHint, default=0};
	__property bool UseBias = {read=FUseBias, write=SetUseBias, default=0};
	__property int Bias = {read=FBias, write=SetBias, default=0};
	__property bool UseCustomFormat = {read=FUseCustomFormat, write=SetUseCustomFormat, default=0};
	__property System::UnicodeString CustomFormat = {read=FCustomFormat, write=SetCustomFormat};
	__property bool ShowSecCircle = {read=FShowSecCircle, write=FShowSecCircle, default=0};
	__property TElClockMode ClockMode = {read=FClockMode, write=SetClockMode, default=1};
	__property TElClockStyle ClockStyle = {read=FStyle, write=SetStyle, default=1};
	__property bool IsTimer = {read=FIsTimer, write=SetIsTimer, default=0};
	__property bool TimerActive = {read=FTimerActive, write=SetTimerActive, default=0};
	__property bool TimerPaused = {read=FTimerPaused, write=SetTimerPaused, default=0};
	__property bool ShowDaysInTimer = {read=FShowDaysInTimer, write=SetShowDaysInTimer, default=0};
	__property bool IsCountdown = {read=FIsCountdown, write=SetIsCountdown, default=0};
	__property int CountdownTime = {read=FCountdownTime, write=SetCountdownTime, default=0};
	__property bool CountdownActive = {read=FCountdownActive, write=SetCountdownActive, default=0};
	__property bool CountdownPaused = {read=FCountdownPaused, write=SetCountdownPaused, default=0};
	__property bool UseTimer = {read=GetTimer, write=SetTimer, default=1};
	__property Classes::TNotifyEvent OnCountdownDone = {read=FOnCountdownDone, write=FOnCountdownDone};
	__property Classes::TNotifyEvent OnCountdownTick = {read=FOnCountdownTick, write=FOnCountdownTick};
	__property Graphics::TColor ColorSmallTick = {read=GetFaceColors, write=SetFaceColors, index=0, default=16777215};
	__property Graphics::TColor ColorSmallTickShade = {read=GetFaceColors, write=SetFaceColors, index=1, default=-16777200};
	__property Graphics::TColor ColorBigTick = {read=GetFaceColors, write=SetFaceColors, index=2, default=16776960};
	__property Graphics::TColor ColorBigTickShade = {read=GetFaceColors, write=SetFaceColors, index=3, default=0};
	__property TElClockHand* HourHand = {read=FHourHand, write=FHourHand, stored=true};
	__property TElClockHand* MinuteHand = {read=FMinuteHand, write=FMinuteHand, stored=true};
	__property TElClockHand* SecondHand = {read=FSecondHand, write=FSecondHand, stored=true};
	__property Graphics::TPen* SecondCircle = {read=FCirclePen, write=SetCirclePen};
	__property Align;
	__property Alignment = {default=2};
	__property BevelInner = {default=1};
	__property BevelOuter = {default=2};
	__property BevelWidth = {default=1};
	__property BorderWidth = {default=0};
	__property BorderStyle = {default=0};
	__property Color = {default=-16777201};
	__property Ctl3D;
	__property Cursor = {default=0};
	__property Font;
	__property Hint;
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property OnClick;
	__property OnDblClick;
	__property OnMouseMove;
	__property OnMouseDown;
	__property OnMouseUp;
	__property OnDragOver;
	__property OnDragDrop;
	__property OnEndDrag;
	__property OnStartDrag;
	__property OnResize;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockOrientation;
	__property Floating;
	__property BevelKind = {default=0};
	__property DoubleBuffered = {default=0};
	__property DragKind = {default=0};
public:
	/* TWinControl.CreateParented */ inline __fastcall TElClock(HWND ParentWindow) : Elpanel::TElPanel(ParentWindow) { }
	
};


struct TShortTZ;
typedef TShortTZ *PShortTZ;

#pragma pack(push,1)
struct TShortTZ
{
	
public:
	int Bias;
	int StandardBias;
	int DayLightBias;
	System::Word wReserved1;
	System::Word StdMonth;
	System::Word StdDayOfWeek;
	System::Word StdDay;
	System::Word StdHour;
	System::Word StdMinute;
	System::Word StdSecond;
	System::Word wReserved2;
	System::Word wReserved3;
	System::Word DLMonth;
	System::Word DLDayOfWeek;
	System::Word DLDay;
	System::Word DLHour;
	System::Word DLMinute;
	System::Word DLSecond;
	System::Word wReserved4;
};
#pragma pack(pop)


struct TTimeZoneInfo;
typedef TTimeZoneInfo *PTimeZoneInfo;

struct TTimeZoneInfo
{
	
public:
	System::UnicodeString KeyName;
	System::UnicodeString DisplayName;
	System::UnicodeString DltName;
	System::UnicodeString StdName;
	System::UnicodeString MapID;
	_TIME_ZONE_INFORMATION TimeZone;
	TShortTZ STimeZone;
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool FDL;
extern PACKAGE Lmdobjectlist::TLMDObjectList* SysTimeZones;
extern PACKAGE void __fastcall ShortTZToTimeZoneInfo(const TShortTZ &ShortTZ, TTimeZoneInfo &TZInfo);
extern PACKAGE System::UnicodeString __fastcall TranslateTZDate(const _SYSTEMTIME &ADate);
extern PACKAGE bool __fastcall RetrieveTimeZoneInfo(Lmdobjectlist::TLMDObjectList* TimeZoneInfoList);

}	/* namespace Elclock */
using namespace Elclock;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElclockHPP
