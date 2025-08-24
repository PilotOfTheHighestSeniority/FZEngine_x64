// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdgenericlist.pas' rev: 20.00

#ifndef LmdgenericlistHPP
#define LmdgenericlistHPP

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
#include <Consts.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdgenericlist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDGenericListItem;
class PASCALIMPLEMENTATION TLMDGenericListItem : public Lmdcustomcontainer::TLMDListItem
{
	typedef Lmdcustomcontainer::TLMDListItem inherited;
	
private:
	Classes::TMemoryStream* FMemoryStream;
	System::UnicodeString FFilename;
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual bool __fastcall GetEmpty(void);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual System::Byte __fastcall WriteFlag(void);
	
public:
	__fastcall virtual TLMDGenericListItem(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDGenericListItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall FreeData(void);
	void __fastcall LoadFromFile(System::UnicodeString FileName);
	void __fastcall SaveToFile(System::UnicodeString FileName);
	HIDESBASE void __fastcall LoadFromStream(Classes::TStream* Stream);
	HIDESBASE void __fastcall SaveToStream(Classes::TStream* Stream);
	System::UnicodeString __fastcall SaveToTempFile();
	__property Classes::TMemoryStream* Data = {read=FMemoryStream};
	__property Compressed = {default=0};
	__property Description;
	__property Ident;
	__property System::UnicodeString FileName = {read=FFilename};
};


class DELPHICLASS TLMDGenericList;
class PASCALIMPLEMENTATION TLMDGenericList : public Lmdcustomcontainer::TLMDCustomContainer
{
	typedef Lmdcustomcontainer::TLMDCustomContainer inherited;
	
public:
	TLMDGenericListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDGenericListItem* __fastcall GetArrayItem(int index);
	TLMDGenericListItem* __fastcall GetArrayNameItem(System::UnicodeString Index);
	
public:
	__fastcall virtual TLMDGenericList(Classes::TComponent* AOwner);
	__property TLMDGenericListItem* Items[int Index] = {read=GetArrayItem/*, default*/};
	__property TLMDGenericListItem* ItemByName[System::UnicodeString Index] = {read=GetArrayNameItem};
	
__published:
	__property DefaultCompressed = {default=0};
public:
	/* TLMDCustomContainer.Destroy */ inline __fastcall virtual ~TLMDGenericList(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdgenericlist */
using namespace Lmdgenericlist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdgenericlistHPP
