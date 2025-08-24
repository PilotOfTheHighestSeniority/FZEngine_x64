// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elsyshotkey.pas' rev: 20.00

#ifndef ElsyshotkeyHPP
#define ElsyshotkeyHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elbasecomp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elsyshotkey
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElSysHotKey;
class PASCALIMPLEMENTATION TElSysHotKey : public Elbasecomp::TElBaseComponent
{
	typedef Elbasecomp::TElBaseComponent inherited;
	
protected:
	System::Word fID;
	Classes::TNotifyEvent FOnPress;
	Classes::TShortCut FShortcut;
	virtual void __fastcall TriggerPress(void);
	virtual void __fastcall DoSetEnabled(bool AEnabled);
	MESSAGE void __fastcall WMHotKey(Messages::TWMHotKey &Message);
	void __fastcall SetShortcut(Classes::TShortCut Value);
	
public:
	__fastcall virtual ~TElSysHotKey(void);
	__fastcall virtual TElSysHotKey(Classes::TComponent* AOwner);
	
__published:
	__property Enabled = {default=0};
	__property Classes::TNotifyEvent OnPress = {read=FOnPress, write=FOnPress};
	__property Classes::TShortCut Shortcut = {read=FShortcut, write=SetShortcut, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elsyshotkey */
using namespace Elsyshotkey;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElsyshotkeyHPP
