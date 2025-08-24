// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmderrorprovidersgroup.pas' rev: 20.00

#ifndef LmderrorprovidersgroupHPP
#define LmderrorprovidersgroupHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmderrorprovidersgroup
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDErrorProvidersGroup;
class PASCALIMPLEMENTATION TLMDErrorProvidersGroup : public Lmdvldbase::TLMDCustomErrorProvider
{
	typedef Lmdvldbase::TLMDCustomErrorProvider inherited;
	
protected:
	Lmdvldbase::TLMDErrorProviders* FErrorProviders;
	void __fastcall SetErrorProviders(const Lmdvldbase::TLMDErrorProviders* Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall DoDisplayError(Lmdvldbase::_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel);
	
public:
	__fastcall virtual TLMDErrorProvidersGroup(Classes::TComponent* AComponent);
	__fastcall virtual ~TLMDErrorProvidersGroup(void);
	
__published:
	__property Lmdvldbase::TLMDErrorProviders* ErrorProviders = {read=FErrorProviders, write=SetErrorProviders};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmderrorprovidersgroup */
using namespace Lmderrorprovidersgroup;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmderrorprovidersgroupHPP
