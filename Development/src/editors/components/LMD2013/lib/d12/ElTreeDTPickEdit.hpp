// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreedtpickedit.pas' rev: 20.00

#ifndef EltreedtpickeditHPP
#define EltreedtpickeditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eldtpick.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreedtpickedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElTreeInplaceDateTimePicker;
class PASCALIMPLEMENTATION TElTreeInplaceDateTimePicker : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetShowPopupCalendar(bool Value);
	bool __fastcall GetShowPopupCalendar(void);
	void __fastcall SetShowCalendarClock(bool Value);
	bool __fastcall GetShowCalendarClock(void);
	void __fastcall SetFormat(Eldtpick::TElDatePickerFormat Value);
	Eldtpick::TElDatePickerFormat __fastcall GetFormat(void);
	
protected:
	bool FIgnoreKillFocus;
	virtual void __fastcall AdjustBounds(void);
	Eldtpick::TElDateTimePicker* __fastcall GetEditor(void);
	void __fastcall CalDropDown(System::TObject* Sender);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceDateTimePicker(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceDateTimePicker(void);
	__property Eldtpick::TElDateTimePicker* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property Font;
	__property bool ShowPopupCalendar = {read=GetShowPopupCalendar, write=SetShowPopupCalendar, stored=true, nodefault};
	__property Eldtpick::TElDatePickerFormat Format = {read=GetFormat, write=SetFormat, stored=true, nodefault};
	__property bool CalendarShowClock = {read=GetShowCalendarClock, write=SetShowCalendarClock, stored=true, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreedtpickedit */
using namespace Eltreedtpickedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreedtpickeditHPP
