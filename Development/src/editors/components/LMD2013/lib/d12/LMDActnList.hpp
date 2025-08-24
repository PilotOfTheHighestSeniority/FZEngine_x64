// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdactnlist.pas' rev: 20.00

#ifndef LmdactnlistHPP
#define LmdactnlistHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicodecontrol.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdactnlist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDActionList;
class PASCALIMPLEMENTATION TLMDActionList : public Actnlist::TActionList
{
	typedef Actnlist::TActionList inherited;
	
private:
	Lmdobjectlist::TLMDObjectList* FReplacedClassesList;
	Lmdtypes::TLMDAboutVar FAbout;
	
public:
	Classes::TBasicActionClass __fastcall GetReplacedActionClass(const Classes::TBasicActionClass AOriginal);
	__fastcall virtual TLMDActionList(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDActionList(void);
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


__interface ILMDUnicodeAction;
typedef System::DelphiInterface<ILMDUnicodeAction> _di_ILMDUnicodeAction;
__interface  INTERFACE_UUID("{F934E5AA-A7F1-477B-BD1D-06E991076F9D}") ILMDUnicodeAction  : public System::IInterface 
{
	
public:
	virtual System::WideString __fastcall GetHint(void) = 0 ;
	virtual System::WideString __fastcall GetCaption(void) = 0 ;
	virtual void __fastcall SetHint(const System::WideString Value) = 0 ;
	virtual void __fastcall SetCaption(const System::WideString Value) = 0 ;
};

class DELPHICLASS TLMDCustomUnicodeAction;
class PASCALIMPLEMENTATION TLMDCustomUnicodeAction : public Actnlist::TCustomAction
{
	typedef Actnlist::TCustomAction inherited;
	
private:
	System::WideString FHint;
	System::WideString FCaption;
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCustomAction.Create */ inline __fastcall virtual TLMDCustomUnicodeAction(Classes::TComponent* AOwner) : Actnlist::TCustomAction(AOwner) { }
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDCustomUnicodeAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator _di_ILMDUnicodeAction()
	{
		_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDAction;
class PASCALIMPLEMENTATION TLMDAction : public Actnlist::TAction
{
	typedef Actnlist::TAction inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	System::WideString FHint;
	System::WideString FCaption;
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TAction.Create */ inline __fastcall virtual TLMDAction(Classes::TComponent* AOwner) : Actnlist::TAction(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator _di_ILMDUnicodeAction()
	{
		_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDAssignAction(_di_ILMDUnicodeAction ADestination, Classes::TPersistent* Source);
extern PACKAGE void __fastcall LMDSetCaptionForTAction(Classes::TList* AClients, const System::WideString AValue);
extern PACKAGE void __fastcall LMDSetHintForTAction(Classes::TList* AClients, const System::WideString AValue);

}	/* namespace Lmdactnlist */
using namespace Lmdactnlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdactnlistHPP
