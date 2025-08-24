// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcustomcontainer.pas' rev: 20.00

#ifndef LmdcustomcontainerHPP
#define LmdcustomcontainerHPP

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
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcustomcontainer
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDListItemClassType { icImageList, icBitmap, icWave, icStringList, icGeneric, icImageListItem, icInvalid };
#pragma option pop

class DELPHICLASS TLMDListItem;
class PASCALIMPLEMENTATION TLMDListItem : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	int __fastcall GetIndex(void);
	
protected:
	System::UnicodeString FDescription;
	System::Word FIdent;
	bool FCompressed;
	void __fastcall AssignStd(Classes::TPersistent* Source);
	DYNAMIC void __fastcall Change(void);
	virtual bool __fastcall GetEmpty(void);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	System::Byte __fastcall ReadStd(Classes::TStream* Stream);
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual System::Byte __fastcall WriteFlag(void);
	void __fastcall WriteStd(Classes::TStream* Stream);
	
public:
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	virtual void __fastcall FreeData(void);
	__property int ListIndex = {read=GetIndex, nodefault};
	__property Owner;
	__property bool Empty = {read=GetEmpty, nodefault};
	__property bool Compressed = {read=FCompressed, write=FCompressed, default=0};
	__property System::UnicodeString Description = {read=FDescription, write=FDescription};
	__property System::Word Ident = {read=FIdent, write=FIdent, nodefault};
public:
	/* TLMDCustomComponent.Create */ inline __fastcall virtual TLMDListItem(Classes::TComponent* AOwner) : Lmdcustomcomponent::TLMDCustomComponent(AOwner) { }
	
public:
	/* TComponent.Destroy */ inline __fastcall virtual ~TLMDListItem(void) { }
	
};


typedef TMetaClass* TLMDListItemClass;

#pragma option push -b-
enum TLMDContainerSource { sdComponent, sdFile, sdAppResource, sdLibResource, sdPath };
#pragma option pop

class DELPHICLASS TLMDCustomContainer;
class PASCALIMPLEMENTATION TLMDCustomContainer : public Lmdbasecontroller::TLMDBaseController
{
	typedef Lmdbasecontroller::TLMDBaseController inherited;
	
private:
	void __fastcall SetSource(TLMDContainerSource aValue);
	void __fastcall SetPrefix(Lmdprocs::TLMDPathPrefix aValue);
	TLMDListItem* __fastcall GetItemByName(System::UnicodeString index);
	
protected:
	bool FDefault;
	Lmdprocs::TLMDPathPrefix FPrefix;
	TLMDContainerSource FSource;
	Sysutils::TFileName FFileName;
	Classes::TList* FList;
	TLMDListItemClass FListClass;
	TLMDListItemClassType FListType;
	DYNAMIC void __fastcall GetChildren(Classes::TGetChildProc Proc, Classes::TComponent* Root);
	DYNAMIC Classes::TComponent* __fastcall GetChildOwner(void);
	virtual int __fastcall GetCount(void);
	virtual bool __fastcall GetEmpty(void);
	virtual TLMDListItem* __fastcall GetItem(int index);
	virtual void __fastcall ReadData(Classes::TStream* Stream, bool flag);
	virtual void __fastcall WriteData(Classes::TStream* Stream, bool flag);
	void __fastcall Update(System::TObject* Sender);
	
public:
	__fastcall virtual TLMDCustomContainer(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCustomContainer(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	int __fastcall Add(TLMDListItem* aValue = (TLMDListItem*)(0x0));
	void __fastcall AddList(TLMDCustomContainer* aValue);
	void __fastcall Clear(void);
	void __fastcall Delete(int Index);
	int __fastcall IndexOf(TLMDListItem* aValue);
	HIDESBASE void __fastcall Insert(int Index, TLMDListItem* aValue = (TLMDListItem*)(0x0));
	void __fastcall Move(int OldIndex, int NewIndex);
	void __fastcall LoadFromFile(const System::UnicodeString Filename);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall SaveToFile(const System::UnicodeString Filename);
	__property int Count = {read=GetCount, nodefault};
	__property bool Empty = {read=GetEmpty, nodefault};
	__property TLMDListItem* Contents[int Index] = {read=GetItem};
	__property TLMDListItem* ContentsByName[System::UnicodeString Index] = {read=GetItemByName};
	__property bool DefaultCompressed = {read=FDefault, write=FDefault, default=0};
	__property TLMDContainerSource Source = {read=FSource, write=SetSource, default=0};
	__property Sysutils::TFileName FileName = {read=FFileName, write=FFileName};
	__property Lmdprocs::TLMDPathPrefix FilePrefix = {read=FPrefix, write=SetPrefix, default=2};
	
__published:
	__property About;
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE StaticArray<SmallString<3> , 7> LMDICEXTENSION;
extern PACKAGE StaticArray<SmallString<8> , 7> LMD_ICInfo;
static const ShortInt ITF_COMPRESSED = 0x1;
static const ShortInt ITF_DESCRIPTION = 0x2;
static const ShortInt ITF_IDENT = 0x4;
static const ShortInt ITF_DATA = 0x8;
extern PACKAGE StaticArray<bool, 7> LMD_ICRegistered;
extern PACKAGE System::UnicodeString __fastcall LMDICGetSuffix(TLMDListItemClassType aValue, bool AddPoint);
extern PACKAGE System::UnicodeString __fastcall LMDICGetItemSuffix(TLMDListItemClassType aValue, bool AddPoint);
extern PACKAGE System::UnicodeString __fastcall LMDListGetTypeName(TLMDListItemClassType typ);
extern PACKAGE TLMDListItemClassType __fastcall LMDListGetFileType(const System::UnicodeString FileName, int &aCount, Classes::TList* aList);
extern PACKAGE bool __fastcall LMDListGetItemFromStream(Classes::TStream* Stream, Classes::TList* aList, int Index, TLMDListItem* aItem);
extern PACKAGE bool __fastcall LMDListGetItemFromFile(const System::UnicodeString FileName, TLMDListItemClassType aType, Classes::TList* aList, int Index, TLMDListItem* aItem);

}	/* namespace Lmdcustomcontainer */
using namespace Lmdcustomcontainer;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcustomcontainerHPP
