// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdvariants.pas' rev: 20.00

#ifndef LmdvariantsHPP
#define LmdvariantsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdvariants
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDVariant;
class PASCALIMPLEMENTATION TLMDVariant : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	System::Variant FVariant;
	
public:
	__fastcall TLMDVariant(const System::Variant &AVariant);
	__property System::Variant VarData = {read=FVariant, write=FVariant};
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDVariant(void) { }
	
};


class DELPHICLASS TLMDVariantList;
class PASCALIMPLEMENTATION TLMDVariantList : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TList* FList;
	System::Variant __fastcall GetItem(int Index);
	void __fastcall SetItem(int Index, const System::Variant &AVariant);
	int __fastcall GetCount(void);
	
public:
	__fastcall TLMDVariantList(void);
	__fastcall virtual ~TLMDVariantList(void);
	void __fastcall Add(const System::Variant &AVariant);
	void __fastcall Delete(int Index);
	__property System::Variant Variants[int Index] = {read=GetItem, write=SetItem};
	__property int Count = {read=GetCount, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdvariants */
using namespace Lmdvariants;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdvariantsHPP
