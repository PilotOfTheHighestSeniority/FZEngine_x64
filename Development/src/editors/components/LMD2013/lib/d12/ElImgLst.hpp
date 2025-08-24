// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elimglst.pas' rev: 20.00

#ifndef ElimglstHPP
#define ElimglstHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elimglst
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElImageList;
class PASCALIMPLEMENTATION TElImageList : public Controls::TImageList
{
	typedef Controls::TImageList inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	
protected:
	void __fastcall GetFullImages(Graphics::TBitmap* Image, Graphics::TBitmap* Mask);
	HIDESBASE void __fastcall ReadLeft(Classes::TReader* Reader);
	HIDESBASE void __fastcall ReadTop(Classes::TReader* Reader);
	HIDESBASE void __fastcall WriteLeft(Classes::TWriter* Writer);
	HIDESBASE void __fastcall WriteTop(Classes::TWriter* Writer);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall virtual TElImageList(Classes::TComponent* AOwner);
	void __fastcall ReadImg(Classes::TStream* Stream);
	void __fastcall WriteImg(Classes::TStream* Stream);
	HIDESBASE bool __fastcall Equal(TElImageList* IL);
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TElImageList(int AWidth, int AHeight) : Controls::TImageList(AWidth, AHeight) { }
	/* TCustomImageList.Destroy */ inline __fastcall virtual ~TElImageList(void) { }
	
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


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE int __fastcall DecodeRLE(const void * Source, const void * Target, unsigned Count, unsigned ColorDepth);
extern PACKAGE int __fastcall EncodeRLE(const System::PByte Source, const System::PByte Target, int Count, int BPP);

}	/* namespace Elimglst */
using namespace Elimglst;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElimglstHPP
