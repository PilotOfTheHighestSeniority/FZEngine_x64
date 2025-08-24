// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbdtpick.pas' rev: 20.00

#ifndef EldbdtpickHPP
#define EldbdtpickHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Eldbctrls.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Eldtpick.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbdtpick
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBDateTimePicker;
class PASCALIMPLEMENTATION TElDBDateTimePicker : public Eldtpick::TElDateTimePicker
{
	typedef Eldtpick::TElDateTimePicker inherited;
	
private:
	Classes::TShortCut FNullValueKey;
	Dbctrls::TFieldDataLink* FDataLink;
	bool FNowForNULLValues;
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall DataChange(System::TObject* Sender);
	void __fastcall ActiveChange(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall UpdateData(System::TObject* Sender);
	bool __fastcall GetDBReadOnlyState(void);
	
protected:
	virtual void __fastcall SetDateTime(System::TDateTime newValue);
	bool __fastcall DataLink_GetReadOnly(void);
	void __fastcall DataLink_SetReadOnly(bool Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall SetModified(bool newValue);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	virtual void __fastcall CloseUp(bool AcceptValue);
	virtual void __fastcall DropDown(void);
	HIDESBASE void __fastcall SpinUpClick(System::TObject* Sender, double Increment);
	HIDESBASE void __fastcall SpinDownClick(System::TObject* Sender, double Increment);
	
public:
	__fastcall virtual TElDBDateTimePicker(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBDateTimePicker(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=DataLink_GetReadOnly, write=DataLink_SetReadOnly, default=0};
	__property bool NowForNULLValues = {read=FNowForNULLValues, write=FNowForNULLValues, default=0};
	__property UnassignedAllowed = {default=1};
	__property DisplayReadOnlyOptions;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBDateTimePicker(HWND ParentWindow) : Eldtpick::TElDateTimePicker(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbdtpick */
using namespace Eldbdtpick;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbdtpickHPP
