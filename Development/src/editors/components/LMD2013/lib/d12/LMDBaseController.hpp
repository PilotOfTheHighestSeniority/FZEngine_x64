// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbasecontroller.pas' rev: 20.00

#ifndef LmdbasecontrollerHPP
#define LmdbasecontrollerHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbasecontroller
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDChangeLink;
class DELPHICLASS TLMDBaseController;
class PASCALIMPLEMENTATION TLMDChangeLink : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDBaseController* FSender;
	Classes::TNotifyEvent FOnChange;
	
public:
	__fastcall virtual ~TLMDChangeLink(void);
	DYNAMIC void __fastcall Change(void);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TLMDBaseController* Sender = {read=FSender, write=FSender};
public:
	/* TObject.Create */ inline __fastcall TLMDChangeLink(void) : System::TObject() { }
	
};


class PASCALIMPLEMENTATION TLMDBaseController : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	Classes::TList* FClients;
	
protected:
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall virtual TLMDBaseController(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDBaseController(void);
	void __fastcall RegisterChanges(TLMDChangeLink* aValue);
	void __fastcall UnRegisterChanges(TLMDChangeLink* aValue);
	
__published:
	__property About;
	__property OnChange;
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbasecontroller */
using namespace Lmdbasecontroller;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbasecontrollerHPP
