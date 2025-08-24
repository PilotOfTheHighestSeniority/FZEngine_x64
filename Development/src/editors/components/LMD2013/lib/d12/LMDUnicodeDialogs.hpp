// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdunicodedialogs.pas' rev: 20.00

#ifndef LmdunicodedialogsHPP
#define LmdunicodedialogsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Commdlg.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Lmdunicodecontrol.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdpngimage.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdunicodedialogs
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDOpenDialog;
class PASCALIMPLEMENTATION TLMDOpenDialog : public Dialogs::TOpenDialog
{
	typedef Dialogs::TOpenDialog inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
public:
	virtual Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
	
private:
	Lmdtypes::TLMDString FDefaultExt;
	Lmdtypes::TLMDString FFileName;
	Lmdtypes::TLMDString FFilter;
	Lmdtypes::TLMDString FInitialDir;
	Lmdtypes::TLMDString FTitle;
	Classes::TStringList* FFiles;
	void __fastcall SetDefaultExt(const Lmdtypes::TLMDString Value);
	HIDESBASE Classes::TStrings* __fastcall GetFiles(void);
	HIDESBASE void __fastcall SetFileName(const Lmdtypes::TLMDString Value);
	HIDESBASE Lmdtypes::TLMDString __fastcall GetFileName();
	void __fastcall SetFilter(const Lmdtypes::TLMDString Value);
	HIDESBASE void __fastcall SetInitialDir(const Lmdtypes::TLMDString Value);
	void __fastcall SetTitle(const Lmdtypes::TLMDString Value);
	
protected:
	#pragma pack(push,1)
	tagOFNA FHackOpenFileName;
	#pragma pack(pop)
	bool __fastcall CanCloseUnicode(tagOFNW &OpenFileName);
	void __fastcall GetFileNamesUnicode(tagOFNW &OpenFileName);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	bool __fastcall DoExecuteUnicode(void * AFunc, HWND AParentWnd)/* overload */;
	bool __fastcall DoExecuteUnicode(void * AFunc)/* overload */;
	
public:
	__fastcall virtual TLMDOpenDialog(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDOpenDialog(void);
	virtual bool __fastcall Execute(HWND ParentWnd)/* overload */;
	virtual bool __fastcall Execute(void)/* overload */;
	__property Classes::TStrings* Files = {read=GetFiles};
	
__published:
	__property Lmdtypes::TLMDString DefaultExt = {read=FDefaultExt, write=SetDefaultExt};
	__property Lmdtypes::TLMDString FileName = {read=GetFileName, write=SetFileName};
	__property Lmdtypes::TLMDString Filter = {read=FFilter, write=SetFilter};
	__property Lmdtypes::TLMDString InitialDir = {read=FInitialDir, write=SetInitialDir};
	__property Lmdtypes::TLMDString Title = {read=FTitle, write=SetTitle};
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


class DELPHICLASS TLMDSaveDialog;
class PASCALIMPLEMENTATION TLMDSaveDialog : public TLMDOpenDialog
{
	typedef TLMDOpenDialog inherited;
	
public:
	virtual bool __fastcall Execute(HWND ParentWnd)/* overload */;
	virtual bool __fastcall Execute(void)/* overload */;
public:
	/* TLMDOpenDialog.Create */ inline __fastcall virtual TLMDSaveDialog(Classes::TComponent* AOwner) : TLMDOpenDialog(AOwner) { }
	/* TLMDOpenDialog.Destroy */ inline __fastcall virtual ~TLMDSaveDialog(void) { }
	
};


typedef void __fastcall (__closure *TLMDPictureLoadEvent)(System::TObject* Sender, Graphics::TPicture* Picture, const System::UnicodeString FileName);

class DELPHICLASS TLMDOpenPictureDialog;
class PASCALIMPLEMENTATION TLMDOpenPictureDialog : public TLMDOpenDialog
{
	typedef TLMDOpenDialog inherited;
	
private:
	Extctrls::TPanel* FPreviewPanel;
	Extctrls::TPanel* FPaintPane;
	Buttons::TSpeedButton* FPreviewButton;
	Extctrls::TImage* FImage;
	Stdctrls::TLabel* FSizeLabel;
	Forms::TForm* FPreviewForm;
	Extctrls::TImage* FPopupImage;
	Extctrls::TPanel* FPopupPanel;
	TLMDPictureLoadEvent FOnPictureLoad;
	
protected:
	DYNAMIC void __fastcall DoSelectionChange(void);
	DYNAMIC void __fastcall DoShow(void);
	void __fastcall DoPreviewClick(System::TObject* Sender);
	
public:
	__fastcall virtual TLMDOpenPictureDialog(Classes::TComponent* AOwner);
	virtual bool __fastcall Execute(HWND ParentWnd)/* overload */;
	virtual bool __fastcall Execute(void)/* overload */;
	
__published:
	__property TLMDPictureLoadEvent OnCustomPictureLoad = {read=FOnPictureLoad, write=FOnPictureLoad};
public:
	/* TLMDOpenDialog.Destroy */ inline __fastcall virtual ~TLMDOpenPictureDialog(void) { }
	
};


class DELPHICLASS TLMDSavePictureDialog;
class PASCALIMPLEMENTATION TLMDSavePictureDialog : public TLMDOpenPictureDialog
{
	typedef TLMDOpenPictureDialog inherited;
	
public:
	virtual bool __fastcall Execute(HWND ParentWnd)/* overload */;
	virtual bool __fastcall Execute(void)/* overload */;
public:
	/* TLMDOpenPictureDialog.Create */ inline __fastcall virtual TLMDSavePictureDialog(Classes::TComponent* AOwner) : TLMDOpenPictureDialog(AOwner) { }
	
public:
	/* TLMDOpenDialog.Destroy */ inline __fastcall virtual ~TLMDSavePictureDialog(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdunicodedialogs */
using namespace Lmdunicodedialogs;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdunicodedialogsHPP
