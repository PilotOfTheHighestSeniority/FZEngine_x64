// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfmdrop.pas' rev: 20.00

#ifndef LmdfmdropHPP
#define LmdfmdropHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdhookcomponent.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfmdrop
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDFMDragDropEvent)(System::TObject* Sender, int fcount, int x, int y, Classes::TStrings* FileList);

class DELPHICLASS TLMDFMDrop;
class PASCALIMPLEMENTATION TLMDFMDrop : public Lmdhookcomponent::TLMDCustomHookComponent
{
	typedef Lmdhookcomponent::TLMDCustomHookComponent inherited;
	
private:
	TLMDFMDragDropEvent FOnDragDrop;
	Lmdclass::TLMDCharCase FCharCase;
	
protected:
	void __fastcall HandleMessage(Messages::TMessage &Message);
	DYNAMIC void __fastcall Init(void);
	DYNAMIC void __fastcall RestoreState(void);
	virtual void __fastcall TriggerBeforeProcessEvent(Messages::TMessage &Msg, bool &Handled);
	virtual void __fastcall TriggerAfterProcessEvent(Messages::TMessage &Msg, bool &Handled);
	
public:
	__fastcall virtual TLMDFMDrop(Classes::TComponent* AOwner);
	
__published:
	__property About;
	__property Lmdclass::TLMDCharCase CharCase = {read=FCharCase, write=FCharCase, default=0};
	__property Control;
	__property Enabled = {default=1};
	__property TLMDFMDragDropEvent OnFMDragDrop = {read=FOnDragDrop, write=FOnDragDrop};
public:
	/* TLMDCustomHookComponent.Destroy */ inline __fastcall virtual ~TLMDFMDrop(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdfmdrop */
using namespace Lmdfmdrop;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfmdropHPP
