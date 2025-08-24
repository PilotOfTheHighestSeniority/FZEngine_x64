// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elxtreecellcombo.pas' rev: 20.00

#ifndef ElxtreecellcomboHPP
#define ElxtreecellcomboHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Elxtree.hpp>	// Pascal unit
#include <Elxtreecell.hpp>	// Pascal unit
#include <Eltreecombobox.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elxtreecellcombo
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElItemsStrings;
class PASCALIMPLEMENTATION TElItemsStrings : public Classes::TStringList
{
	typedef Classes::TStringList inherited;
	
public:
	/* TStringList.Create */ inline __fastcall TElItemsStrings(void)/* overload */ : Classes::TStringList() { }
	/* TStringList.Destroy */ inline __fastcall virtual ~TElItemsStrings(void) { }
	
};


class DELPHICLASS TElXCellComboBox;
class PASCALIMPLEMENTATION TElXCellComboBox : public Elxtreecell::TElXCellControl
{
	typedef Elxtreecell::TElXCellControl inherited;
	
private:
	Lmdtypes::TLMDString __fastcall GetText();
	void __fastcall SetText(const Lmdtypes::TLMDString Value);
	
protected:
	Types::TRect FArrRect;
	int FItemIndex;
	int FDropDownWidth;
	bool FAutoCompletion;
	Stdctrls::TComboBoxStyle FStyle;
	bool FIsHTML;
	Lmdtypes::TLMDString FText;
	Classes::TStrings* FItems;
	bool FMouseOverArrow;
	Elxtreecell::TElXCustomTreeCell* FCell;
	Classes::TNotifyEvent FOnChange;
	Classes::TNotifyEvent FOnDropDown;
	Classes::TNotifyEvent FOnCloseUp;
	void __fastcall SetItems(Classes::TStrings* Value);
	void __fastcall SetItemIndex(int Value);
	void __fastcall InternalChange(System::TObject* Sender);
	void __fastcall TranslateOnDropDown(System::TObject* Sender);
	void __fastcall TranslateOnCloseUp(System::TObject* Sender);
	
public:
	virtual void __fastcall SetControlActive(void);
	virtual void __fastcall TriggerMouseUpEvent(Controls::TMouseButton Button, Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall TriggerMouseMoveEvent(Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Assign(Elxtreecell::TElXCellControl* Source);
	__fastcall virtual TElXCellComboBox(void);
	__fastcall virtual ~TElXCellComboBox(void);
	virtual void __fastcall Paint(Elxtreecell::TElXCustomTreeCell* ACell, Graphics::TCanvas* Canvas, const Types::TRect &R);
	
__published:
	__property Classes::TStrings* Items = {read=FItems, write=SetItems};
	__property Lmdtypes::TLMDString Text = {read=GetText, write=SetText};
	__property int ItemIndex = {read=FItemIndex, write=SetItemIndex, default=-1};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property Classes::TNotifyEvent OnDropDown = {read=FOnDropDown, write=FOnDropDown};
	__property Classes::TNotifyEvent OnCloseUp = {read=FOnCloseUp, write=FOnCloseUp};
	__property int DropDownWidth = {read=FDropDownWidth, write=FDropDownWidth, nodefault};
	__property bool AutoCompletion = {read=FAutoCompletion, write=FAutoCompletion, nodefault};
	__property Stdctrls::TComboBoxStyle Style = {read=FStyle, write=FStyle, nodefault};
	__property bool IsHTML = {read=FIsHTML, write=FIsHTML, nodefault};
};


class DELPHICLASS TElXCellCombpInplaceCombo;
class PASCALIMPLEMENTATION TElXCellCombpInplaceCombo : public Eltreecombobox::TElTreeInplaceComboBox
{
	typedef Eltreecombobox::TElTreeInplaceComboBox inherited;
	
public:
	virtual void __fastcall CompleteOperation(bool Accepted);
public:
	/* TElTreeInplaceComboBox.Create */ inline __fastcall virtual TElXCellCombpInplaceCombo(Classes::TComponent* AOwner) : Eltreecombobox::TElTreeInplaceComboBox(AOwner) { }
	/* TElTreeInplaceComboBox.Destroy */ inline __fastcall virtual ~TElXCellCombpInplaceCombo(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElXCellCombpInplaceCombo* HelperInplaceCombo;

}	/* namespace Elxtreecellcombo */
using namespace Elxtreecellcombo;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElxtreecellcomboHPP
