// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdloglayouttransport.pas' rev: 20.00

#ifndef LmdloglayouttransportHPP
#define LmdloglayouttransportHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdlogmessage.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdloglayouttransport
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDLogCustomLayout;
class PASCALIMPLEMENTATION TLMDLogCustomLayout : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	int FHeaderSize;
	int FFooterSize;
	virtual void __fastcall SetParameters(const Classes::TStringList* AStr) = 0 ;
	virtual System::WideString __fastcall GetParameters(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall BinaryToText(const Lmdtypes::TLMDByteArray AArray);
	virtual Lmdtypes::TLMDByteArray __fastcall TextToBinary(const Lmdtypes::TLMDString AString);
	
public:
	__fastcall virtual TLMDLogCustomLayout(void);
	__classmethod virtual System::WideString __fastcall GetName();
	virtual Lmdtypes::TLMDByteArray __fastcall GetMessageAsBinary(const Lmdlogmessage::TLMDLogMessage* AMessage) = 0 ;
	virtual Lmdtypes::TLMDByteArray __fastcall GetHeaderAsBinary(void) = 0 ;
	virtual Lmdtypes::TLMDByteArray __fastcall GetFooterAsBinary(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetMessageAsText(const Lmdlogmessage::TLMDLogMessage* AMessage) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetHeaderAsText(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetFooterAsText(void) = 0 ;
	virtual int __fastcall GetHeaderSize(void);
	virtual int __fastcall GetFooterSize(void);
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDLogCustomLayout(void) { }
	
};


class DELPHICLASS TLMDLogCustomBinaryLayout;
class PASCALIMPLEMENTATION TLMDLogCustomBinaryLayout : public TLMDLogCustomLayout
{
	typedef TLMDLogCustomLayout inherited;
	
public:
	virtual Lmdtypes::TLMDString __fastcall GetMessageAsText(const Lmdlogmessage::TLMDLogMessage* AMessage);
	virtual Lmdtypes::TLMDString __fastcall GetHeaderAsText();
	virtual Lmdtypes::TLMDString __fastcall GetFooterAsText();
public:
	/* TLMDLogCustomLayout.Create */ inline __fastcall virtual TLMDLogCustomBinaryLayout(void) : TLMDLogCustomLayout() { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDLogCustomBinaryLayout(void) { }
	
};


class DELPHICLASS TLMDLogCustomTextLayout;
class PASCALIMPLEMENTATION TLMDLogCustomTextLayout : public TLMDLogCustomLayout
{
	typedef TLMDLogCustomLayout inherited;
	
public:
	virtual Lmdtypes::TLMDByteArray __fastcall GetMessageAsBinary(const Lmdlogmessage::TLMDLogMessage* AMessage);
	virtual Lmdtypes::TLMDByteArray __fastcall GetHeaderAsBinary();
	virtual Lmdtypes::TLMDByteArray __fastcall GetFooterAsBinary();
public:
	/* TLMDLogCustomLayout.Create */ inline __fastcall virtual TLMDLogCustomTextLayout(void) : TLMDLogCustomLayout() { }
	
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDLogCustomTextLayout(void) { }
	
};


typedef TMetaClass* TLMDLogLayoutClass;

class DELPHICLASS TLMDLogLayoutTransport;
class PASCALIMPLEMENTATION TLMDLogLayoutTransport : public Lmdlogmessage::TLMDLogCustomTransport
{
	typedef Lmdlogmessage::TLMDLogCustomTransport inherited;
	
protected:
	TLMDLogCustomLayout* FLayout;
	virtual System::WideString __fastcall GetParameters();
	virtual void __fastcall SetParameters(const System::WideString AValue);
	
public:
	__fastcall virtual ~TLMDLogLayoutTransport(void);
	__property TLMDLogCustomLayout* Layout = {read=FLayout};
public:
	/* TLMDLogCustomTransport.Create */ inline __fastcall virtual TLMDLogLayoutTransport(void) : Lmdlogmessage::TLMDLogCustomTransport() { }
	
private:
	void *__ILMDLogTransport;	/* Lmdlogmessage::ILMDLogTransport */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdlogmessage::_di_ILMDLogTransport()
	{
		Lmdlogmessage::_di_ILMDLogTransport intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDLogTransport*(void) { return (ILMDLogTransport*)&__ILMDLogTransport; }
	#endif
	
};


class DELPHICLASS TLMDLogLayoutManager;
class PASCALIMPLEMENTATION TLMDLogLayoutManager : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
protected:
	Lmdobjectlist::TLMDObjectList* FLayoutClasses;
	TLMDLogLayoutClass __fastcall GetLayoutClass(const Lmdtypes::TLMDString ALayoutClassType);
	
public:
	__fastcall TLMDLogLayoutManager(void);
	__fastcall virtual ~TLMDLogLayoutManager(void);
	void __fastcall RegisterLayoutClass(const TLMDLogLayoutClass ALayoutClass);
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDLogLayoutManager* LMDLogLayoutManager;

}	/* namespace Lmdloglayouttransport */
using namespace Lmdloglayouttransport;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdloglayouttransportHPP
