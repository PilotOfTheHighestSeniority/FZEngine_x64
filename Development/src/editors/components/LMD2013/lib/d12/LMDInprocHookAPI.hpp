// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinprochookapi.pas' rev: 20.00

#ifndef LmdinprochookapiHPP
#define LmdinprochookapiHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Tlhelp32.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinprochookapi
{
//-- type declarations -------------------------------------------------------
struct TJumpInstruction;
typedef TJumpInstruction *PJumpInstruction;

#pragma pack(push,1)
struct TJumpInstruction
{
	
	union
	{
		struct 
		{
			unsigned DW1;
			unsigned DW2;
			
		};
		struct 
		{
			System::Byte Code;
			unsigned Offset;
			
		};
		
	};
};
#pragma pack(pop)


struct _IMAGE_THUNK_DATA;
typedef _IMAGE_THUNK_DATA *PImageThunkData;

#pragma pack(push,1)
struct _IMAGE_THUNK_DATA
{
	
	union
	{
		struct 
		{
			_IMAGE_IMPORT_BY_NAME *AddressOfData;
			
		};
		struct 
		{
			unsigned Ordinal;
			
		};
		struct 
		{
			unsigned *FFunction;
			
		};
		struct 
		{
			System::Byte *ForwarderString;
			
		};
		
	};
};
#pragma pack(pop)


typedef _IMAGE_THUNK_DATA IMAGE_THUNK_DATA;

typedef _IMAGE_THUNK_DATA *PIMAGE_THUNK_DATA;

typedef _IMAGE_THUNK_DATA TImageThunkData;

struct _IMAGE_IMPORT_DESCRIPTOR;
typedef _IMAGE_IMPORT_DESCRIPTOR *PImageImportDescriptor;

#pragma pack(push,1)
struct _IMAGE_IMPORT_DESCRIPTOR
{
	
public:
	_IMAGE_THUNK_DATA *OriginalFirstThunk;
	unsigned TimeDateStamp;
	unsigned ForwarderChain;
	unsigned Name;
	_IMAGE_THUNK_DATA *FirstThunk;
};
#pragma pack(pop)


typedef _IMAGE_IMPORT_DESCRIPTOR TImageImportDescriptor;

//-- var, const, procedure ---------------------------------------------------
static const ShortInt ci_code_ptr = 0x1;
static const ShortInt ci_code_size = 0x2;
static const ShortInt ci_code_data_offset = 0x3;
extern PACKAGE bool __fastcall IsBadWritePtrSize(void * Ptr, unsigned Size);
extern PACKAGE bool __fastcall IsBadWritePtrPtr(void * Ptr);
extern PACKAGE bool __fastcall IsBadReadPtrSize(void * Ptr, unsigned Size);
extern PACKAGE bool __fastcall IsBadReadPtrPtr(void * Ptr);
extern PACKAGE unsigned __fastcall GetModuleFromAddress(void * AAddr);
extern PACKAGE Windows::PImageNtHeaders __fastcall GetModuleNtHeaders(unsigned Module);
extern PACKAGE Windows::PImageExportDirectory __fastcall GetModuleExportDirectory(unsigned Module);
extern PACKAGE PImageImportDescriptor __fastcall GetModuleImportDirectory(unsigned Module);
extern PACKAGE void * __fastcall GetProcAddressETAOrd(unsigned Module, unsigned AOrd);
extern PACKAGE bool __fastcall UnprotectMemory(void * AAddr, unsigned MemSize, unsigned MemProtection);
extern PACKAGE bool __fastcall SetProcAddressETA(unsigned Module, const System::UnicodeString ProcName, void * NewAddr);
extern PACKAGE void * __fastcall GetProcAddressETA(unsigned Module, const System::UnicodeString ProcName);
extern PACKAGE void * __fastcall HookImportTableApiFunction(unsigned hFromModule, const System::UnicodeString FunctionModule, const System::UnicodeString FunctionName, void * NewProc);
extern PACKAGE void __fastcall HookApi_GetCodeTemplateInfo(void * pTemplate, unsigned DataAllocSize, void * &pCode, unsigned &DataOffset, unsigned &CodeSize);
extern PACKAGE void * __fastcall HookApi_GetBuffer(unsigned BuffSize, const System::UnicodeString sBuffID, unsigned &hSharedMem, bool &bFirstAllocate);
extern PACKAGE void * __fastcall HookApi_CreateCodeTemplate(void * pCodeTemplate, unsigned DataAllocSize, const System::UnicodeString sCodeID, unsigned &hSharedMem, bool &bFirstAllocate, void * &CodeData, unsigned &CodeSize);
extern PACKAGE bool __fastcall HookApi_LockCodeTemplate(unsigned &hSharedMem, bool bFirstAllocate);
extern PACKAGE void * __fastcall GetNativeAddr(void * Ptr);
extern PACKAGE bool __fastcall JumpFromCode(void * MSrc, void * MDest, PJumpInstruction SaveJump);
extern PACKAGE bool __fastcall RestoreSavedCode(void * MSrc, TJumpInstruction &SaveJump);
extern PACKAGE bool __fastcall IsJumpFromCode(void * MSrc, void * MDest);
extern PACKAGE bool __fastcall BeginLock(const System::UnicodeString LockName, unsigned &hLock);
extern PACKAGE void __fastcall EndLock(unsigned &hLock);

}	/* namespace Lmdinprochookapi */
using namespace Lmdinprochookapi;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinprochookapiHPP
