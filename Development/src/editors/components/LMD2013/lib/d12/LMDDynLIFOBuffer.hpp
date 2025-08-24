// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddynlifobuffer.pas' rev: 20.00

#ifndef LmddynlifobufferHPP
#define LmddynlifobufferHPP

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

namespace Lmddynlifobuffer
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDDynLIFOBuffer;
class PASCALIMPLEMENTATION TLMDDynLIFOBuffer : public Lmdbuffer::TLMDBuffer
{
	typedef Lmdbuffer::TLMDBuffer inherited;
	
private:
	bool FCircleMode;
	Lmdbuffer::TLMDDynNode *FCurrent;
	Lmdbuffer::TLMDDynNode *FTop;
	
protected:
	virtual void __fastcall FirstNode(void * &node);
	virtual void __fastcall NextNode(void * &node);
	virtual void * __fastcall GetItem(void * node);
	virtual bool __fastcall EOFBuffer(void * node);
	void __fastcall clearItem(void * item);
	
public:
	virtual bool __fastcall IsEmpty(void);
	virtual bool __fastcall IsFull(void);
	virtual void __fastcall Put(void * item);
	virtual void * __fastcall Get(void);
	virtual void __fastcall Clear(void);
	__fastcall virtual TLMDDynLIFOBuffer(Classes::TPersistent* AOwner);
	__fastcall virtual ~TLMDDynLIFOBuffer(void);
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmddynlifobuffer */
using namespace Lmddynlifobuffer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddynlifobufferHPP
