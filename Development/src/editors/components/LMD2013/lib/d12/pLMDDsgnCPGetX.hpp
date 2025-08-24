// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmddsgncpgetx.pas' rev: 20.00

#ifndef PlmddsgncpgetxHPP
#define PlmddsgncpgetxHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Vcleditors.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdpngimagelist.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdbitmaplist.hpp>	// Pascal unit
#include <Lmdgenericlist.hpp>	// Pascal unit
#include <Lmdstringlist.hpp>	// Pascal unit
#include <Lmdimagelist.hpp>	// Pascal unit
#include <Lmdwave.hpp>	// Pascal unit
#include <Lmdwavelist.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit
#include <Pngimage.hpp>	// Pascal unit
#include <Lmdgraphiclist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmddsgncpgetx
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDPathItemType { piBitmap, piWave, piText, piGeneric, piAVI };
#pragma option pop

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDCPEditGraphicList(Designeditors::TComponentEditor* aEditor, Lmdgraphiclist::TLMDGraphicList* aValue = (Lmdgraphiclist::TLMDGraphicList*)(0x0));
extern PACKAGE bool __fastcall LMDCPEditPNGImageList(Designeditors::TComponentEditor* aEditor, Lmdpngimagelist::TLMDPNGImageList* aValue = (Lmdpngimagelist::TLMDPNGImageList*)(0x0));
extern PACKAGE void __fastcall LMDSaveListPath(Lmdcustomcontainer::TLMDListItemClassType typ, const System::UnicodeString aValue);
extern PACKAGE System::UnicodeString __fastcall LMDRestoreListPath(Lmdcustomcontainer::TLMDListItemClassType typ);
extern PACKAGE void __fastcall LMDSaveItemPath(TLMDPathItemType typ, const System::UnicodeString aValue);
extern PACKAGE System::UnicodeString __fastcall LMDRestoreItemPath(const TLMDPathItemType typ);
extern PACKAGE System::UnicodeString __fastcall LMDCPGetFilter(Lmdcustomcontainer::TLMDListItemClassType aValue);
extern PACKAGE bool __fastcall LMDCPGetGenericList(Lmdgenericlist::TLMDGenericList* aValue);
extern PACKAGE bool __fastcall LMDCPGetStringList(Lmdstringlist::TLMDStringList* aValue);
extern PACKAGE bool __fastcall LMDCPGetBitmapList(Lmdbitmaplist::TLMDBitmapList* aValue);
extern PACKAGE bool __fastcall LMDCPGetImageList(Lmdimagelist::TLMDImageList* aValue);
extern PACKAGE bool __fastcall LMDCPGetWaveList(Lmdwavelist::TLMDWaveList* aValue);
extern PACKAGE bool __fastcall LMDCPGetIMLExt(Designintf::_di_IDesigner FDesigner, Imglist::TCustomImageList* &aValue, System::Word &ListIndex, System::Word &ItemIndex);
extern PACKAGE bool __fastcall LMDCPGetIML(Imglist::TCustomImageList* aValue, System::Word &ListIndex, System::Word &ItemIndex);
extern PACKAGE bool __fastcall LMDCPIMLAddItemsDlg(Lmdcustomimagelist::TLMDCustomImageList* src, Lmdcustomimagelist::TLMDCustomImageList* target, int MainIndex);
extern PACKAGE bool __fastcall LMDCPIMLAddItemsFromFile(const System::UnicodeString srcName, Lmdcustomimagelist::TLMDCustomImageList* Target, int MainIndex)/* overload */;
extern PACKAGE bool __fastcall LMDCPIMLAddItemsFromFile(const System::UnicodeString srcName, Lmdimagelist::TLMDImageListItem* Target)/* overload */;
extern PACKAGE bool __fastcall LMDCPGetWave(Lmdwave::TLMDWave* aWave);
extern PACKAGE bool __fastcall LMDCPGetPNG(Lmdpngimage::TLMDPNGObject* aBitmap);

}	/* namespace Plmddsgncpgetx */
using namespace Plmddsgncpgetx;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmddsgncpgetxHPP
