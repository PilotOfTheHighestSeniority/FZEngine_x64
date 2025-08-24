// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbasemrulist.pas' rev: 20.00

#ifndef LmdbasemrulistHPP
#define LmdbasemrulistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Lmdcustominicomponent.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbasemrulist
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDMRUListOption { moFileNameOnly, moShowAccel, moSubIfEmpty, moSubClearOption };
#pragma option pop

typedef Set<TLMDMRUListOption, moFileNameOnly, moSubClearOption>  TLMDMRUListOptions;

#pragma option push -b-
enum TLMDMRUDisplay { mdFileName, mdDefault };
#pragma option pop

#pragma option push -b-
enum TLMDMRUListStyle { msAfterItem, msBeforeItem, msCreateSubMenu };
#pragma option pop

typedef void __fastcall (__closure *TLMDMRUClickEvent)(System::TObject* Sender, const System::UnicodeString aValue, bool &Remove);

class DELPHICLASS TLMDBaseMRUList;
class PASCALIMPLEMENTATION TLMDBaseMRUList : public Lmdcustominicomponent::TLMDCustomIniComponent
{
	typedef Lmdcustominicomponent::TLMDCustomIniComponent inherited;
	
private:
	System::Byte FMaxEntries;
	System::Byte FMaxLength;
	Menus::TMenuItem* FMenuItem;
	Classes::THelpContext FHelpContext;
	System::UnicodeString FHint;
	Classes::TStrings* FItems;
	TLMDMRUClickEvent FOnClick;
	Classes::TNotifyEvent FOnChange;
	TLMDMRUListOptions FOptions;
	Classes::TNotifyEvent FOnClearListClick;
	TLMDMRUListStyle FStyle;
	bool FShared;
	TLMDMRUDisplay FDisplay;
	Comctrls::TToolButton* FToolButton;
	void __fastcall SetDisplay(TLMDMRUDisplay aValue);
	void __fastcall SetHelpContext(Classes::THelpContext aValue);
	void __fastcall SetHint(const System::UnicodeString aValue);
	void __fastcall SetMaxEntries(System::Byte aValue);
	void __fastcall SetMaxLength(System::Byte aValue);
	void __fastcall SetMenuItem(Menus::TMenuItem* aValue);
	void __fastcall SetStyle(TLMDMRUListStyle aValue);
	void __fastcall SetToolButton(Comctrls::TToolButton* aValue);
	void __fastcall HandleMenuClick(System::TObject* Sender);
	
protected:
	Menus::TPopupMenu* FPopUpMenu;
	virtual void __fastcall AssignPopupMenu(void);
	virtual void __fastcall CreateSectionDefault(System::UnicodeString &aValue);
	virtual bool __fastcall InternalPopupRequired(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall UpdateMenu(void);
	
public:
	__fastcall virtual TLMDBaseMRUList(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDBaseMRUList(void);
	void __fastcall Add(const System::UnicodeString aValue);
	void __fastcall AddItems(Classes::TStrings* aValue);
	void __fastcall ClearMenu(void);
	HIDESBASE void __fastcall Remove(const System::UnicodeString aValue);
	void __fastcall RemoveAll(void);
	void __fastcall ShareList(Classes::TStrings* aValue);
	DYNAMIC void __fastcall RestoreState(void);
	DYNAMIC void __fastcall SaveState(void);
	void __fastcall ReadData(void);
	void __fastcall WriteData(void);
	void __fastcall CheckSharedFile(const System::UnicodeString aValue);
	void __fastcall CheckClearList(System::TObject* Sender);
	__property Classes::TStrings* Items = {read=FItems};
	
__published:
	__property About;
	__property Classes::THelpContext HelpContext = {read=FHelpContext, write=SetHelpContext, default=0};
	__property TLMDMRUDisplay Display = {read=FDisplay, write=SetDisplay, default=0};
	__property System::UnicodeString Hint = {read=FHint, write=SetHint};
	__property System::Byte MaxEntries = {read=FMaxEntries, write=SetMaxEntries, default=4};
	__property System::Byte MaxLength = {read=FMaxLength, write=SetMaxLength, default=255};
	__property Menus::TMenuItem* MenuItem = {read=FMenuItem, write=SetMenuItem};
	__property TLMDMRUListOptions Options = {read=FOptions, write=FOptions, default=6};
	__property bool Shared = {read=FShared, write=FShared, default=0};
	__property TLMDMRUListStyle Style = {read=FStyle, write=SetStyle, default=0};
	__property IniLink;
	__property IniUse = {default=1};
	__property Section;
	__property Comctrls::TToolButton* ToolButton = {read=FToolButton, write=SetToolButton};
	__property TLMDMRUClickEvent OnClick = {read=FOnClick, write=FOnClick};
	__property Classes::TNotifyEvent OnClearListClick = {read=FOnClearListClick, write=FOnClearListClick};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbasemrulist */
using namespace Lmdbasemrulist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbasemrulistHPP
