// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elbasecomp.pas' rev: 20.00

#ifndef ElbasecompHPP
#define ElbasecompHPP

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
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elbasecomp
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EBaseEnabledFailed;
class PASCALIMPLEMENTATION EBaseEnabledFailed : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EBaseEnabledFailed(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EBaseEnabledFailed(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EBaseEnabledFailed(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EBaseEnabledFailed(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EBaseEnabledFailed(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EBaseEnabledFailed(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EBaseEnabledFailed(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EBaseEnabledFailed(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EBaseEnabledFailed(void) { }
	
};


class DELPHICLASS TElBaseComponent;
class PASCALIMPLEMENTATION TElBaseComponent : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
protected:
	unsigned FHandle;
	bool FEnabled;
	bool FDesignActive;
	MESSAGE void __fastcall WMQueryEndSession(Messages::TMessage &Message);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall SetEnabled(bool AEnabled);
	virtual void __fastcall DoSetEnabled(bool AEnabled);
	virtual void __fastcall Loaded(void);
	__property unsigned Handle = {read=FHandle, nodefault};
	
public:
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=0};
	__fastcall virtual TElBaseComponent(Classes::TComponent* AOwner);
	__fastcall virtual ~TElBaseComponent(void);
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elbasecomp */
using namespace Elbasecomp;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElbasecompHPP
