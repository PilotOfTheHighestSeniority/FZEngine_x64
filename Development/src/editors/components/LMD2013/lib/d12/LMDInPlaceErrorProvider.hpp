// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinplaceerrorprovider.pas' rev: 20.00

#ifndef LmdinplaceerrorproviderHPP
#define LmdinplaceerrorproviderHPP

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

namespace Lmdinplaceerrorprovider
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDControlColors;
class PASCALIMPLEMENTATION TLMDControlColors : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	Graphics::TColor FontColor;
	Graphics::TColor BackColor;
	Controls::TControl* Control;
	bool ColorsModified;
public:
	/* TObject.Create */ inline __fastcall TLMDControlColors(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDControlColors(void) { }
	
};


class DELPHICLASS TLMDInPlaceErrorProvider;
class PASCALIMPLEMENTATION TLMDInPlaceErrorProvider : public Lmdvldbase::TLMDCustomErrorProvider
{
	typedef Lmdvldbase::TLMDCustomErrorProvider inherited;
	
protected:
	Graphics::TColor FControlFontColor;
	Graphics::TColor FControlBackColor;
	Classes::TList* FControlColorList;
	Graphics::TColor FIndicationFontColor;
	Graphics::TColor FIndicationBackColor;
	virtual void __fastcall DoDisplayError(Lmdvldbase::_di_ILMDValidatedControl AControl, System::UnicodeString ErrorMsg, int ErrorLevel);
	
public:
	__fastcall virtual ~TLMDInPlaceErrorProvider(void);
	__fastcall virtual TLMDInPlaceErrorProvider(Classes::TComponent* AOwner);
	
__published:
	__property Graphics::TColor IndicationFontColor = {read=FIndicationFontColor, write=FIndicationFontColor, default=255};
	__property Graphics::TColor IndicationBackColor = {read=FIndicationBackColor, write=FIndicationBackColor, default=65535};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinplaceerrorprovider */
using namespace Lmdinplaceerrorprovider;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinplaceerrorproviderHPP
