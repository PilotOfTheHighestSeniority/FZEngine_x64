// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmderrorprovider.pas' rev: 20.00

#ifndef LmderrorproviderHPP
#define LmderrorproviderHPP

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
#include <Lmdinplaceerrorprovider.hpp>	// Pascal unit
#include <Lmdiconerrorprovider.hpp>	// Pascal unit
#include <Lmdmessageboxerrorprovider.hpp>	// Pascal unit
#include <Lmdcontrolerrorprovider.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmderrorprovider
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDErrorProvider;
class PASCALIMPLEMENTATION TLMDErrorProvider : public Lmdvldbase::TLMDCustomErrorProvider
{
	typedef Lmdvldbase::TLMDCustomErrorProvider inherited;
	
protected:
	Lmdinplaceerrorprovider::TLMDInPlaceErrorProvider* FLMDInPlaceErrorProvider;
	Lmdiconerrorprovider::TLMDIconErrorProvider* FLMDIconErrorProvider;
	Lmdmessageboxerrorprovider::TLMDMessageBoxErrorProvider* FLMDMessageBoxErrorProvider;
	Lmdcontrolerrorprovider::TLMDControlErrorProvider* FLMDControlErrorProvider;
	bool FUseMessageBox;
	bool FUseInPlaceIndication;
	bool FUseIcon;
	bool FUseErrMsgControl;
	virtual void __fastcall DoDisplayError(Lmdvldbase::_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel);
	
public:
	__fastcall virtual TLMDErrorProvider(Classes::TComponent* AOwner);
	
__published:
	__property Lmdinplaceerrorprovider::TLMDInPlaceErrorProvider* InPlaceErrorProvider = {read=FLMDInPlaceErrorProvider};
	__property Lmdiconerrorprovider::TLMDIconErrorProvider* IconErrorProvider = {read=FLMDIconErrorProvider};
	__property Lmdmessageboxerrorprovider::TLMDMessageBoxErrorProvider* MessageBoxErrorProvider = {read=FLMDMessageBoxErrorProvider};
	__property Lmdcontrolerrorprovider::TLMDControlErrorProvider* ControlErrorProvider = {read=FLMDControlErrorProvider};
	__property bool UseMessageBox = {read=FUseMessageBox, write=FUseMessageBox, nodefault};
	__property bool UseErrMsgControl = {read=FUseErrMsgControl, write=FUseErrMsgControl, nodefault};
	__property bool UseIcon = {read=FUseIcon, write=FUseIcon, nodefault};
	__property bool UseInPlaceIndication = {read=FUseInPlaceIndication, write=FUseInPlaceIndication, nodefault};
public:
	/* TLMDCustomErrorProvider.Destroy */ inline __fastcall virtual ~TLMDErrorProvider(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmderrorprovider */
using namespace Lmderrorprovider;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmderrorproviderHPP
