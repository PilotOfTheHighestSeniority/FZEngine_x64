// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdtaskdialogeditor.pas' rev: 20.00

#ifndef PlmdtaskdialogeditorHPP
#define PlmdtaskdialogeditorHPP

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
#include <Designintf.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Lmdtaskdlg.hpp>	// Pascal unit
#include <Lmdtaskdialogdsgn.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdtaskdialogeditor
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDTaskDialogEditor;
class PASCALIMPLEMENTATION TLMDTaskDialogEditor : public Designeditors::TComponentEditor
{
	typedef Designeditors::TComponentEditor inherited;
	
public:
	virtual void __fastcall ExecuteVerb(int Index);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual int __fastcall GetVerbCount(void);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TLMDTaskDialogEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TComponentEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDTaskDialogEditor(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmdtaskdialogeditor */
using namespace Plmdtaskdialogeditor;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdtaskdialogeditorHPP
