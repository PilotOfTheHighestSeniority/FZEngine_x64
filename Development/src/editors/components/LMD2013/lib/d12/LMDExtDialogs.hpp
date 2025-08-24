// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdextdialogs.pas' rev: 20.00

#ifndef LmdextdialogsHPP
#define LmdextdialogsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdwave.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdextdialogs
{
//-- type declarations -------------------------------------------------------
typedef StaticArray<System::UnicodeString, 2> Lmdextdialogs__1;

typedef StaticArray<System::UnicodeString, 3> Lmdextdialogs__2;

class DELPHICLASS TLMDBaseOpenDialog;
class PASCALIMPLEMENTATION TLMDBaseOpenDialog : public Dialogs::TOpenDialog
{
	typedef Dialogs::TOpenDialog inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
protected:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
public:
	/* TOpenDialog.Create */ inline __fastcall virtual TLMDBaseOpenDialog(Classes::TComponent* AOwner) : Dialogs::TOpenDialog(AOwner) { }
	/* TOpenDialog.Destroy */ inline __fastcall virtual ~TLMDBaseOpenDialog(void) { }
	
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


class DELPHICLASS TLMDOpenWaveDialog;
class PASCALIMPLEMENTATION TLMDOpenWaveDialog : public TLMDBaseOpenDialog
{
	typedef TLMDBaseOpenDialog inherited;
	
private:
	Lmdwave::TLMDWave* FWave;
	Extctrls::TPanel* FWavePanel;
	Stdctrls::TLabel* FHeaderLabel;
	Stdctrls::TLabel* FInfoLabel;
	Buttons::TSpeedButton* FPlayButton;
	Extctrls::TPanel* FInfoPanel;
	void __fastcall SetWave(Lmdwave::TLMDWave* aValue);
	bool __fastcall IsFilterStored(void);
	void __fastcall PlayClick(System::TObject* Sender);
	
protected:
	DYNAMIC void __fastcall DoClose(void);
	DYNAMIC void __fastcall DoSelectionChange(void);
	DYNAMIC void __fastcall DoShow(void);
	
public:
	__fastcall virtual TLMDOpenWaveDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDOpenWaveDialog(void);
	virtual bool __fastcall Execute(void)/* overload */;
	__property Lmdwave::TLMDWave* Wave = {read=FWave, write=SetWave};
	
__published:
	__property Filter = {stored=IsFilterStored};
	
/* Hoisted overloads: */
	
public:
	inline bool __fastcall  Execute(HWND ParentWnd){ return Dialogs::TOpenDialog::Execute(ParentWnd); }
	
};


class DELPHICLASS TLMDSaveWaveDialog;
class PASCALIMPLEMENTATION TLMDSaveWaveDialog : public TLMDOpenWaveDialog
{
	typedef TLMDOpenWaveDialog inherited;
	
public:
	virtual bool __fastcall Execute(void)/* overload */;
public:
	/* TLMDOpenWaveDialog.Create */ inline __fastcall virtual TLMDSaveWaveDialog(Classes::TComponent* AOwner) : TLMDOpenWaveDialog(AOwner) { }
	/* TLMDOpenWaveDialog.Destroy */ inline __fastcall virtual ~TLMDSaveWaveDialog(void) { }
	
	
/* Hoisted overloads: */
	
public:
	inline bool __fastcall  Execute(HWND ParentWnd){ return Dialogs::TOpenDialog::Execute(ParentWnd); }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE Lmdextdialogs__1 WaveFormats;
extern PACKAGE Lmdextdialogs__2 ChannelModes;

}	/* namespace Lmdextdialogs */
using namespace Lmdextdialogs;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdextdialogsHPP
