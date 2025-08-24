// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eldbtreeeditors.pas' rev: 20.00

#ifndef EldbtreeeditorsHPP
#define EldbtreeeditorsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Db.hpp>	// Pascal unit
#include <Dbctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Eldbspin.hpp>	// Pascal unit
#include <Eldbcurredit.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Elcalc.hpp>	// Pascal unit
#include <Eldbxtree.hpp>	// Pascal unit
#include <Eldbtree.hpp>	// Pascal unit
#include <Eldbctrls.hpp>	// Pascal unit
#include <Eldbdtpick.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Eltreecombo.hpp>	// Pascal unit
#include <Eldbwidelookupcombogrid.hpp>	// Pascal unit
#include <Eldbboxes.hpp>	// Pascal unit
#include <Elcurredit.hpp>	// Pascal unit
#include <Eldbwidelookupcontrols.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Eldblookupctrls.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Eldtpick.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elbtnedit.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elmaskedit.hpp>	// Pascal unit
#include <Mask.hpp>	// Pascal unit
#include <Htmllbx.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eldbtreeeditors
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS THackTreeCombo;
class PASCALIMPLEMENTATION THackTreeCombo : public Eltreecombo::TCustomElTreeCombo
{
	typedef Eltreecombo::TCustomElTreeCombo inherited;
	
public:
	/* TCustomElTreeCombo.Create */ inline __fastcall virtual THackTreeCombo(Classes::TComponent* AOwner) : Eltreecombo::TCustomElTreeCombo(AOwner) { }
	/* TCustomElTreeCombo.Destroy */ inline __fastcall virtual ~THackTreeCombo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackTreeCombo(HWND ParentWindow) : Eltreecombo::TCustomElTreeCombo(ParentWindow) { }
	
};


class DELPHICLASS THackEditorCombo;
class PASCALIMPLEMENTATION THackEditorCombo : public Elcombos::TCustomElComboBox
{
	typedef Elcombos::TCustomElComboBox inherited;
	
public:
	/* TCustomElComboBox.Create */ inline __fastcall virtual THackEditorCombo(Classes::TComponent* AOwner) : Elcombos::TCustomElComboBox(AOwner) { }
	/* TCustomElComboBox.Destroy */ inline __fastcall virtual ~THackEditorCombo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackEditorCombo(HWND ParentWindow) : Elcombos::TCustomElComboBox(ParentWindow) { }
	
};


class DELPHICLASS THackElTree;
class PASCALIMPLEMENTATION THackElTree : public Eldbtree::TElDBTree
{
	typedef Eldbtree::TElDBTree inherited;
	
__published:
	__property ExplorerEditMode = {default=0};
public:
	/* TCustomElDBTree.Create */ inline __fastcall virtual THackElTree(Classes::TComponent* AOwner) : Eldbtree::TElDBTree(AOwner) { }
	/* TCustomElDBTree.Destroy */ inline __fastcall virtual ~THackElTree(void) { }
	
public:
	/* TCustomElTree.CreateClass */ inline __fastcall THackElTree(Classes::TComponent* AOwner, Eltree::TElTreeItemClass ItemClass) : Eldbtree::TElDBTree(AOwner, ItemClass) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackElTree(HWND ParentWindow) : Eldbtree::TElDBTree(ParentWindow) { }
	
};


class DELPHICLASS THackElDBEdit;
class PASCALIMPLEMENTATION THackElDBEdit : public Eldbctrls::TElDBEdit
{
	typedef Eldbctrls::TElDBEdit inherited;
	
public:
	/* TElDBEdit.Create */ inline __fastcall virtual THackElDBEdit(Classes::TComponent* AOwner) : Eldbctrls::TElDBEdit(AOwner) { }
	/* TElDBEdit.Destroy */ inline __fastcall virtual ~THackElDBEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackElDBEdit(HWND ParentWindow) : Eldbctrls::TElDBEdit(ParentWindow) { }
	
};


class DELPHICLASS THackElWideDBEdit;
class PASCALIMPLEMENTATION THackElWideDBEdit : public Eldbctrls::TElWideDBEdit
{
	typedef Eldbctrls::TElWideDBEdit inherited;
	
public:
	/* TElWideDBEdit.Create */ inline __fastcall virtual THackElWideDBEdit(Classes::TComponent* AOwner) : Eldbctrls::TElWideDBEdit(AOwner) { }
	/* TElWideDBEdit.Destroy */ inline __fastcall virtual ~THackElWideDBEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackElWideDBEdit(HWND ParentWindow) : Eldbctrls::TElWideDBEdit(ParentWindow) { }
	
};


class DELPHICLASS THackDBInplaceCurrencyEdit;
class PASCALIMPLEMENTATION THackDBInplaceCurrencyEdit : public Eldbcurredit::TElDBCurrencyEdit
{
	typedef Eldbcurredit::TElDBCurrencyEdit inherited;
	
public:
	/* TElDBCurrencyEdit.Create */ inline __fastcall virtual THackDBInplaceCurrencyEdit(Classes::TComponent* AOwner) : Eldbcurredit::TElDBCurrencyEdit(AOwner) { }
	/* TElDBCurrencyEdit.Destroy */ inline __fastcall virtual ~THackDBInplaceCurrencyEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackDBInplaceCurrencyEdit(HWND ParentWindow) : Eldbcurredit::TElDBCurrencyEdit(ParentWindow) { }
	
};


class DELPHICLASS THackControl;
class PASCALIMPLEMENTATION THackControl : public Controls::TControl
{
	typedef Controls::TControl inherited;
	
public:
	/* TControl.Create */ inline __fastcall virtual THackControl(Classes::TComponent* AOwner) : Controls::TControl(AOwner) { }
	/* TControl.Destroy */ inline __fastcall virtual ~THackControl(void) { }
	
};


class DELPHICLASS THackDBComboBox;
class PASCALIMPLEMENTATION THackDBComboBox : public Eldbboxes::TElDBComboBox
{
	typedef Eldbboxes::TElDBComboBox inherited;
	
protected:
	virtual void __fastcall ComboWndProc(Messages::TMessage &Message, unsigned ComboWnd, void * ComboProc);
public:
	/* TElDBComboBox.Create */ inline __fastcall virtual THackDBComboBox(Classes::TComponent* AOwner) : Eldbboxes::TElDBComboBox(AOwner) { }
	/* TElDBComboBox.Destroy */ inline __fastcall virtual ~THackDBComboBox(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall THackDBComboBox(HWND ParentWindow) : Eldbboxes::TElDBComboBox(ParentWindow) { }
	
};


class DELPHICLASS TElDBTreeLookupComboGridEdit;
class PASCALIMPLEMENTATION TElDBTreeLookupComboGridEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	System::Variant FOldVal;
	Classes::TWndMethod SaveWndProc;
	int FWidth;
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetShowGripper(bool Value);
	bool __fastcall GetShowGripper(void);
	System::UnicodeString __fastcall GetListFieldName();
	void __fastcall SetListFieldName(const System::UnicodeString Value);
	void __fastcall SetNullValueKey(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetNullValueKey(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	Eldbwidelookupcombogrid::TElWideDBLookupComboGrid* __fastcall GetEditor(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeLookupComboGridEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeLookupComboGridEdit(void);
	virtual void __fastcall StartOperation(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	__property Eldbwidelookupcombogrid::TElWideDBLookupComboGrid* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property bool ShowGripper = {read=GetShowGripper, write=SetShowGripper, default=0};
	__property System::UnicodeString ListField = {read=GetListFieldName, write=SetListFieldName};
	__property Classes::TShortCut NullValueKey = {read=GetNullValueKey, write=SetNullValueKey, default=0};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElDBTreeLookupComboBoxEdit;
class PASCALIMPLEMENTATION TElDBTreeLookupComboBoxEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	System::Variant FOldVal;
	Classes::TWndMethod SaveWndProc;
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetShowGripper(bool Value);
	bool __fastcall GetShowGripper(void);
	void __fastcall SetNullValueKey(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetNullValueKey(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	bool FInitiallyDropped;
	Eldbwidelookupcontrols::TElWideDBLookupComboBox* __fastcall GetEditor(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeLookupComboBoxEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeLookupComboBoxEdit(void);
	virtual void __fastcall StartOperation(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	__property Eldbwidelookupcontrols::TElWideDBLookupComboBox* Editor = {read=GetEditor};
	
__published:
	__property Classes::TShortCut NullValueKey = {read=GetNullValueKey, write=SetNullValueKey, default=0};
	__property bool InitiallyDropped = {read=FInitiallyDropped, write=FInitiallyDropped, default=0};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property bool ShowGripper = {read=GetShowGripper, write=SetShowGripper, default=0};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElDBTreeWideStringEdit;
class PASCALIMPLEMENTATION TElDBTreeWideStringEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	Lmdeldbconst::TElDBUnicodeMode __fastcall GetUnicodeMode(void);
	void __fastcall SetUnicodeMode(Lmdeldbconst::TElDBUnicodeMode Value);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	Eldbctrls::TElWideDBEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElDBTreeWideStringEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeWideStringEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbctrls::TElWideDBEdit* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=GetUnicodeMode, write=SetUnicodeMode, default=0};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElDBTreeSpinEdit;
class PASCALIMPLEMENTATION TElDBTreeSpinEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted1;
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetMaxValue(int Value);
	int __fastcall GetMaxValue(void);
	void __fastcall SetMinValue(int Value);
	int __fastcall GetMinValue(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	Eldbspin::TElDBSpinEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeSpinEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbspin::TElDBSpinEdit* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property int MaxValue = {read=GetMaxValue, write=SetMaxValue, default=10000000};
	__property int MinValue = {read=GetMinValue, write=SetMinValue, default=-10000000};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElDBTreeFloatSpinEdit;
class PASCALIMPLEMENTATION TElDBTreeFloatSpinEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted1;
	Classes::TWndMethod SaveWndProc;
	bool __fastcall IsStoreMax(void);
	bool __fastcall IsStoreMin(void);
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetMaxValue(double Value);
	double __fastcall GetMaxValue(void);
	void __fastcall SetMinValue(double Value);
	double __fastcall GetMinValue(void);
	void __fastcall SetDigits(int Value);
	int __fastcall GetDigits(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	Eldbspin::TElDBFloatSpinEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeFloatSpinEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeFloatSpinEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbspin::TElDBFloatSpinEdit* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property double MaxValue = {read=GetMaxValue, write=SetMaxValue, stored=IsStoreMax};
	__property double MinValue = {read=GetMinValue, write=SetMinValue, stored=IsStoreMin};
	__property int Digits = {read=GetDigits, write=SetDigits, default=3};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElWideDBTEdit;
class PASCALIMPLEMENTATION TElWideDBTEdit : public Eldbctrls::TElWideDBEdit
{
	typedef Eldbctrls::TElWideDBEdit inherited;
	
protected:
	virtual void __fastcall DataChange(System::TObject* Sender);
public:
	/* TElWideDBEdit.Create */ inline __fastcall virtual TElWideDBTEdit(Classes::TComponent* AOwner) : Eldbctrls::TElWideDBEdit(AOwner) { }
	/* TElWideDBEdit.Destroy */ inline __fastcall virtual ~TElWideDBTEdit(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElWideDBTEdit(HWND ParentWindow) : Eldbctrls::TElWideDBEdit(ParentWindow) { }
	
};


class DELPHICLASS TElDBTreeEdit;
class PASCALIMPLEMENTATION TElDBTreeEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	Eldbctrls::TElWideDBEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElDBTreeEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbctrls::TElWideDBEdit* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TDBMemoForm;
class DELPHICLASS TElDBTreeMemoEdit;
class PASCALIMPLEMENTATION TDBMemoForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
private:
	TElDBTreeMemoEdit* FTreeMemoEdit;
	HIDESBASE MESSAGE void __fastcall WMMouseActivate(Messages::TWMMouseActivate &Msg);
	
protected:
	virtual void __fastcall CreateParams(Controls::TCreateParams &Params);
	HIDESBASE MESSAGE void __fastcall WMNCHitTest(Messages::TWMNCHitTest &Msg);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Message);
	MESSAGE void __fastcall WMEnterSizeMove(Messages::TMessage &Message);
	MESSAGE void __fastcall WMExitSizeMove(Messages::TMessage &Message);
	HIDESBASE MESSAGE void __fastcall WMWindowPosChanged(Messages::TWMWindowPosMsg &Message);
	HIDESBASE MESSAGE void __fastcall WMGetMinMaxInfo(Messages::TWMGetMinMaxInfo &Message);
	
public:
	__fastcall virtual TDBMemoForm(Classes::TComponent* AOwner, int Dummy);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TDBMemoForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TDBMemoForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TDBMemoForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElInpDBMemo;
class PASCALIMPLEMENTATION TElInpDBMemo : public Eldbctrls::TElWideDBMemo
{
	typedef Eldbctrls::TElWideDBMemo inherited;
	
private:
	TElDBTreeMemoEdit* FTreeMemoEdit;
	HIDESBASE MESSAGE void __fastcall WMKeyDown(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall WMKillFocus(Messages::TWMKillFocus &Msg);
	
protected:
	virtual void __fastcall Paint(void);
public:
	/* TElWideDBMemo.Create */ inline __fastcall virtual TElInpDBMemo(Classes::TComponent* AOwner) : Eldbctrls::TElWideDBMemo(AOwner) { }
	/* TElWideDBMemo.Destroy */ inline __fastcall virtual ~TElInpDBMemo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElInpDBMemo(HWND ParentWindow) : Eldbctrls::TElWideDBMemo(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElDBTreeMemoEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	bool FShowGripper;
	TDBMemoForm* FForm;
	bool FIgnoreFocus;
	void __fastcall SetHeight(int value);
	int __fastcall GetHeight(void);
	Lmdeldbconst::TElDBUnicodeMode __fastcall GetUnicodeMode(void);
	void __fastcall SetUnicodeMode(Lmdeldbconst::TElDBUnicodeMode Value);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	void __fastcall SetShowGripper(bool Value);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	Eldbctrls::TElWideDBMemo* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeMemoEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeMemoEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbctrls::TElWideDBMemo* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property int Height = {read=GetHeight, write=SetHeight, stored=true, default=89};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property Lmdeldbconst::TElDBUnicodeMode UnicodeMode = {read=GetUnicodeMode, write=SetUnicodeMode, default=0};
	__property bool ShowGripper = {read=FShowGripper, write=SetShowGripper, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElDBTreeCheckBoxEdit;
class PASCALIMPLEMENTATION TElDBTreeCheckBoxEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	
protected:
	Eldbctrls::TElDBCheckBox* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	
public:
	__fastcall virtual TElDBTreeCheckBoxEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeCheckBoxEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbctrls::TElDBCheckBox* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
};


class DELPHICLASS TElDBTreeDateTimePickerEdit;
class PASCALIMPLEMENTATION TElDBTreeDateTimePickerEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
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
	Eldbdtpick::TElDBDateTimePicker* __fastcall GetEditor(void);
	void __fastcall CalDropDown(System::TObject* Sender);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeDateTimePickerEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeDateTimePickerEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbdtpick::TElDBDateTimePicker* Editor = {read=GetEditor};
	
__published:
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property bool ShowPopupCalendar = {read=GetShowPopupCalendar, write=SetShowPopupCalendar, default=0};
	__property Eldtpick::TElDatePickerFormat Format = {read=GetFormat, write=SetFormat, default=0};
	__property bool CalendarShowClock = {read=GetShowCalendarClock, write=SetShowCalendarClock, default=0};
};


class DELPHICLASS TElDBTreeCurrencyEdit;
class PASCALIMPLEMENTATION TElDBTreeCurrencyEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	bool FCalcDlgButtonVisible;
	System::Variant FOldVal;
	Classes::TWndMethod SaveIntWndProc1;
	Classes::TWndMethod SaveIntWndProc2;
	Classes::TWndMethod SaveWndProc;
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall IntEditorWndProc1(Messages::TMessage &Message);
	void __fastcall IntEditorWndProc2(Messages::TMessage &Message);
	void __fastcall SetNegativeSignColor(Graphics::TColor Value);
	Graphics::TColor __fastcall GetNegativeSignColor(void);
	void __fastcall SetSign(bool Value);
	bool __fastcall GetSign(void);
	void __fastcall SetEnableSign(bool Value);
	bool __fastcall GetEnableSign(void);
	void __fastcall SetNegativeValueTextColor(Graphics::TColor Value);
	Graphics::TColor __fastcall GetNegativeValueTextColor(void);
	void __fastcall SetDecimalPlaces(System::Byte Value);
	System::Byte __fastcall GetDecimalPlaces(void);
	void __fastcall SetUseSystemDecimalPlaces(bool Value);
	bool __fastcall GetUseSystemDecimalPlaces(void);
	void __fastcall SetCurrencySymbol(Lmdtypes::TLMDString Value);
	Lmdtypes::TLMDString __fastcall GetCurrencySymbol();
	void __fastcall SetCurrencySymbolPosition(Elcurredit::TElCurrencySymbolPosition Value);
	Elcurredit::TElCurrencySymbolPosition __fastcall GetCurrencySymbolPosition(void);
	void __fastcall SetUseSystemCurrencySymbol(bool Value);
	bool __fastcall GetUseSystemCurrencySymbol(void);
	void __fastcall SetUseThousandSeparator(bool Value);
	bool __fastcall GetUseThousandSeparator(void);
	
protected:
	bool FIgnoreKillFocus;
	Eldbcurredit::TElDBCurrencyEdit* __fastcall GetEditor(void);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	void __fastcall RealWndProc(Messages::TMessage &Message);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	void __fastcall OnCalcDlg(System::TObject* Sender);
	void __fastcall OnCalcDlgClose(System::TObject* Sender);
	
public:
	__fastcall virtual TElDBTreeCurrencyEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeCurrencyEdit(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall StartOperation(void);
	__property Eldbcurredit::TElDBCurrencyEdit* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property bool Sign = {read=GetSign, write=SetSign, default=0};
	__property bool EnableSign = {read=GetEnableSign, write=SetEnableSign, default=0};
	__property Graphics::TColor NegativeSignColor = {read=GetNegativeSignColor, write=SetNegativeSignColor, default=536870911};
	__property Graphics::TColor NegativeValueTextColor = {read=GetNegativeValueTextColor, write=SetNegativeValueTextColor, default=536870911};
	__property System::Byte DecimalPlaces = {read=GetDecimalPlaces, write=SetDecimalPlaces, default=2};
	__property bool UseSystemDecimalPlaces = {read=GetUseSystemDecimalPlaces, write=SetUseSystemDecimalPlaces, default=1};
	__property Lmdtypes::TLMDString CurrencySymbol = {read=GetCurrencySymbol, write=SetCurrencySymbol};
	__property Elcurredit::TElCurrencySymbolPosition CurrencySymbolPosition = {read=GetCurrencySymbolPosition, write=SetCurrencySymbolPosition, default=1};
	__property bool UseSystemCurrencySymbol = {read=GetUseSystemCurrencySymbol, write=SetUseSystemCurrencySymbol, default=0};
	__property bool CalcDlgButtonVisible = {read=FCalcDlgButtonVisible, write=FCalcDlgButtonVisible, default=0};
	__property bool UseThousandSeparator = {read=GetUseThousandSeparator, write=SetUseThousandSeparator, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


class DELPHICLASS TElDBTreeComboBoxEdit;
class PASCALIMPLEMENTATION TElDBTreeComboBoxEdit : public Eldbxtree::TElDBTreeInplaceEditor
{
	typedef Eldbxtree::TElDBTreeInplaceEditor inherited;
	
private:
	bool FAccepted;
	Classes::TWndMethod SaveWndProc;
	System::Variant FOldVal;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	Classes::TStrings* __fastcall GetItems(void);
	void __fastcall SetItems(Classes::TStrings* Value);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	void __fastcall SetShowGripper(bool Value);
	bool __fastcall GetShowGripper(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	bool FInitiallyDropped;
	Eldbboxes::TElDBComboBox* __fastcall GetEditor(void);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElDBTreeComboBoxEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElDBTreeComboBoxEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	virtual void __fastcall StartOperation(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	__property Eldbboxes::TElDBComboBox* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property bool InitiallyDropped = {read=FInitiallyDropped, write=FInitiallyDropped, default=0};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Classes::TStrings* Items = {read=GetItems, write=SetItems, stored=true};
	__property bool ShowGripper = {read=GetShowGripper, write=SetShowGripper, default=0};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eldbtreeeditors */
using namespace Eldbtreeeditors;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EldbtreeeditorsHPP
