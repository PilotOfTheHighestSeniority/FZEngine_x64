// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdstringsprinttask.pas' rev: 20.00

#ifndef LmdstringsprinttaskHPP
#define LmdstringsprinttaskHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmdprintablepage.hpp>	// Pascal unit
#include <Lmdcustomprinttask.hpp>	// Pascal unit
#include <Lmdpagelayout.hpp>	// Pascal unit
#include <Lmdsimpledoclayout.hpp>	// Pascal unit
#include <Lmdlayoutrenderprinttask.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdstringsprinttask
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStringsPrintTask;
class PASCALIMPLEMENTATION TLMDStringsPrintTask : public Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask
{
	typedef Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask inherited;
	
private:
	Lmddocmodel::TLMDTextAreaSettings* FFormatOptions;
	Classes::TStrings* FLines;
	void __fastcall SetFormatOptions(const Lmddocmodel::TLMDTextAreaSettings* Value);
	void __fastcall SetLines(const Classes::TStrings* Value);
	
protected:
	virtual void __fastcall CreateLayoutManager(void);
	virtual void __fastcall ConstructDocument(void);
	
public:
	__fastcall virtual TLMDStringsPrintTask(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDStringsPrintTask(void);
	void __fastcall LoadFromRtf(Comctrls::TRichEdit* AEdit);
	
__published:
	__property About;
	__property Classes::TStrings* Lines = {read=FLines, write=SetLines};
	__property Lmddocmodel::TLMDTextAreaSettings* FormatOptions = {read=FFormatOptions, write=SetFormatOptions};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdstringsprinttask */
using namespace Lmdstringsprinttask;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdstringsprinttaskHPP
