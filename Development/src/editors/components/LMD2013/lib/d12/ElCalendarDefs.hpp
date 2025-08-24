// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elcalendardefs.pas' rev: 20.00

#ifndef ElcalendardefsHPP
#define ElcalendardefsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elcalendardefs
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElCalendarCellType { cctDayName, cctWeekNum, cctToday, cctOtherMonth, cctWeekEnd, cctInPeriod, cctHoliday, cctEmpty, cctSelected };
#pragma option pop

typedef Set<TElCalendarCellType, cctDayName, cctSelected>  TElCalendarCellTypes;

typedef void __fastcall (__closure *TBeforeCellDrawEvent)(System::TObject* Sender, Graphics::TCanvas* Canvas, int RowNum, int ColNum, System::TDateTime Date, TElCalendarCellTypes CellType);

typedef ShortInt TDayOfWeek;

#pragma option push -b-
enum TElWeekEndDay { Sun, Mon, Tue, Wed, Thu, Fri, Sat };
#pragma option pop

typedef Set<TElWeekEndDay, Sun, Sat>  TElWeekEndDays;

typedef void __fastcall (__closure *TElHolidayEvent)(System::TObject* Sender, System::Word ADay, System::Word AMonth, System::Word AYear, bool &IsHoliday);

class DELPHICLASS TElCustomCalendarNames;
class PASCALIMPLEMENTATION TElCustomCalendarNames : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	Classes::TStrings* FLongMonthNames;
	Classes::TStrings* FShortMonthNames;
	Classes::TStrings* FLongDayNames;
	Classes::TStrings* FShortDayNames;
	Classes::TNotifyEvent FOnChange;
	void __fastcall SetLongMonthNames(const Classes::TStrings* Value);
	void __fastcall SetLongDayNames(const Classes::TStrings* Value);
	void __fastcall SetShortDayNames(const Classes::TStrings* Value);
	void __fastcall SetShortMonthNames(const Classes::TStrings* Value);
	void __fastcall DoChange(System::TObject* Sender);
	
public:
	__fastcall virtual TElCustomCalendarNames(void);
	__fastcall virtual ~TElCustomCalendarNames(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	Lmdtypes::TLMDString __fastcall GetShortDayNames(int Index);
	Lmdtypes::TLMDString __fastcall GetShortMonthNames(int Index);
	Lmdtypes::TLMDString __fastcall GetLongDayNames(int Index);
	Lmdtypes::TLMDString __fastcall GetLongMonthNames(int Index);
	
__published:
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Classes::TStrings* LongMonthNames = {read=FLongMonthNames, write=SetLongMonthNames};
	__property Classes::TStrings* ShortMonthNames = {read=FShortMonthNames, write=SetShortMonthNames};
	__property Classes::TStrings* LongDayNames = {read=FLongDayNames, write=SetLongDayNames};
	__property Classes::TStrings* ShortDayNames = {read=FShortDayNames, write=SetShortDayNames};
};


class DELPHICLASS TElHoliday;
class PASCALIMPLEMENTATION TElHoliday : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
private:
	System::AnsiString FDescription;
	bool FFixedDate;
	System::Word FDay;
	System::Word FDayOfWeek;
	System::Word FMonth;
	bool FIsRest;
	void __fastcall SetFixedDate(bool newValue);
	void __fastcall SetDay(System::Word newValue);
	void __fastcall SetDayOfWeek(System::Word newValue);
	void __fastcall SetMonth(System::Word newValue);
	void __fastcall SetIsRest(bool newValue);
	
public:
	__fastcall virtual TElHoliday(Classes::TCollection* Collection);
	__fastcall virtual ~TElHoliday(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	
__published:
	__property bool FixedDate = {read=FFixedDate, write=SetFixedDate, default=1};
	__property System::Word Day = {read=FDay, write=SetDay, nodefault};
	__property System::Word DayOfWeek = {read=FDayOfWeek, write=SetDayOfWeek, nodefault};
	__property System::Word Month = {read=FMonth, write=SetMonth, nodefault};
	__property bool IsRest = {read=FIsRest, write=SetIsRest, nodefault};
	__property System::AnsiString Description = {read=FDescription, write=FDescription};
};


class DELPHICLASS TElHolidays;
class PASCALIMPLEMENTATION TElHolidays : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElHoliday* operator[](int Index) { return Items[Index]; }
	
private:
	Classes::TPersistent* FOwner;
	TElHoliday* __fastcall GetItems(int Index);
	void __fastcall SetItems(int Index, TElHoliday* newValue);
	
protected:
	DYNAMIC Classes::TPersistent* __fastcall GetOwner(void);
	virtual void __fastcall Update(Classes::TCollectionItem* Item);
	
public:
	__fastcall TElHolidays(Classes::TComponent* AOwner);
	HIDESBASE TElHoliday* __fastcall Add(void);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	__property TElHoliday* Items[int Index] = {read=GetItems, write=SetItems/*, default*/};
public:
	/* TCollection.Destroy */ inline __fastcall virtual ~TElHolidays(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elcalendardefs */
using namespace Elcalendardefs;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElcalendardefsHPP
