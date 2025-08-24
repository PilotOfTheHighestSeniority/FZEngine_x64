// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdobject.pas' rev: 20.00

#ifndef LmdobjectHPP
#define LmdobjectHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdobject
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDObject;
class PASCALIMPLEMENTATION TLMDObject : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Classes::TPersistent* FOwner;
	Classes::TNotifyEvent FOnChange;
	System::Byte FUpdate;
	
protected:
	DYNAMIC void __fastcall GetChange(System::TObject* Sender);
	DYNAMIC void __fastcall Change(void);
	__fastcall virtual TLMDObject(Classes::TPersistent* Owner);
	
public:
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	void __fastcall BeginUpdate(void);
	void __fastcall EndUpdate(bool aValue = false);
	bool __fastcall IsUpdating(void);
	__property Classes::TPersistent* Owner = {read=FOwner};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDObject(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdobject */
using namespace Lmdobject;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdobjectHPP
