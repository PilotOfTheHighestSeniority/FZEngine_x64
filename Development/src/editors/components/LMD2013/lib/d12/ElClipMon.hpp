// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elclipmon.pas' rev: 20.00

#ifndef ElclipmonHPP
#define ElclipmonHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Elbasecomp.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elclipmon
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElClipboardMonitor;
class PASCALIMPLEMENTATION TElClipboardMonitor : public Elbasecomp::TElBaseComponent
{
	typedef Elbasecomp::TElBaseComponent inherited;
	
protected:
	HWND FPrevHandle;
	Classes::TStrings* FDataFormats;
	Classes::TNotifyEvent FOnChange;
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall DoSetEnabled(bool AEnabled);
	virtual void __fastcall TriggerChangeEvent(void);
	Classes::TStrings* __fastcall GetDataFormats(void);
	
public:
	__fastcall virtual ~TElClipboardMonitor(void);
	System::UnicodeString __fastcall GetDataString(const System::UnicodeString Format);
	bool __fastcall HasDataFormat(int Format);
	__property Classes::TStrings* DataFormats = {read=GetDataFormats};
	
__published:
	__property Enabled = {default=0};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
public:
	/* TElBaseComponent.Create */ inline __fastcall virtual TElClipboardMonitor(Classes::TComponent* AOwner) : Elbasecomp::TElBaseComponent(AOwner) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elclipmon */
using namespace Elclipmon;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElclipmonHPP
