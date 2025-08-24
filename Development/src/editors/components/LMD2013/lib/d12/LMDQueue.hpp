// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdqueue.pas' rev: 20.00

#ifndef LmdqueueHPP
#define LmdqueueHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmddynfifobuffer.hpp>	// Pascal unit
#include <Lmdbuffer.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdqueue
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDQueue;
class PASCALIMPLEMENTATION TLMDQueue : public Lmddynfifobuffer::TLMDDynFIFOBuffer
{
	typedef Lmddynfifobuffer::TLMDDynFIFOBuffer inherited;
	
public:
	virtual void __fastcall enQueue(System::TObject* item);
	void __fastcall deQueue(void);
	System::TObject* __fastcall extractFront(void);
public:
	/* TLMDDynFIFOBuffer.Create */ inline __fastcall virtual TLMDQueue(Classes::TPersistent* AOwner) : Lmddynfifobuffer::TLMDDynFIFOBuffer(AOwner) { }
	/* TLMDDynFIFOBuffer.Destroy */ inline __fastcall virtual ~TLMDQueue(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdqueue */
using namespace Lmdqueue;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdqueueHPP
