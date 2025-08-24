// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdmemorymappedstream.pas' rev: 20.00

#ifndef LmdmemorymappedstreamHPP
#define LmdmemorymappedstreamHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdmemorymappedstream
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDMemoryMappedStream;
class PASCALIMPLEMENTATION TLMDMemoryMappedStream : public Classes::TMemoryStream
{
	typedef Classes::TMemoryStream inherited;
	
private:
	void *FMemory;
	int FPosition;
	int FSize;
	unsigned FHandle;
	
public:
	__fastcall TLMDMemoryMappedStream(Lmdtypes::TLMDString AName, int ASize);
	__fastcall virtual ~TLMDMemoryMappedStream(void);
	virtual int __fastcall Write(const void *ABuffer, int ACount);
	virtual int __fastcall Read(void *ABuffer, int ACount);
	virtual __int64 __fastcall Seek(const __int64 AOffset, Classes::TSeekOrigin AOrigin)/* overload */;
	__property void * Memory = {read=FMemory, write=FMemory};
	__property int Position = {read=FPosition, write=FPosition, nodefault};
	virtual void __fastcall SetSize(int NewSize)/* overload */;
	
/* Hoisted overloads: */
	
public:
	inline int __fastcall  Seek(int Offset, System::Word Origin){ return Classes::TCustomMemoryStream::Seek(Offset, Origin); }
	
protected:
	inline void __fastcall  SetSize(const __int64 NewSize){ Classes::TStream::SetSize(NewSize); }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdmemorymappedstream */
using namespace Lmdmemorymappedstream;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdmemorymappedstreamHPP
