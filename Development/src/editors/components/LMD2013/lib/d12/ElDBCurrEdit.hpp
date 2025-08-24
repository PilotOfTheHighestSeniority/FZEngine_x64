// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbcurredit.pas' rev: 20.00

#ifndef EldbcurreditHPP
#define EldbcurreditHPP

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
#include <Menus.hpp>	// Pascal unit
#include <Elcurredit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbcurredit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBCurrencyEdit;
class PASCALIMPLEMENTATION TElDBCurrencyEdit : public Elcurredit::TElCurrencyEdit
{
	typedef Elcurredit::TElCurrencyEdit inherited;
	
private:
	Dbctrls::TFieldDataLink* FDataLink;
	Classes::TShortCut FNullValueKey;
	System::Word __fastcall SKey(void);
	HIDESBASE MESSAGE void __fastcall CMEnter(Messages::TWMNoParams &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall DataChange(System::TObject* Sender);
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	HIDESBASE bool __fastcall GetReadOnly(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	HIDESBASE void __fastcall SetReadOnly(bool Value);
	void __fastcall UpdateData(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	bool __fastcall GetDBReadOnlyState(void);
	void __fastcall ActiveChange(System::TObject* Sender);
	
protected:
	virtual void __fastcall SetValueUndefined(bool Value);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	DYNAMIC void __fastcall DoOnChange(void);
	
public:
	__fastcall virtual TElDBCurrencyEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBCurrencyEdit(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=GetReadOnly, write=SetReadOnly, default=0};
	__property DisplayReadOnlyOptions;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBCurrencyEdit(HWND ParentWindow) : Elcurredit::TElCurrencyEdit(ParentWindow) { }
	
};


class DELPHICLASS TElHackCurrPartEdit;
class PASCALIMPLEMENTATION TElHackCurrPartEdit : public Elcurredit::TElCurrPartEdit
{
	typedef Elcurredit::TElCurrPartEdit inherited;
	
public:
	/* TCustomElEdit.Create */ inline __fastcall virtual TElHackCurrPartEdit(Classes::TComponent* AOwner) : Elcurredit::TElCurrPartEdit(AOwner) { }
	/* TCustomElEdit.Destroy */ inline __fastcall virtual ~TElHackCurrPartEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElHackCurrPartEdit(HWND ParentWindow) : Elcurredit::TElCurrPartEdit(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbcurredit */
using namespace Eldbcurredit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbcurreditHPP
