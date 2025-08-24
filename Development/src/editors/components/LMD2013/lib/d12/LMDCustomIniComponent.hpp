// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustominicomponent.pas' rev: 20.00

#ifndef LmdcustominicomponentHPP
#define LmdcustominicomponentHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustominicomponent
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomIniComponent;
class PASCALIMPLEMENTATION TLMDCustomIniComponent : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	Lmdinictrl::TLMDIniCtrl* FIniLink;
	Lmdinictrl::TLMDIniUse FIniUse;
	System::UnicodeString FSection;
	Classes::TNotifyEvent FOwnerFormCreate;
	Classes::TNotifyEvent FOwnerFormDestroy;
	void __fastcall OwnerFormCreate(System::TObject* Sender);
	void __fastcall OwnerFormDestroy(System::TObject* Sender);
	void __fastcall SetIniLink(Lmdinictrl::TLMDIniCtrl* aValue);
	void __fastcall SetSection(const System::UnicodeString aValue);
	System::UnicodeString __fastcall GetSection();
	
protected:
	virtual void __fastcall CreateSectionDefault(System::UnicodeString &aValue);
	void __fastcall SetSectionDefault(void);
	virtual void __fastcall Notification(Classes::TComponent* aComponent, Classes::TOperation Operation);
	void __fastcall NotificationStandard(Classes::TComponent* aComponent);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	
public:
	__fastcall virtual TLMDCustomIniComponent(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCustomIniComponent(void);
	DYNAMIC void __fastcall RestoreState(void);
	DYNAMIC void __fastcall SaveState(void);
	__property Lmdinictrl::TLMDIniCtrl* IniLink = {read=FIniLink, write=SetIniLink};
	__property Lmdinictrl::TLMDIniUse IniUse = {read=FIniUse, write=FIniUse, default=1};
	__property System::UnicodeString Section = {read=GetSection, write=SetSection};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcustominicomponent */
using namespace Lmdcustominicomponent;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustominicomponentHPP
