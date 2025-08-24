// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcallstack.pas' rev: 20.00

#ifndef LmdcallstackHPP
#define LmdcallstackHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcallstack
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStackFrame;
class PASCALIMPLEMENTATION TLMDStackFrame : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	unsigned FMapAddress;
	System::UnicodeString __fastcall GetFileName();
	int __fastcall GetLineNumber(void);
	System::UnicodeString __fastcall GetMethodName();
	
public:
	__fastcall TLMDStackFrame(unsigned AAddress);
	virtual System::UnicodeString __fastcall ToString();
	bool __fastcall IsEmpty(void);
	__property System::UnicodeString FileName = {read=GetFileName};
	__property int LineNumber = {read=GetLineNumber, nodefault};
	__property System::UnicodeString Method = {read=GetMethodName};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDStackFrame(void) { }
	
};


class DELPHICLASS TLMDCallStack;
class PASCALIMPLEMENTATION TLMDCallStack : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	typedef DynamicArray<TLMDStackFrame*> _TLMDCallStack__1;
	
	
private:
	_TLMDCallStack__1 FCallStack;
	int FMaxStackLevel;
	bool FSkipEmptyFrames;
	bool __fastcall CheckCallAddress(unsigned AAddress);
	TLMDStackFrame* __fastcall GetStackFrame(int Index);
	int __fastcall GetFrameCount(void);
	void __fastcall SetMaxStackLevel(const int Value);
	
public:
	__fastcall TLMDCallStack(void);
	__fastcall virtual ~TLMDCallStack(void);
	__classmethod TLMDCallStack* __fastcall Instance();
	virtual System::UnicodeString __fastcall ToString();
	int __fastcall FillCallStack(int ACallStackLength);
	__property bool SkipEmptyFrames = {read=FSkipEmptyFrames, write=FSkipEmptyFrames, nodefault};
	__property int MaxStackLevel = {read=FMaxStackLevel, write=SetMaxStackLevel, nodefault};
	__property int FrameCount = {read=GetFrameCount, nodefault};
	__property TLMDStackFrame* StackFrames[int Index] = {read=GetStackFrame};
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE int __fastcall GetCallStack(TLMDStackFrame* *ACallStack, const int ACallStack_Size);

}	/* namespace Lmdcallstack */
using namespace Lmdcallstack;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcallstackHPP
