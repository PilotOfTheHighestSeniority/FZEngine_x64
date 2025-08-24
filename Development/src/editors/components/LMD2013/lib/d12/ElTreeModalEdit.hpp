// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreemodaledit.pas' rev: 20.00

#ifndef EltreemodaleditHPP
#define EltreemodaleditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreemodaledit
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TModalEditExecuteEvent)(System::TObject* Sender, bool &Accepted);

class DELPHICLASS TElTreeInplaceModalEdit;
class PASCALIMPLEMENTATION TElTreeInplaceModalEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	void __fastcall WndProc(Messages::TMessage &Message);
	
protected:
	unsigned RegMsg;
	HWND FWnd;
	bool FInProgress;
	TModalEditExecuteEvent FOnExecute;
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall Execute(bool &Accepted);
	
public:
	__fastcall virtual TElTreeInplaceModalEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceModalEdit(void);
	virtual void __fastcall StartOperation(void);
	
__published:
	__property TModalEditExecuteEvent OnExecute = {read=FOnExecute, write=FOnExecute};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreemodaledit */
using namespace Eltreemodaledit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreemodaleditHPP
