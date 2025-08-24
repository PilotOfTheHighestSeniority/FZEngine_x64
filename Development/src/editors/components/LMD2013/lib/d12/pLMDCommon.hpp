// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcommon.pas' rev: 20.00

#ifndef PlmdcommonHPP
#define PlmdcommonHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcommon
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDDsgnGlobalEditorOption { geoBrushEditor, geoCaptionEditor, geoHintEditor, geoHotKeyEditor, geoStringEditor, geoFontOI, geoBooleanOI, geoSetOI, geoWideStringEditor };
#pragma option pop

typedef Set<TLMDDsgnGlobalEditorOption, geoBrushEditor, geoWideStringEditor>  TLMDDsgnGlobalEditorOptions;

#pragma option push -b-
enum TLMDToolsEditorOption { leoInstallLabeledControls, leoInstallDesignEditorControls };
#pragma option pop

typedef Set<TLMDToolsEditorOption, leoInstallLabeledControls, leoInstallDesignEditorControls>  TLMDToolsEditorOptions;

//-- var, const, procedure ---------------------------------------------------
#define sLMDCategoryName L"LMD-Tools"
extern PACKAGE TLMDDsgnGlobalEditorOptions LMDGLOBALEDITOROPTIONS;
extern PACKAGE TLMDToolsEditorOptions LMDTOOLSEDITOROPTIONS;
extern PACKAGE void __fastcall LMDDsgnRefreshOptions(void);
extern PACKAGE void __fastcall LMDDsgnGetJPEGResource(unsigned Instance, const System::UnicodeString aName, Graphics::TPicture* aPicture);
extern PACKAGE void __fastcall LMDComLoadDelphiCustomColor(Classes::TStrings* aList);
extern PACKAGE void __fastcall LMDComSaveDelphiCustomColor(Classes::TStrings* aList);

}	/* namespace Plmdcommon */
using namespace Plmdcommon;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcommonHPP
