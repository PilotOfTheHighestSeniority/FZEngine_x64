// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdcpgetbase.pas' rev: 20.00

#ifndef PlmdcpgetbaseHPP
#define PlmdcpgetbaseHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Rtlconsts.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmddatetime.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdcpgetbase
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStrEditorDlg;
class PASCALIMPLEMENTATION TLMDStrEditorDlg : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Stdctrls::TLabel* sh;
	Stdctrls::TMemo* str;
	Stdctrls::TLabel* Label2;
	Extctrls::TBevel* Bevel1;
	Stdctrls::TEdit* lh;
	Stdctrls::TLabel* lbh;
	Stdctrls::TButton* ok;
	Stdctrls::TButton* cancel;
	Stdctrls::TButton* beditor;
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDStrEditorDlg(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDStrEditorDlg(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDStrEditorDlg(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDStrEditorDlg(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


typedef StaticArray<System::UnicodeString, 2> Plmdcpgetbase__2;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Plmdcpgetbase__2 BoolStr;
extern PACKAGE System::UnicodeString __fastcall LMDCPGetCaption(const System::UnicodeString aValue, int aMaxLength);
extern PACKAGE bool __fastcall LMDCPGetBrush(Graphics::TBrush* aBrush);
extern PACKAGE bool __fastcall LMDCPGetDateTime(Lmddatetime::TLMDDateTime* aDateTime);
extern PACKAGE void __fastcall LMDComLoadCustomColorList(System::TObject* IniFile, const System::UnicodeString Section, Classes::TStrings* aList);
extern PACKAGE void __fastcall LMDComSaveCustomColorList(System::TObject* IniFile, const System::UnicodeString Section, Classes::TStrings* aList);
extern PACKAGE bool __fastcall LMDCPGetShortCut(Classes::TShortCut &Value);

}	/* namespace Plmdcpgetbase */
using namespace Plmdcpgetbase;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdcpgetbaseHPP
