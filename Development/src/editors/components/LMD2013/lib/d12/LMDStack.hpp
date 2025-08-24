// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdstack.pas' rev: 20.00

#ifndef LmdstackHPP
#define LmdstackHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmddynlifobuffer.hpp>	// Pascal unit
#include <Lmdbuffer.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdstack
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStack;
class PASCALIMPLEMENTATION TLMDStack : public Lmddynlifobuffer::TLMDDynLIFOBuffer
{
	typedef Lmddynlifobuffer::TLMDDynLIFOBuffer inherited;
	
public:
	void __fastcall Push(System::TObject* item)/* overload */;
	void __fastcall Pop(void);
	System::TObject* __fastcall Top(void);
	System::TObject* __fastcall ExtractTop(void);
	void __fastcall Push(void * item)/* overload */;
public:
	/* TLMDDynLIFOBuffer.Create */ inline __fastcall virtual TLMDStack(Classes::TPersistent* AOwner) : Lmddynlifobuffer::TLMDDynLIFOBuffer(AOwner) { }
	/* TLMDDynLIFOBuffer.Destroy */ inline __fastcall virtual ~TLMDStack(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdstack */
using namespace Lmdstack;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdstackHPP
