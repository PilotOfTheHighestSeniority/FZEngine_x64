// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcontrolerrorprovider.pas' rev: 20.00

#ifndef LmdcontrolerrorproviderHPP
#define LmdcontrolerrorproviderHPP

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

namespace Lmdcontrolerrorprovider
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDControlErrorProvider;
class PASCALIMPLEMENTATION TLMDControlErrorProvider : public Lmdvldbase::TLMDCustomErrorProvider
{
	typedef Lmdvldbase::TLMDCustomErrorProvider inherited;
	
protected:
	Lmdvldbase::_di_ILMDValidatingMsgControl FErrMsgControl;
	void __fastcall SetErrMsgControl(const Lmdvldbase::_di_ILMDValidatingMsgControl Value);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall DoDisplayError(Lmdvldbase::_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel);
	
__published:
	__property Lmdvldbase::_di_ILMDValidatingMsgControl ErrMsgControl = {read=FErrMsgControl, write=SetErrMsgControl};
public:
	/* TLMDCustomErrorProvider.Create */ inline __fastcall virtual TLMDControlErrorProvider(Classes::TComponent* AOwner) : Lmdvldbase::TLMDCustomErrorProvider(AOwner) { }
	/* TLMDCustomErrorProvider.Destroy */ inline __fastcall virtual ~TLMDControlErrorProvider(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcontrolerrorprovider */
using namespace Lmdcontrolerrorprovider;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcontrolerrorproviderHPP
