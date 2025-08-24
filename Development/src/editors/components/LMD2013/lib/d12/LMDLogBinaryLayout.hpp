// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdlogbinarylayout.pas' rev: 20.00

#ifndef LmdlogbinarylayoutHPP
#define LmdlogbinarylayoutHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdloglayouttransport.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdlogfiletransport.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdlogbinarylayout
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogBinaryLayout;
class PASCALIMPLEMENTATION TLMDLogBinaryLayout : public Lmdloglayouttransport::TLMDLogCustomBinaryLayout
{
	typedef Lmdloglayouttransport::TLMDLogCustomBinaryLayout inherited;
	
protected:
	virtual void __fastcall SetParameters(const Classes::TStringList* AStr);
	virtual System::WideString __fastcall GetParameters();
	
public:
	__classmethod virtual System::WideString __fastcall GetName();
	virtual Lmdtypes::TLMDByteArray __fastcall GetMessageAsBinary(const Lmdlogmessage::TLMDLogMessage* AMessage);
	virtual Lmdtypes::TLMDByteArray __fastcall GetHeaderAsBinary();
	virtual Lmdtypes::TLMDByteArray __fastcall GetFooterAsBinary();
public:
	/* TLMDLogCustomLayout.Create */ inline __fastcall virtual TLMDLogBinaryLayout(void) : Lmdloglayouttransport::TLMDLogCustomBinaryLayout() { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDLogBinaryLayout(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdlogbinarylayout */
using namespace Lmdlogbinarylayout;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdlogbinarylayoutHPP
