// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdmessageboxerrorprovider.pas' rev: 20.00

#ifndef LmdmessageboxerrorproviderHPP
#define LmdmessageboxerrorproviderHPP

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
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdmessageboxerrorprovider
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDMessageBoxErrorProvider;
class PASCALIMPLEMENTATION TLMDMessageBoxErrorProvider : public Lmdvldbase::TLMDCustomErrorProvider
{
	typedef Lmdvldbase::TLMDCustomErrorProvider inherited;
	
protected:
	virtual void __fastcall DoDisplayError(Lmdvldbase::_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel);
public:
	/* TLMDCustomErrorProvider.Create */ inline __fastcall virtual TLMDMessageBoxErrorProvider(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomErrorProvider(AOwner) { }
	/* TLMDCustomErrorProvider.Destroy */ inline __fastcall virtual ~TLMDMessageBoxErrorProvider(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdmessageboxerrorprovider */
using namespace Lmdmessageboxerrorprovider;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdmessageboxerrorproviderHPP
