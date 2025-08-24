// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddckalphaimages.pas' rev: 20.00

#ifndef LmddckalphaimagesHPP
#define LmddckalphaimagesHPP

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
#include <Imglist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddckalphaimages
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDAlphaImageList;
class PASCALIMPLEMENTATION TLMDAlphaImageList : public Controls::TImageList
{
	typedef Controls::TImageList inherited;
	
protected:
	virtual void __fastcall DoDraw(int Index, Graphics::TCanvas* Canvas, int X, int Y, unsigned Style, bool Enabled = true);
	
public:
	__fastcall virtual TLMDAlphaImageList(Classes::TComponent* AOwner);
	void __fastcall AddAsDisabled(TLMDAlphaImageList* ASource);
	
__published:
	__property ColorDepth = {default=6};
public:
	/* TCustomImageList.CreateSize */ inline __fastcall TLMDAlphaImageList(int AWidth, int AHeight) : Controls::TImageList(AWidth, AHeight) { }
	/* TCustomImageList.Destroy */ inline __fastcall virtual ~TLMDAlphaImageList(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmddckalphaimages */
using namespace Lmddckalphaimages;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddckalphaimagesHPP
