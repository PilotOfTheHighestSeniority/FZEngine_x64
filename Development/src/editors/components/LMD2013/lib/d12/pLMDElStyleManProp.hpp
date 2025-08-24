// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelstylemanprop.pas' rev: 20.00

#ifndef PlmdelstylemanpropHPP
#define PlmdelstylemanpropHPP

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
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Plmdcst.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Elfrmpers.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eledits.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Plmdelstyleimageselect.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elinputdlg.hpp>	// Pascal unit
#include <Elclrcmb.hpp>	// Pascal unit
#include <Eltreestdeditors.hpp>	// Pascal unit
#include <Elpromptdlg.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Eltreegrids.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Eltoolbar.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elcombos.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Ellabel.hpp>	// Pascal unit
#include <Elsplit.hpp>	// Pascal unit
#include <Eltreecombobox.hpp>	// Pascal unit
#include <Eltreedtpickedit.hpp>	// Pascal unit
#include <Eltreememoedit.hpp>	// Pascal unit
#include <Eltreespinedit.hpp>	// Pascal unit
#include <Eltreebtnedit.hpp>	// Pascal unit
#include <Eltreecolorcombo.hpp>	// Pascal unit
#include <Eltreetreecomboedit.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elcgcontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelstylemanprop
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TfrmLMDElStyleManProp;
class DELPHICLASS TElPropListItem;
class PASCALIMPLEMENTATION TfrmLMDElStyleManProp : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpanel::TElPanel* Panel1;
	Dialogs::TOpenDialog* OpenDialog;
	Dialogs::TSaveDialog* SaveDialog;
	Eltoolbar::TElToolBar* ElToolBar1;
	Eltoolbar::TElToolButton* btnLoadFromFile;
	Elpopbtn::TElPopupButton* OkButton;
	Elpopbtn::TElPopupButton* CancelButton;
	Eltoolbar::TElToolButton* btnSaveToFile;
	Eltoolbar::TElToolButton* ElToolButton3;
	Eltoolbar::TElToolButton* btnAddStyle;
	Eltoolbar::TElToolButton* btnAddProp;
	Eltoolbar::TElToolButton* btnDelete;
	Eltoolbar::TElToolButton* ElToolButton7;
	Elpanel::TElPanel* LeftPanel;
	Elsplit::TElSplitter* ElSplitter1;
	Eltreegrids::TElTreeStringGrid* gridProps;
	Elpanel::TElPanel* ElPanel2;
	Eltreegrids::TElTreeStringGrid* gridStyles;
	Ellabel::TElLabel* ElLabel1;
	Ellabel::TElLabel* ElLabel2;
	Eltreecombobox::TElTreeInplaceComboBox* inpComboEnum;
	Eltreecombobox::TElTreeInplaceComboBox* inpComboBoolean;
	Eltreestdeditors::TElTreeInplaceEdit* inpEditText;
	Eltreespinedit::TElTreeInplaceSpinEdit* inpEditInt;
	Eltreespinedit::TElTreeInplaceFloatSpinEdit* inpEditFloat;
	Eltreecolorcombo::TElTreeInplaceColorCombo* inpComboColor;
	Eltreetreecomboedit::TElTreeInplaceTreeComboEdit* inpComboSet;
	Elfrmpers::TElFormPersist* ElFormPersist1;
	Elini::TElIniFile* ElIniFile1;
	Eltreebtnedit::TElTreeInplaceButtonEdit* inpEditImage;
	Eltreedtpickedit::TElTreeInplaceDateTimePicker* inpDTPick;
	Elpopbtn::TElPopupButton* ElPopupButton1;
	Extctrls::TPanel* Panel2;
	Eledits::TElEdit* ElEdit1;
	void __fastcall LoadClick(System::TObject* Sender);
	void __fastcall SaveClick(System::TObject* Sender);
	void __fastcall gridPropsItemFocused(System::TObject* Sender);
	void __fastcall gridStylesItemFocused(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	void __fastcall FormDestroy(System::TObject* Sender);
	void __fastcall gridPropsDblClick(System::TObject* Sender);
	void __fastcall btnAddPropClick(System::TObject* Sender);
	void __fastcall btnDeleteClick(System::TObject* Sender);
	void __fastcall inpComboBooleanBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpComboBooleanAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpComboColorAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpComboColorBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpDTPickAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpDTPickBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpEditFloatBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpEditFloatAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpEditIntBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpEditIntAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpEditTextBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpEditTextAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpComboEnumAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall inpComboEnumBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpComboSetBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpComboSetAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall btnAddStyleClick(System::TObject* Sender);
	void __fastcall inpEditImageBeforeOperation(System::TObject* Sender, bool &DefaultConversion);
	void __fastcall inpEditImageAfterOperation(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);
	void __fastcall ImageButtonClick(System::TObject* Sender);
	void __fastcall gridStylesCompareItems(System::TObject* Sender, Eltree::TElTreeItem* Item1, Eltree::TElTreeItem* Item2, int &res);
	void __fastcall gridStylesInplaceEditorNeeded(System::TObject* Sender, Eltree::TElTreeItem* Item, int SectionIndex, Elheader::TElFieldType SupposedFieldType, Eltreeinplaceeditors::TElTreeInplaceEditor* &Editor);
	void __fastcall ElPopupButton1Click(System::TObject* Sender);
	void __fastcall ElEdit1KeyPress(System::TObject* Sender, System::WideChar &Key);
	
private:
	Elstyleman::TElStyleManager* FStyleManager;
	Elstyleman::TElStyleManager* FSM;
	Classes::TStringList* SL;
	Eltree::TElTreeItem* RootStyleItem;
	Classes::TMemoryStream* ImageStream;
	
protected:
	void __fastcall AddProperty(void);
	System::UnicodeString __fastcall GetDisplayValue(System::UnicodeString StyleName, TElPropListItem* Item);
	void __fastcall inpComboSetItemChecked(System::TObject* Sender, Eltree::TElTreeItem* Item);
	void __fastcall UpdateButtons(void);
	
public:
	void __fastcall SetData(Elstyleman::TElStyleManager* StyleManager);
	void __fastcall GetData(Elstyleman::TElStyleManager* StyleManager);
	void __fastcall SetDataFromStyles(void);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TfrmLMDElStyleManProp(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TfrmLMDElStyleManProp(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TfrmLMDElStyleManProp(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TfrmLMDElStyleManProp(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TElStyleManEditor;
class PASCALIMPLEMENTATION TElStyleManEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TElStyleManEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElStyleManEditor(void) { }
	
};


class PASCALIMPLEMENTATION TElPropListItem : public Classes::TCollectionItem
{
	typedef Classes::TCollectionItem inherited;
	
protected:
	System::UnicodeString FPropertyName;
	Typinfo::TTypeKind FTypeKind;
	System::UnicodeString FTypeName;
	System::UnicodeString FAClassName;
	
public:
	__property System::UnicodeString PropertyName = {read=FPropertyName, write=FPropertyName};
	__property Typinfo::TTypeKind TypeKind = {read=FTypeKind, write=FTypeKind, nodefault};
	__property System::UnicodeString TypeName = {read=FTypeName, write=FTypeName};
	__property System::UnicodeString AClassName = {read=FAClassName, write=FAClassName};
public:
	/* TCollectionItem.Create */ inline __fastcall virtual TElPropListItem(Classes::TCollection* Collection) : Classes::TCollectionItem(Collection) { }
	/* TCollectionItem.Destroy */ inline __fastcall virtual ~TElPropListItem(void) { }
	
};


class DELPHICLASS TElPropListCollection;
class PASCALIMPLEMENTATION TElPropListCollection : public Classes::TCollection
{
	typedef Classes::TCollection inherited;
	
public:
	TElPropListItem* operator[](int Index) { return Items[Index]; }
	
private:
	Classes::TStringList* FExclusions;
	
protected:
	TElPropListItem* __fastcall GetItems(int Index);
	void __fastcall SetItems(int Index, TElPropListItem* Value);
	bool __fastcall PropertyExcluded(System::UnicodeString PropName);
	
public:
	HIDESBASE TElPropListItem* __fastcall Add(void);
	__fastcall TElPropListCollection(void);
	TElPropListItem* __fastcall FindItemByName(const System::UnicodeString Name);
	__fastcall virtual ~TElPropListCollection(void);
	void __fastcall ExcludeProperty(System::UnicodeString PropName);
	__property TElPropListItem* Items[int Index] = {read=GetItems, write=SetItems/*, default*/};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TElPropListCollection* PropList;
extern PACKAGE void __fastcall RegisterStyleMgrClass(Classes::TPersistentClass AnObject, System::UnicodeString Prefix);

}	/* namespace Plmdelstylemanprop */
using namespace Plmdelstylemanprop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelstylemanpropHPP
