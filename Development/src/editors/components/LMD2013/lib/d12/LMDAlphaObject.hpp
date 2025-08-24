// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdalphaobject.pas' rev: 20.00

#ifndef LmdalphaobjectHPP
#define LmdalphaobjectHPP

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
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdbmp.hpp>	// Pascal unit
#include <Lmdcont.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdfillobject.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdalphaobject
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDAlphaObject;
class PASCALIMPLEMENTATION TLMDAlphaObject : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	Imglist::TCustomImageList* FImageList;
	float FStrength;
	int FImageIndex;
	int FListIndex;
	bool FTransparent;
	Lmdfillobject::TLMDFillObject* FFillObject;
	Imglist::TChangeLink* FChangeLink;
	void __fastcall SetInteger(int index, int aValue);
	void __fastcall SetBoolean(int index, bool aValue);
	void __fastcall SetSingle(float aValue);
	void __fastcall SetFillObject(Lmdfillobject::TLMDFillObject* aValue);
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	void __fastcall GetIMLChange(System::TObject* Sender);
	bool __fastcall IMLEmpty(void);
	
protected:
	DYNAMIC void __fastcall GetChange(System::TObject* Sender);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	void __fastcall ReadIdent(Classes::TReader* Reader);
	void __fastcall WriteIdent(Classes::TWriter* Writer);
	bool __fastcall CheckCont(void);
	bool __fastcall HasControl(void);
	bool __fastcall HasNonDefaultStrength(void);
	__property bool Transparent = {read=FTransparent, write=SetBoolean, index=0, default=0};
	
public:
	__fastcall virtual TLMDAlphaObject(Classes::TPersistent* AOwner);
	__fastcall virtual ~TLMDAlphaObject(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	bool __fastcall Enabled(void);
	HPALETTE __fastcall GetPalette(void);
	void __fastcall AlphaBlend(Graphics::TBitmap* Target);
	void __fastcall ControlBlend(Graphics::TBitmap* OriginalBack, const Types::TRect &ControlsRect, const Types::TRect &DestinationRect, Graphics::TCanvas* Target, const Types::TRect &Src);
	
__published:
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList, stored=HasControl};
	__property int ImageIndex = {read=FImageIndex, write=SetInteger, index=0, default=0};
	__property int ListIndex = {read=FListIndex, write=SetInteger, index=1, default=0};
	__property float Strength = {read=FStrength, write=SetSingle, stored=HasNonDefaultStrength};
	__property Lmdfillobject::TLMDFillObject* FillObject = {read=FFillObject, write=SetFillObject};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdalphaobject */
using namespace Lmdalphaobject;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdalphaobjectHPP
