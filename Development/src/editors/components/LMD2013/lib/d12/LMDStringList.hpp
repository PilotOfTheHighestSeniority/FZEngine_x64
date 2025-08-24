// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdstringlist.pas' rev: 20.00

#ifndef LmdstringlistHPP
#define LmdstringlistHPP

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
#include <Graphics.hpp>	// Pascal unit
#include <Consts.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdstrings.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdstringlist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDStringListItem;
class PASCALIMPLEMENTATION TLMDStringListItem : public Lmdcustomcontainer::TLMDListItem
{
	typedef Lmdcustomcontainer::TLMDListItem inherited;
	
private:
	Classes::TStringList* FStrList;
	Classes::TStrings* __fastcall GetList(void);
	void __fastcall SetList(Classes::TStrings* aValue);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual bool __fastcall GetEmpty(void);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual System::Byte __fastcall WriteFlag(void);
	
public:
	__fastcall virtual TLMDStringListItem(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDStringListItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall FreeData(void);
	__property Compressed = {default=0};
	
__published:
	__property Classes::TStrings* Items = {read=GetList, write=SetList, stored=false};
	__property Description;
	__property Ident;
};


class DELPHICLASS TLMDStringList;
class PASCALIMPLEMENTATION TLMDStringList : public Lmdcustomcontainer::TLMDCustomContainer
{
	typedef Lmdcustomcontainer::TLMDCustomContainer inherited;
	
public:
	TLMDStringListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDStringListItem* __fastcall GetArrayItem(int index);
	TLMDStringListItem* __fastcall GetArrayNameItem(System::UnicodeString Index);
	
public:
	__fastcall virtual TLMDStringList(Classes::TComponent* AOwner);
	__property TLMDStringListItem* Items[int Index] = {read=GetArrayItem/*, default*/};
	__property TLMDStringListItem* ItemByName[System::UnicodeString Index] = {read=GetArrayNameItem};
	
__published:
	__property DefaultCompressed = {default=0};
public:
	/* TLMDCustomContainer.Destroy */ inline __fastcall virtual ~TLMDStringList(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdstringlist */
using namespace Lmdstringlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdstringlistHPP
