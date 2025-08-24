// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogpatternlayout.pas' rev: 20.00

#ifndef LmdlogpatternlayoutHPP
#define LmdlogpatternlayoutHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdloglayouttransport.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdlogfiletransport.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogpatternlayout
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogPatternLayout;
class PASCALIMPLEMENTATION TLMDLogPatternLayout : public Lmdloglayouttransport::TLMDLogCustomTextLayout
{
	typedef Lmdloglayouttransport::TLMDLogCustomTextLayout inherited;
	
private:
	Lmdtypes::TLMDString FPattern;
	bool FIndent;
	
protected:
	virtual void __fastcall SetParameters(const Classes::TStringList* AStr);
	virtual System::WideString __fastcall GetParameters();
	Lmdtypes::TLMDString __fastcall ApplyPattern(const Lmdlogmessage::TLMDLogMessage* AMessage);
	
public:
	__classmethod virtual System::WideString __fastcall GetName();
	virtual Lmdtypes::TLMDString __fastcall GetMessageAsText(const Lmdlogmessage::TLMDLogMessage* AMessage);
	virtual Lmdtypes::TLMDString __fastcall GetHeaderAsText();
	virtual Lmdtypes::TLMDString __fastcall GetFooterAsText();
	__property Lmdtypes::TLMDString Pattern = {read=FPattern, write=FPattern};
	__property bool Indent = {read=FIndent, write=FIndent, nodefault};
public:
	/* TLMDLogCustomLayout.Create */ inline __fastcall virtual TLMDLogPatternLayout(void) : Lmdloglayouttransport::TLMDLogCustomTextLayout() { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDLogPatternLayout(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogpatternlayout */
using namespace Lmdlogpatternlayout;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogpatternlayoutHPP
