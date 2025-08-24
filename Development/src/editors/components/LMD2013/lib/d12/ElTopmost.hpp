// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltopmost.pas' rev: 20.00

#ifndef EltopmostHPP
#define EltopmostHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmddebugunit.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltopmost
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElTopmost;
class PASCALIMPLEMENTATION TElTopmost : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	bool FTopMost;
	Elhook::TElHook* FHook;
	void __fastcall OnHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall OnAfterHook(System::TObject* Sender, Messages::TMessage &Msg, bool &Handled);
	void __fastcall SetTopMost(bool newValue);
	void __fastcall UpdateTopmost(void);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TElTopmost(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTopmost(void);
	
__published:
	__property bool TopMost = {read=FTopMost, write=SetTopMost, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltopmost */
using namespace Eltopmost;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltopmostHPP
