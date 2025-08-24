// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddynfifobuffer.pas' rev: 20.00

#ifndef LmddynfifobufferHPP
#define LmddynfifobufferHPP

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
#include <Lmdbuffer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddynfifobuffer
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDDynFIFOBuffer;
class PASCALIMPLEMENTATION TLMDDynFIFOBuffer : public Lmdbuffer::TLMDBuffer
{
	typedef Lmdbuffer::TLMDBuffer inherited;
	
private:
	Lmdbuffer::TLMDDynNode *FRoot;
	Lmdbuffer::TLMDDynNode *FTop;
	void __fastcall FreeNode(Lmdbuffer::PLMDDynNode Node);
	Lmdbuffer::PLMDDynNode __fastcall CreateNode(void);
	
protected:
	virtual void __fastcall FirstNode(void * &node);
	virtual void __fastcall NextNode(void * &node);
	virtual bool __fastcall EOFBuffer(void * node);
	virtual void * __fastcall GetItem(void * node);
	
public:
	virtual bool __fastcall IsEmpty(void);
	virtual bool __fastcall IsFull(void);
	virtual void __fastcall Put(void * item);
	virtual void * __fastcall Get(void);
	void * __fastcall Front(void);
	virtual void __fastcall Clear(void);
	__fastcall virtual TLMDDynFIFOBuffer(Classes::TPersistent* AOwner);
	__fastcall virtual ~TLMDDynFIFOBuffer(void);
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmddynfifobuffer */
using namespace Lmddynfifobuffer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddynfifobufferHPP
