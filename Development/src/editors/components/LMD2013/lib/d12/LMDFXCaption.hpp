// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfxcaption.pas' rev: 20.00

#ifndef LmdfxcaptionHPP
#define LmdfxcaptionHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfxcaption
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDFxCaption;
class PASCALIMPLEMENTATION TLMDFxCaption : public Lmd3dcaption::TLMD3DCaption
{
	typedef Lmd3dcaption::TLMD3DCaption inherited;
	
private:
	Lmdgraph::TLMDAngle FAngle;
	System::Word FPosX;
	System::Word FPosY;
	void __fastcall SetAngle(Lmdgraph::TLMDAngle aValue);
	void __fastcall SetPos(int Index, System::Word aValue);
	
public:
	__fastcall virtual TLMDFxCaption(Classes::TPersistent* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	void __fastcall SetPosXY(System::Word X, System::Word Y);
	
__published:
	__property Lmdgraph::TLMDAngle Angle = {read=FAngle, write=SetAngle, default=0};
	__property System::Word PosX = {read=FPosX, write=SetPos, index=0, default=0};
	__property System::Word PosY = {read=FPosY, write=SetPos, index=1, default=0};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDFxCaption(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdfxcaption */
using namespace Lmdfxcaption;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfxcaptionHPP
