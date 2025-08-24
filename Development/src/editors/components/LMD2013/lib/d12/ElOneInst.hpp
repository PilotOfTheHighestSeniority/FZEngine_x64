// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eloneinst.pas' rev: 20.00

#ifndef EloneinstHPP
#define EloneinstHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Elbasecomp.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eloneinst
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TInstanceRunEvent)(System::TObject* Sender, Classes::TStrings* Parameters);

struct TElMemMapArr;
typedef TElMemMapArr *PElMemMapArr;

struct TElMemMapArr
{
	
public:
	unsigned hPrevInst;
	unsigned hPrevAppWin;
	unsigned hPrevMainWin;
	unsigned hMonWin;
};


typedef void __fastcall (__closure *TExistsEvent)(System::TObject* Sender, unsigned hPrevInst, HWND hPrevAppWin, HWND hPrevMainWin, bool &Switch);

class DELPHICLASS TElOneInstance;
class PASCALIMPLEMENTATION TElOneInstance : public Elbasecomp::TElBaseComponent
{
	typedef Elbasecomp::TElBaseComponent inherited;
	
private:
	unsigned FMapHandle;
	unsigned FPrevInst;
	unsigned FPrevAppWin;
	unsigned FPrevMainWin;
	System::UnicodeString FMapName;
	bool FNoAutoTerminate;
	TExistsEvent FOnExists;
	TInstanceRunEvent FOnInstanceRun;
	MESSAGE void __fastcall WMCopyData(Messages::TMessage &Msg);
	
protected:
	virtual void __fastcall TriggerExistsEvent(unsigned hPrevInst, unsigned hPrevAppWin, unsigned hPrevMainWin, bool &Switch);
	virtual void __fastcall TriggerInstanceRunEvent(Classes::TStrings* Parameters);
	virtual void __fastcall SetEnabled(bool AEnabled);
	virtual void __fastcall DoSetEnabled(bool AEnabled);
	void __fastcall CreateMapping(void);
	
public:
	__fastcall virtual ~TElOneInstance(void);
	__property unsigned PrevInstance = {read=FPrevInst, nodefault};
	__property unsigned FPrevMainWindow = {read=FPrevMainWin, nodefault};
	__property unsigned FPrevAppWindow = {read=FPrevAppWin, nodefault};
	
__published:
	__property System::UnicodeString MapName = {read=FMapName, write=FMapName};
	__property bool NoAutoTerminate = {read=FNoAutoTerminate, write=FNoAutoTerminate, nodefault};
	__property TExistsEvent OnExists = {read=FOnExists, write=FOnExists};
	__property TInstanceRunEvent OnInstanceRun = {read=FOnInstanceRun, write=FOnInstanceRun};
	__property Enabled = {default=0};
public:
	/* TElBaseComponent.Create */ inline __fastcall virtual TElOneInstance(Classes::TComponent* AOwner) : Elbasecomp::TElBaseComponent(AOwner) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE System::UnicodeString rs_OneInstAlreadyExists;

}	/* namespace Eloneinst */
using namespace Eloneinst;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EloneinstHPP
