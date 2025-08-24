// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdconfigexp.pas' rev: 20.00

#ifndef PlmdconfigexpHPP
#define PlmdconfigexpHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Toolsapi.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdconfigexp
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDConfigExpert;
class PASCALIMPLEMENTATION TLMDConfigExpert : public Toolsapi::TNotifierObject
{
	typedef Toolsapi::TNotifierObject inherited;
	
private:
	Menus::TMenuItem* FSeparatorItem;
	Menus::TMenuItem* FConfigItem;
	void __fastcall CreateMenuItems(void);
	void __fastcall ConfigItemClick(System::TObject* Sender);
	Toolsapi::_di_INTAServices __fastcall GetNTAServices();
	
protected:
	System::UnicodeString __fastcall GetIDString();
	System::UnicodeString __fastcall GetName();
	Toolsapi::TWizardState __fastcall GetState(void);
	
public:
	__fastcall TLMDConfigExpert(void);
	__fastcall virtual ~TLMDConfigExpert(void);
	void __fastcall Execute(void);
private:
	void *__IOTAWizard;	/* Toolsapi::IOTAWizard */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Toolsapi::_di_IOTAWizard()
	{
		Toolsapi::_di_IOTAWizard intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAWizard*(void) { return (IOTAWizard*)&__IOTAWizard; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdconfigexp */
using namespace Plmdconfigexp;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdconfigexpHPP
