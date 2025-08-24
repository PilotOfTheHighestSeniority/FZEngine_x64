// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdsvcpvdr.pas' rev: 20.00

#ifndef LmdsvcpvdrHPP
#define LmdsvcpvdrHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Intflmdbase.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdsvcpvdr
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDServiceProvider;
class PASCALIMPLEMENTATION ELMDServiceProvider : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDServiceProvider(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDServiceProvider(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDServiceProvider(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDServiceProvider(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDServiceProvider(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDServiceProvider(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDServiceProvider(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDServiceProvider(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDServiceProvider(void) { }
	
};


class DELPHICLASS ILMDServicesNotifier;
class PASCALIMPLEMENTATION ILMDServicesNotifier : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	virtual void __fastcall AfterMemberAddition(System::TObject* AMember) = 0 ;
	virtual void __fastcall BeforeMemberRemoving(System::TObject* AMember) = 0 ;
public:
	/* TObject.Create */ inline __fastcall ILMDServicesNotifier(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~ILMDServicesNotifier(void) { }
	
};


class DELPHICLASS TLMDServices;
class DELPHICLASS TLMDServiceProvider;
class PASCALIMPLEMENTATION TLMDServices : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TList* FItems;
	TLMDServiceProvider* FProvider;
	
public:
	__fastcall TLMDServices(TLMDServiceProvider* AProvider);
	__fastcall virtual ~TLMDServices(void);
	void __fastcall Clear(void);
	void __fastcall RegisterService(System::TObject* AService);
	void __fastcall UnregisterService(System::TObject* AService);
	bool __fastcall IsRegistered(System::TClass AClass);
	System::TObject* __fastcall Find(System::TClass AClass);
	System::TObject* __fastcall Get(System::TClass AClass);
};


class DELPHICLASS TLMDNotifiers;
class PASCALIMPLEMENTATION TLMDNotifiers : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	Classes::TList* FItems;
	TLMDServiceProvider* FProvider;
	
public:
	__fastcall TLMDNotifiers(TLMDServiceProvider* AProvider);
	__fastcall virtual ~TLMDNotifiers(void);
	void __fastcall Clear(void);
	void __fastcall RegisterNotifier(System::TObject* ANotifier);
	void __fastcall UnregisterNotifier(System::TObject* ANotifier);
	Classes::TList* __fastcall GetList(System::TClass AClass);
};


class DELPHICLASS TLMDMembers;
class PASCALIMPLEMENTATION TLMDMembers : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::TObject* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	Classes::TList* FItems;
	TLMDServiceProvider* FProvider;
	int __fastcall GetCount(void);
	System::TObject* __fastcall GetItems(int AIndex);
	
public:
	__fastcall TLMDMembers(TLMDServiceProvider* AProvider);
	__fastcall virtual ~TLMDMembers(void);
	void __fastcall Clear(void);
	void __fastcall RegisterMember(System::TObject* AMember);
	void __fastcall UnregisterMember(System::TObject* AMember);
	bool __fastcall IsMember(System::TObject* AObject);
	Classes::TList* __fastcall GetList(System::TClass AClass);
	System::TObject* __fastcall FindFirst(System::TClass AClass);
	__property int Count = {read=GetCount, nodefault};
	__property System::TObject* Items[int AIndex] = {read=GetItems/*, default*/};
};


class PASCALIMPLEMENTATION TLMDServiceProvider : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
private:
	Lmdtypes::TLMDAboutVar FAbout;
	TLMDServices* FServices;
	TLMDNotifiers* FNotifiers;
	TLMDMembers* FMembers;
	
protected:
	Lmdtypes::TLMDPackageID __fastcall getLMDPackage(void);
	
public:
	__fastcall virtual TLMDServiceProvider(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDServiceProvider(void);
	__property TLMDServices* Services = {read=FServices};
	__property TLMDNotifiers* Notifiers = {read=FNotifiers};
	__property TLMDMembers* Members = {read=FMembers};
	
__published:
	__property Lmdtypes::TLMDAboutVar About = {read=FAbout, write=FAbout, stored=false};
private:
	void *__ILMDComponent;	/* Intflmdbase::ILMDComponent */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Intflmdbase::_di_ILMDComponent()
	{
		Intflmdbase::_di_ILMDComponent intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDComponent*(void) { return (ILMDComponent*)&__ILMDComponent; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDTryGetService(TLMDServiceProvider* AProvider, System::TClass AClass, /* out */ void *AService);
extern PACKAGE void __fastcall _RegisterOnce(void);

}	/* namespace Lmdsvcpvdr */
using namespace Lmdsvcpvdr;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdsvcpvdrHPP
