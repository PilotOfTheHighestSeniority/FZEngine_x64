// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinseditorwnds.pas' rev: 20.00

#ifndef LmdinseditorwndsHPP
#define LmdinseditorwndsHPP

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
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit
#include <Lmdinsclass.hpp>	// Pascal unit
#include <Lmdinseditorutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinseditorwnds
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum Lmdinseditorwnds__1 { ewsMarkingModified, ewsUpdatingView, ewsDestroying };
#pragma option pop

typedef Set<Lmdinseditorwnds__1, ewsMarkingModified, ewsDestroying>  TLMDEditorWndState;

#pragma option push -b-
enum TLMDEditorWndCommand { ewcUpdateView, ewcHideWindow, ewcShowWindow, ewcDestroyWindow, ewcUpdateStayOnTop };
#pragma option pop

typedef void __fastcall (__closure *TLMDEditorWndOnCommand)(System::TObject* Sender, TLMDEditorWndCommand ACommand);

typedef TMetaClass* TLMDEditorWindowCallbacksClass;

class DELPHICLASS TLMDEditorWindowCallbacks;
class DELPHICLASS TLMDEditorWindowManager;
class PASCALIMPLEMENTATION TLMDEditorWindowCallbacks : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TLMDEditorWindowManager* FManager;
	TLMDEditorWndOnCommand FOnCommand;
	TLMDEditorWndState FState;
	void __fastcall DoCommand(TLMDEditorWndCommand ACommand);
	bool __fastcall GetStayOnTop(void);
	Lmdinseditorutils::TLMDEditorUtils* __fastcall GetEditorUtils(void);
	
protected:
	void __fastcall UpdateView(void);
	void __fastcall HideWindow(void);
	void __fastcall ShowWindow(void);
	void __fastcall DestroyWindow(void);
	void __fastcall UpdateStayOnTop(void);
	
public:
	__fastcall virtual TLMDEditorWindowCallbacks(TLMDEditorWindowManager* AManager);
	__fastcall virtual ~TLMDEditorWindowCallbacks(void);
	__property TLMDEditorWindowManager* Manager = {read=FManager};
	__property Lmdinseditorutils::TLMDEditorUtils* EditorUtils = {read=GetEditorUtils};
	__property TLMDEditorWndState State = {read=FState, nodefault};
	__property bool StayOnTop = {read=GetStayOnTop, nodefault};
	__property TLMDEditorWndOnCommand OnCommand = {read=FOnCommand, write=FOnCommand};
};


class PASCALIMPLEMENTATION TLMDEditorWindowManager : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TList* FEditorWndCbs;
	Classes::TComponent* FParentComp;
	Lmdinseditorutils::TLMDEditorUtils* FEditorUtils;
	bool FStayOnTop;
	void __fastcall DisassociateAllCallbacks(void);
	void __fastcall SetStayOnTop(const bool Value);
	
public:
	__fastcall TLMDEditorWindowManager(Classes::TComponent* AParentComp, Lmdinseditorutils::TLMDEditorUtils* AEditorUtils);
	__fastcall virtual ~TLMDEditorWindowManager(void);
	TLMDEditorWindowCallbacks* __fastcall CreateCallbacks(void);
	void __fastcall UpdateAll(void);
	void __fastcall ShowAll(void);
	void __fastcall HideAll(void);
	void __fastcall DestroyAll(void);
	__property Classes::TComponent* ParentComp = {read=FParentComp};
	__property bool StayOnTop = {read=FStayOnTop, write=SetStayOnTop, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinseditorwnds */
using namespace Lmdinseditorwnds;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinseditorwndsHPP
