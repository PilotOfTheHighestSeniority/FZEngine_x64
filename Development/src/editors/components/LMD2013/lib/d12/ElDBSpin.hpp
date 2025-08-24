// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbspin.pas' rev: 20.00

#ifndef EldbspinHPP
#define EldbspinHPP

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
#include <Elspin.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbspin
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBSpinEdit;
class PASCALIMPLEMENTATION TElDBSpinEdit : public Elspin::TElSpinEdit
{
	typedef Elspin::TElSpinEdit inherited;
	
private:
	Classes::TShortCut FNullValueKey;
	Dbctrls::TFieldDataLink* FDataLink;
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	void __fastcall DataChange(System::TObject* Sender);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	bool __fastcall GetCReadOnly(void);
	HIDESBASE void __fastcall SetCReadOnly(bool Value);
	void __fastcall UpdateData(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	bool __fastcall GetDBReadOnlyState(void);
	void __fastcall ActiveChange(System::TObject* Sender);
	
protected:
	virtual void __fastcall SetValueUndefined(bool Value);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall SpinDownClick(System::TObject* Sender, double Increment);
	virtual void __fastcall SpinDrag(System::TObject* Sender, double NewValue);
	virtual void __fastcall SpinUpClick(System::TObject* Sender, double Increment);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	
public:
	__fastcall virtual TElDBSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBSpinEdit(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=GetCReadOnly, write=SetCReadOnly, default=0};
	__property DisplayReadOnlyOptions;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBSpinEdit(HWND ParentWindow) : Elspin::TElSpinEdit(ParentWindow) { }
	
};


class DELPHICLASS TElDBFloatSpinEdit;
class PASCALIMPLEMENTATION TElDBFloatSpinEdit : public Elspin::TElFloatSpinEdit
{
	typedef Elspin::TElFloatSpinEdit inherited;
	
private:
	Classes::TShortCut FNullValueKey;
	Dbctrls::TFieldDataLink* FDataLink;
	HIDESBASE MESSAGE void __fastcall CMExit(Messages::TWMNoParams &Message);
	MESSAGE void __fastcall CMGetDataLink(Messages::TMessage &Message);
	void __fastcall DataChange(System::TObject* Sender);
	System::UnicodeString __fastcall GetDataField();
	Db::TDataSource* __fastcall GetDataSource(void);
	Db::TField* __fastcall GetField(void);
	bool __fastcall GetCReadOnly(void);
	void __fastcall SetDataField(const System::UnicodeString Value);
	void __fastcall SetDataSource(Db::TDataSource* Value);
	HIDESBASE void __fastcall SetCReadOnly(bool Value);
	void __fastcall UpdateData(System::TObject* Sender);
	void __fastcall EditingChange(System::TObject* Sender);
	bool __fastcall GetDBReadOnlyState(void);
	void __fastcall ActiveChange(System::TObject* Sender);
	
protected:
	virtual void __fastcall SetValueUndefined(bool Value);
	DYNAMIC void __fastcall KeyPress(System::WideChar &Key);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall SpinDownClick(System::TObject* Sender, double Increment);
	virtual void __fastcall SpinDrag(System::TObject* Sender, double NewValue);
	virtual void __fastcall SpinUpClick(System::TObject* Sender, double Increment);
	DYNAMIC void __fastcall KeyDown(System::Word &Key, Classes::TShiftState Shift);
	HIDESBASE MESSAGE void __fastcall WMMouseWheel(Messages::TWMMouseWheel &Msg);
	
public:
	__fastcall virtual TElDBFloatSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBFloatSpinEdit(void);
	DYNAMIC bool __fastcall ExecuteAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UpdateAction(Classes::TBasicAction* Action);
	DYNAMIC bool __fastcall UseRightToLeftAlignment(void);
	__property Db::TField* Field = {read=GetField};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=FNullValueKey, write=FNullValueKey, default=0};
	__property System::UnicodeString DataField = {read=GetDataField, write=SetDataField};
	__property Db::TDataSource* DataSource = {read=GetDataSource, write=SetDataSource};
	__property bool ReadOnly = {read=GetCReadOnly, write=SetCReadOnly, default=0};
	__property DisplayReadOnlyOptions;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElDBFloatSpinEdit(HWND ParentWindow) : Elspin::TElFloatSpinEdit(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbspin */
using namespace Eldbspin;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbspinHPP
