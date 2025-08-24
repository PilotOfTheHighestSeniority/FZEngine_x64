// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinseditorutils.pas' rev: 20.00

#ifndef LmdinseditorutilsHPP
#define LmdinseditorutilsHPP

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

//-- user supplied -----------------------------------------------------------

namespace Lmdinseditorutils
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDEditorUtils;
class PASCALIMPLEMENTATION TLMDEditorUtils : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	int FRefCounter;
	bool FIsReset;
	
public:
	TLMDEditorUtils* __fastcall AddRef(void);
	void __fastcall Release(bool AReset = false);
	__property bool IsReset = {read=FIsReset, nodefault};
	virtual void __fastcall GetObjects(Classes::TList* AResult) = 0 ;
	virtual void __fastcall SetObjects(Classes::TList* AObjects) = 0 /* overload */;
	void __fastcall SetObjects(Classes::TPersistent* *AObjects, const int AObjects_Size)/* overload */;
	virtual void __fastcall MarkModified(void) = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall GetUniqueCompName(Classes::TComponent* AComp);
public:
	/* TObject.Create */ inline __fastcall TLMDEditorUtils(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDEditorUtils(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdinseditorutils */
using namespace Lmdinseditorutils;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinseditorutilsHPP
