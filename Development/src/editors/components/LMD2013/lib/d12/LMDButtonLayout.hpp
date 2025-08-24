// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbuttonlayout.pas' rev: 20.00

#ifndef LmdbuttonlayoutHPP
#define LmdbuttonlayoutHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdbuttonbase.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdglyphtextlayout.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbuttonlayout
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDButtonLayout;
class PASCALIMPLEMENTATION TLMDButtonLayout : public Lmdglyphtextlayout::TLMDGlyphTextLayout
{
	typedef Lmdglyphtextlayout::TLMDGlyphTextLayout inherited;
	
private:
	bool FArrow;
	Graphics::TColor FArrowColor;
	int FArrowIndent;
	Lmdbuttonbase::TLMDArrowPosition FArrowPosition;
	Lmdgraph::TLMDDDArrowSize FArrowSize;
	
protected:
	void __fastcall SetArrow(bool aValue);
	void __fastcall SetArrowColor(Graphics::TColor aValue);
	void __fastcall SetArrowPosition(Lmdbuttonbase::TLMDArrowPosition aValue);
	void __fastcall SetArrowSize(Lmdgraph::TLMDDDArrowSize aValue);
	void __fastcall SetInteger(int Index, int aValue);
	
public:
	__fastcall virtual TLMDButtonLayout(Classes::TPersistent* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Alignment = {default=4};
	__property bool Arrow = {read=FArrow, write=SetArrow, default=0};
	__property Graphics::TColor ArrowColor = {read=FArrowColor, write=SetArrowColor, default=0};
	__property int ArrowIndent = {read=FArrowIndent, write=SetInteger, index=0, default=3};
	__property Lmdbuttonbase::TLMDArrowPosition ArrowPosition = {read=FArrowPosition, write=SetArrowPosition, default=0};
	__property Lmdgraph::TLMDDDArrowSize ArrowSize = {read=FArrowSize, write=SetArrowSize, default=3};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDButtonLayout(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbuttonlayout */
using namespace Lmdbuttonlayout;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbuttonlayoutHPP
