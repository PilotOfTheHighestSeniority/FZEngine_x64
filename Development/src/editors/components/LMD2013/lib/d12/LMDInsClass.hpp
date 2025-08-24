// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdinsclass.pas' rev: 20.00

#ifndef LmdinsclassHPP
#define LmdinsclassHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Grids.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdinscst.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdinsclass
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS ELMDObjectList;
class PASCALIMPLEMENTATION ELMDObjectList : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall ELMDObjectList(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall ELMDObjectList(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall ELMDObjectList(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall ELMDObjectList(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall ELMDObjectList(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall ELMDObjectList(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall ELMDObjectList(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall ELMDObjectList(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~ELMDObjectList(void) { }
	
};


typedef void __fastcall (__closure *TLMDItemByProc)(System::TObject* AItem, void * AData, bool &AResult);

class DELPHICLASS TLMDObjectList;
class PASCALIMPLEMENTATION TLMDObjectList : public System::TObject
{
	typedef System::TObject inherited;
	
public:
	System::TObject* operator[](int AIndex) { return Items[AIndex]; }
	
private:
	Classes::TList* FItems;
	bool FChangingCount;
	System::TObject* __fastcall GetItems(int AIndex);
	int __fastcall GetCount(void);
	void __fastcall SetCount(const int Value);
	
protected:
	virtual System::TObject* __fastcall CreateItem(void);
	virtual void __fastcall Change(void);
	virtual void __fastcall Added(void);
	virtual void __fastcall Deleted(void);
	
public:
	__fastcall TLMDObjectList(void);
	__fastcall virtual ~TLMDObjectList(void);
	System::TObject* __fastcall DoItemBy(void * AData, TLMDItemByProc AItemByProc);
	System::TObject* __fastcall DoFind(void * AData, TLMDItemByProc AItemByProc);
	System::TObject* __fastcall DoSearch(void * AData, TLMDItemByProc AItemByProc);
	int __fastcall Add(void);
	void __fastcall Remove(System::TObject* AItem);
	void __fastcall Delete(int AIndex);
	void __fastcall Clear(void);
	int __fastcall IndexOf(System::TObject* AItem);
	__property System::TObject* Items[int AIndex] = {read=GetItems/*, default*/};
	__property int Count = {read=GetCount, write=SetCount, nodefault};
};


typedef int __fastcall (*TLMDQSCompareProc)(int AItemIndex1, int AItemIndex2, void * AData);

typedef void __fastcall (*TLMDQSExchangeProc)(int AItemIndex1, int AItemIndex2, void * AData);

typedef void __fastcall (__closure *TLMDHintHookProc)(tagMSG &AMsg);

typedef Grids::TEditStyle TLMDEditStyle;

typedef Grids::TCustomGrid TLMDGridBase;

typedef Grids::TInplaceEditList TLMDGridBaseInplaceEditList;

//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall LMDQuickSort(int ALow, int AHigh, TLMDQSCompareProc ACompareProc, TLMDQSExchangeProc AExchangeProc, void * AData);
extern PACKAGE void __fastcall LMDHookHint(TLMDHintHookProc AHookProc);
extern PACKAGE void __fastcall LMDUnhookHint(TLMDHintHookProc AHookProc);

}	/* namespace Lmdinsclass */
using namespace Lmdinsclass;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdinsclassHPP
