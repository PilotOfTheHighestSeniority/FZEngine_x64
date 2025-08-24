// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmdpluginwizardinfo.pas' rev: 20.00

#ifndef PlmdpluginwizardinfoHPP
#define PlmdpluginwizardinfoHPP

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
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmdpluginwizardinfo
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPluginWizardInfo;
class PASCALIMPLEMENTATION TLMDPluginWizardInfo : public Forms::TForm
{
	typedef Forms::TForm inherited;
	
__published:
	Extctrls::TPanel* pnlMain;
	Stdctrls::TGroupBox* grpPluginInfo;
	Stdctrls::TLabel* lblAuthor;
	Stdctrls::TLabel* Label1;
	Stdctrls::TEdit* edAuthor;
	Stdctrls::TEdit* edMajor;
	Comctrls::TUpDown* udMajor;
	Stdctrls::TEdit* edMinor;
	Comctrls::TUpDown* udMinor;
	Stdctrls::TGroupBox* grpProjectFolder;
	Stdctrls::TEdit* edProjectFolder;
	Stdctrls::TButton* btnChooseFolder;
	Stdctrls::TButton* btnOK;
	Stdctrls::TButton* btnCancel;
	void __fastcall udMajorClick(System::TObject* Sender, Comctrls::TUDBtnType Button);
	void __fastcall udMinorClick(System::TObject* Sender, Comctrls::TUDBtnType Button);
	void __fastcall btnChooseFolderClick(System::TObject* Sender);
	void __fastcall edMajorKeyPress(System::TObject* Sender, System::WideChar &Key);
public:
	/* TCustomForm.Create */ inline __fastcall virtual TLMDPluginWizardInfo(Classes::TComponent* AOwner) : Forms::TForm(AOwner) { }
	/* TCustomForm.CreateNew */ inline __fastcall virtual TLMDPluginWizardInfo(Classes::TComponent* AOwner, int Dummy) : Forms::TForm(AOwner, Dummy) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TLMDPluginWizardInfo(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TLMDPluginWizardInfo(HWND ParentWindow) : Forms::TForm(ParentWindow) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDPluginWizardInfo* LMDPluginWizardInfo;

}	/* namespace Plmdpluginwizardinfo */
using namespace Plmdpluginwizardinfo;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmdpluginwizardinfoHPP
