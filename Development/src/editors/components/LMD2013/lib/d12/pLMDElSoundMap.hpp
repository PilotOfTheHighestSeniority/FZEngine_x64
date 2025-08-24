// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdelsoundmap.pas' rev: 20.00

#ifndef PlmdelsoundmapHPP
#define PlmdelsoundmapHPP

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
#include <Eltree.hpp>	// Pascal unit
#include <Elpopbtn.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Elsndmap.hpp>	// Pascal unit
#include <Elbtnctl.hpp>	// Pascal unit
#include <Eltreeadvedit.hpp>	// Pascal unit
#include <Eltreemodaledit.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdelsoundmap
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TSoundMapForm;
class PASCALIMPLEMENTATION TSoundMapForm : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Elpopbtn::TElPopupButton* OkBtn;
	Eltree::TElTree* List;
	Elpopbtn::TElPopupButton* AddBtn;
	Elpopbtn::TElPopupButton* RemoveBtn;
	Menus::TPopupMenu* PopupMenu;
	Menus::TMenuItem* AddItem;
	Menus::TMenuItem* RemoveItem;
	Elpopbtn::TElPopupButton* CancelBtn;
	Dialogs::TOpenDialog* SoundDialog;
	Menus::TMenuItem* PlayItem;
	void __fastcall AddItemClick(System::TObject* Sender);
	void __fastcall RemoveItemClick(System::TObject* Sender);
	void __fastcall ListItemFocused(System::TObject* Sender);
	void __fastcall ListEditRequest(System::TObject* Sender, Eltree::TElTreeItem* Item, Elheader::TElHeaderSection* Section);
	void __fastcall PlayItemClick(System::TObject* Sender);
	void __fastcall FormCreate(System::TObject* Sender);
	
private:
	Elsndmap::TElSoundMap* FMap;
	Eltreeadvedit::TElTreeInplaceAdvancedEdit* AdvEditor;
	Eltreemodaledit::TElTreeInplaceModalEdit* AnEditor;
	void __fastcall ModalEditorExecute(System::TObject* Sender, bool &Accepted);
	
public:
	void __fastcall SetData(Elsndmap::TElSoundMap* AMap);
	void __fastcall GetData(Elsndmap::TElSoundMap* AMap);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TSoundMapForm(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TSoundMapForm(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TSoundMapForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TSoundMapForm(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


class DELPHICLASS TSoundNameProperty;
class PASCALIMPLEMENTATION TSoundNameProperty : public Designeditors::TPropertyEditor
{
	typedef Designeditors::TPropertyEditor inherited;
	
public:
	virtual void __fastcall GetValues(Classes::TGetStrProc Proc);
	virtual System::UnicodeString __fastcall GetValue();
	virtual void __fastcall SetValue(const System::UnicodeString Value)/* overload */;
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TSoundNameProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TPropertyEditor(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TSoundNameProperty(void) { }
	
	
/* Hoisted overloads: */
	
public:
	inline void __fastcall  SetValue(const System::WideString Value){ Designeditors::TPropertyEditor::SetValue(Value); }
	
};


class DELPHICLASS TSoundMapEditor;
class PASCALIMPLEMENTATION TSoundMapEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TSoundMapEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TSoundMapEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TSoundMapForm* SoundMapForm;

}	/* namespace Plmdelsoundmap */
using namespace Plmdelsoundmap;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdelsoundmapHPP
