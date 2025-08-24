// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elstack.pas' rev: 20.00

#ifndef ElstackHPP
#define ElstackHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elstack
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS EElStackError;
class PASCALIMPLEMENTATION EElStackError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElStackError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElStackError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElStackError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElStackError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElStackError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElStackError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElStackError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElStackError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElStackError(void) { }
	
};


class DELPHICLASS TElStack;
class PASCALIMPLEMENTATION TElStack : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	void * operator[](int Index) { return Items[Index]; }
	
private:
	Lmdtypes::TPointerList *FList;
	int FCount;
	int FCapacity;
	void * __fastcall Get(int index);
	void __fastcall Put(int index, void * value);
	void __fastcall Grow(void);
	void __fastcall SetCapacity(int NewCapacity);
	
protected:
	void * __fastcall GetLast(void);
	
public:
	__fastcall virtual ~TElStack(void);
	void __fastcall Clear(void);
	void __fastcall ShiftUp(int ACount);
	void __fastcall Push(void * value);
	void * __fastcall Pop(void);
	bool __fastcall Empty(void);
	__property int Capacity = {read=FCapacity, write=SetCapacity, nodefault};
	__property void * Items[int Index] = {read=Get, write=Put/*, default*/};
	__property int Count = {read=FCount, nodefault};
	__property void * Last = {read=GetLast};
public:
	/* TObject.Create */ inline __fastcall TElStack(void) : System::TObject() { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elstack */
using namespace Elstack;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElstackHPP
