// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elverinfo.pas' rev: 20.00

#ifndef ElverinfoHPP
#define ElverinfoHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Shellapi.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elverinfo
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TVersionAttribute { vaDebug, vaPatched, vaPreRelease, vaPrivateBuild, vaSpecialBuild };
#pragma option pop

typedef Set<TVersionAttribute, vaDebug, vaSpecialBuild>  TVersionAttributes;

class DELPHICLASS TElVersionInfo;
class PASCALIMPLEMENTATION TElVersionInfo : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
public:
	Lmdtypes::TLMDString operator[](const Lmdtypes::TLMDString Name) { return Values[Name]; }
	
private:
	Lmdtypes::TLMDString FBuffer;
	Lmdtypes::TLMDString FFileName;
	tagVS_FIXEDFILEINFO *FFixedFileInfo;
	Lmdtypes::TLMDString FLanguage;
	TVersionAttributes __fastcall GetAttributes(void);
	int __fastcall GetBuild(void);
	Lmdtypes::TLMDString __fastcall GetLanguage();
	int __fastcall GetMajorVersion(void);
	int __fastcall GetMinorVersion(void);
	Lmdtypes::TLMDString __fastcall GetPredefined(int Index);
	int __fastcall GetRelease(void);
	Lmdtypes::TLMDString __fastcall GetValue(const Lmdtypes::TLMDString AName);
	bool __fastcall GetIsVerinfoExists(void);
	void __fastcall SetAttributes(const TVersionAttributes Value);
	void __fastcall SetDummyEx(int Index, const Lmdtypes::TLMDString Value);
	void __fastcall SetFileName(const Lmdtypes::TLMDString Value);
	void __fastcall SetDummyInt(const int Value);
	bool __fastcall StoreFileName(void);
	void __fastcall SetLanguage(const Lmdtypes::TLMDString Value);
	
public:
	__fastcall virtual TElVersionInfo(Classes::TComponent* AOwner);
	void __fastcall Refresh(void);
	__property Lmdtypes::TLMDString Values[const Lmdtypes::TLMDString Name] = {read=GetValue/*, default*/};
	
__published:
	__property bool IsVerinfoExists = {read=GetIsVerinfoExists, stored=false, nodefault};
	__property TVersionAttributes Attributes = {read=GetAttributes, write=SetAttributes, stored=false, nodefault};
	__property int Build = {read=GetBuild, write=SetDummyInt, stored=false, nodefault};
	__property Lmdtypes::TLMDString Comments = {read=GetPredefined, write=SetDummyEx, stored=false, index=9};
	__property Lmdtypes::TLMDString CompanyName = {read=GetPredefined, write=SetDummyEx, stored=false, index=0};
	__property Lmdtypes::TLMDString FileDescription = {read=GetPredefined, write=SetDummyEx, stored=false, index=1};
	__property Lmdtypes::TLMDString FileName = {read=FFileName, write=SetFileName, stored=StoreFileName};
	__property Lmdtypes::TLMDString FileVersion = {read=GetPredefined, write=SetDummyEx, stored=false, index=2};
	__property Lmdtypes::TLMDString InternalName = {read=GetPredefined, write=SetDummyEx, stored=false, index=3};
	__property Lmdtypes::TLMDString Language = {read=GetLanguage, write=SetLanguage, stored=false};
	__property Lmdtypes::TLMDString LegalCopyright = {read=GetPredefined, write=SetDummyEx, stored=false, index=4};
	__property Lmdtypes::TLMDString LegalTrademarks = {read=GetPredefined, write=SetDummyEx, stored=false, index=5};
	__property int MajorVersion = {read=GetMajorVersion, write=SetDummyInt, stored=false, nodefault};
	__property int MinorVersion = {read=GetMinorVersion, write=SetDummyInt, stored=false, nodefault};
	__property Lmdtypes::TLMDString OriginalFilename = {read=GetPredefined, write=SetDummyEx, stored=false, index=6};
	__property Lmdtypes::TLMDString ProductName = {read=GetPredefined, write=SetDummyEx, stored=false, index=7};
	__property Lmdtypes::TLMDString ProductVersion = {read=GetPredefined, write=SetDummyEx, stored=false, index=8};
	__property int Release = {read=GetRelease, write=SetDummyInt, stored=false, nodefault};
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TElVersionInfo(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elverinfo */
using namespace Elverinfo;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElverinfoHPP
