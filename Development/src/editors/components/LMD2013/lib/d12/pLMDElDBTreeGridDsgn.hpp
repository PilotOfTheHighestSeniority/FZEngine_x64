// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdeldbtreegriddsgn.pas' rev: 20.00

#ifndef PlmdeldbtreegriddsgnHPP
#define PlmdeldbtreegriddsgnHPP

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
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Plmdelgridcolprop.hpp>	// Pascal unit
#include <Eldbtreegrids.hpp>	// Pascal unit
#include <Eldbtree.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designwindows.hpp>	// Pascal unit
#include <Dsnconst.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Lmdeldbconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdeldbtreegriddsgn
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElDBTreeGridEditor;
class PASCALIMPLEMENTATION TElDBTreeGridEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TElDBTreeGridEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TElDBTreeGridEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdeldbtreegriddsgn */
using namespace Plmdeldbtreegriddsgn;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdeldbtreegriddsgnHPP
