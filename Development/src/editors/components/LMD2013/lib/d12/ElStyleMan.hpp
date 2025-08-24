// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elstyleman.pas' rev: 20.00

#ifndef ElstylemanHPP
#define ElstylemanHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Elimglst.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elstyleman
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElStyleManager;
class DELPHICLASS TElStyleMgrChangeLink;
class PASCALIMPLEMENTATION TElStyleManager : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
protected:
	Elini::TElIniFile* FStyles;
	Lmdobjectlist::TLMDObjectList* FLinksList;
	int FUpdateCount;
	Classes::TNotifyEvent FOnChange;
	Classes::TStringList* FUsesList;
	Classes::TStringList* FValues;
	virtual void __fastcall TriggerChange(void);
	virtual void __fastcall NotifyLinks(void);
	void __fastcall DoApplyStyle(Classes::TComponent* AComponent, System::UnicodeString StyleName);
	void __fastcall WriteStyle(Classes::TStream* Stream);
	void __fastcall ReadStyle(Classes::TStream* Stream);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall AssignTo(Classes::TPersistent* Dest);
	
public:
	__fastcall virtual TElStyleManager(Classes::TComponent* AOwner);
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(void);
	void __fastcall RegisterChanges(TElStyleMgrChangeLink* Value);
	void __fastcall UnregisterChanges(TElStyleMgrChangeLink* Value);
	__fastcall virtual ~TElStyleManager(void);
	void __fastcall ApplyStyle(Classes::TComponent* AComponent, System::UnicodeString StyleName);
	void __fastcall LoadFromFile(Lmdtypes::TLMDString FileName);
	void __fastcall SaveToFile(Lmdtypes::TLMDString FileName);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall Clear(void);
	void __fastcall GetStyleNames(Classes::TStrings* SL);
	System::UnicodeString __fastcall GetAncestorStyle(System::UnicodeString StyleName);
	void __fastcall GetProperties(System::UnicodeString StyleName, Classes::TStrings* PropNames);
	__property Elini::TElIniFile* Styles = {read=FStyles};
	
__published:
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
};


class PASCALIMPLEMENTATION TElStyleMgrChangeLink : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TElStyleManager* FSender;
	Classes::TNotifyEvent FOnChange;
	
public:
	__fastcall virtual ~TElStyleMgrChangeLink(void);
	DYNAMIC void __fastcall Change(void);
	__property TElStyleManager* Sender = {read=FSender};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
public:
	/* TObject.Create */ inline __fastcall TElStyleMgrChangeLink(void) : System::TObject() { }
	
};


class DELPHICLASS TElStyleController;
class PASCALIMPLEMENTATION TElStyleController : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	TElStyleMgrChangeLink* FStyleMgrLink;
	
protected:
	TElStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	Classes::TComponent* FComponent;
	void __fastcall SetStyleManager(TElStyleManager* Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	void __fastcall UpdateStyle(void);
	void __fastcall SetComponent(Classes::TComponent* Value);
	void __fastcall StyleMgrChange(System::TObject* Sender);
	
public:
	__fastcall virtual TElStyleController(Classes::TComponent* AOwner);
	__fastcall virtual ~TElStyleController(void);
	
__published:
	__property TElStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property Classes::TComponent* Component = {read=FComponent, write=SetComponent};
};


//-- var, const, procedure ---------------------------------------------------
#define sDefaultStyleName L"(Default)"
#define sTempStyleName L"...Temp"
extern PACKAGE TElStyleManager* __fastcall DefaultStyleManager(void);

}	/* namespace Elstyleman */
using namespace Elstyleman;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElstylemanHPP
