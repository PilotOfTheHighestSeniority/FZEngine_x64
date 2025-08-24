// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdthreads.pas' rev: 20.00

#ifndef LmdthreadsHPP
#define LmdthreadsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdunicode.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdthreads
{
//-- type declarations -------------------------------------------------------
__interface ILMDSyncroObject;
typedef System::DelphiInterface<ILMDSyncroObject> _di_ILMDSyncroObject;
__interface ILMDSyncroObject  : public System::IInterface 
{
	
public:
	virtual void __fastcall GraspIt(void) = 0 ;
	virtual void __fastcall ReleaseIt(void) = 0 ;
};

class DELPHICLASS TLMDHandledObject;
class PASCALIMPLEMENTATION TLMDHandledObject : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	int FLastOSError;
	unsigned FHandle;
	
public:
	Lmdtypes::TLMDWaitStatus __fastcall WaitFor(unsigned AWaitTime);
	__property int LastOSError = {read=FLastOSError, nodefault};
public:
	/* TObject.Create */ inline __fastcall TLMDHandledObject(void) : System::TInterfacedObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDHandledObject(void) { }
	
};


class DELPHICLASS TLMDCriticalSection;
class PASCALIMPLEMENTATION TLMDCriticalSection : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	_RTL_CRITICAL_SECTION FCriticalSection;
	
public:
	__fastcall TLMDCriticalSection(void);
	__fastcall virtual ~TLMDCriticalSection(void);
	bool __fastcall TryEnter(void);
	void __fastcall GraspIt(void);
	void __fastcall ReleaseIt(void);
	void __fastcall Enter(void);
	void __fastcall Leave(void);
private:
	void *__ILMDSyncroObject;	/* ILMDSyncroObject */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator _di_ILMDSyncroObject()
	{
		_di_ILMDSyncroObject intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDSyncroObject*(void) { return (ILMDSyncroObject*)&__ILMDSyncroObject; }
	#endif
	
};


class DELPHICLASS TLMDEvent;
class PASCALIMPLEMENTATION TLMDEvent : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	/* TObject.Create */ inline __fastcall TLMDEvent(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDEvent(void) { }
	
};


class DELPHICLASS TLMDMutex;
class PASCALIMPLEMENTATION TLMDMutex : public TLMDHandledObject
{
	typedef TLMDHandledObject inherited;
	
public:
	__fastcall TLMDMutex(Windows::PSecurityAttributes ASecAttr, bool AInitialOwner, System::WideChar * AName)/* overload */;
	__fastcall TLMDMutex(BOOL AInitialOwner, System::WideChar * AName)/* overload */;
	__fastcall TLMDMutex(BOOL AInitialOwner)/* overload */;
	void __fastcall GraspIt(void);
	void __fastcall ReleaseIt(void);
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDMutex(void) { }
	
private:
	void *__ILMDSyncroObject;	/* ILMDSyncroObject */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator _di_ILMDSyncroObject()
	{
		_di_ILMDSyncroObject intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDSyncroObject*(void) { return (ILMDSyncroObject*)&__ILMDSyncroObject; }
	#endif
	
};


class DELPHICLASS TLMDSemaphore;
class PASCALIMPLEMENTATION TLMDSemaphore : public TLMDHandledObject
{
	typedef TLMDHandledObject inherited;
	
public:
	__fastcall TLMDSemaphore(int AInitCount, int AMaxCount);
	__fastcall virtual ~TLMDSemaphore(void);
	void __fastcall ReleaseIt(int AReleaseCount);
};


class DELPHICLASS TLMDThreadBuffer;
class PASCALIMPLEMENTATION TLMDThreadBuffer : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	bool FBufInit;
	int FBufSize;
	Lmdtypes::TPointerList *FBuffer;
	int FReadPoint;
	int FWritePoint;
	unsigned FEntriesFree;
	unsigned FEntriesUsed;
	unsigned FCriticalMutex;
	int FEntryCountFree;
	int FEntryCountUsed;
	
protected:
	void __fastcall SetSize(int AValue);
	bool __fastcall ControlledWait(unsigned Semaphore);
	
public:
	void __fastcall ResetState(void);
	__fastcall virtual ~TLMDThreadBuffer(void);
	bool __fastcall PutItem(System::TObject* AItem);
	System::TObject* __fastcall GetItem(void);
	bool __fastcall GetFreeSlots(int &AFree);
	bool __fastcall GetUsedSlots(int &AUsed);
	__property int Size = {read=FBufSize, write=SetSize, nodefault};
public:
	/* TObject.Create */ inline __fastcall TLMDThreadBuffer(void) : System::TObject() { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdthreads */
using namespace Lmdthreads;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdthreadsHPP
