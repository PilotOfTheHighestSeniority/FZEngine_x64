// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdwavelist.pas' rev: 20.00

#ifndef LmdwavelistHPP
#define LmdwavelistHPP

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
#include <Lmdwave.hpp>	// Pascal unit
#include <Lmdcustomcontainer.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdwavelist
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDWaveListItem;
class PASCALIMPLEMENTATION TLMDWaveListItem : public Lmdcustomcontainer::TLMDListItem
{
	typedef Lmdcustomcontainer::TLMDListItem inherited;
	
private:
	Lmdwave::TLMDWave* FWave;
	void __fastcall SetWave(Lmdwave::TLMDWave* aValue);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual bool __fastcall GetEmpty(void);
	virtual void __fastcall ReadData(Classes::TStream* Stream);
	virtual void __fastcall WriteData(Classes::TStream* Stream);
	virtual System::Byte __fastcall WriteFlag(void);
	
public:
	__fastcall virtual TLMDWaveListItem(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDWaveListItem(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	virtual void __fastcall FreeData(void);
	__property Compressed = {default=0};
	
__published:
	__property Lmdwave::TLMDWave* Wave = {read=FWave, write=SetWave, stored=false};
	__property Description;
	__property Ident;
};


class DELPHICLASS TLMDWaveList;
class PASCALIMPLEMENTATION TLMDWaveList : public Lmdcustomcontainer::TLMDCustomContainer
{
	typedef Lmdcustomcontainer::TLMDCustomContainer inherited;
	
public:
	TLMDWaveListItem* operator[](int Index) { return Items[Index]; }
	
private:
	TLMDWaveListItem* __fastcall GetArrayItem(int index);
	TLMDWaveListItem* __fastcall GetArrayNameItem(System::UnicodeString Index);
	
public:
	__fastcall virtual TLMDWaveList(Classes::TComponent* AOwner);
	__property TLMDWaveListItem* Items[int Index] = {read=GetArrayItem/*, default*/};
	__property TLMDWaveListItem* ItemByName[System::UnicodeString Index] = {read=GetArrayNameItem};
	
__published:
	__property DefaultCompressed = {default=0};
public:
	/* TLMDCustomContainer.Destroy */ inline __fastcall virtual ~TLMDWaveList(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool __fastcall LMDWVLGetItem(const System::UnicodeString FileName, int index, Lmdwave::TLMDWave* aWave);

}	/* namespace Lmdwavelist */
using namespace Lmdwavelist;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdwavelistHPP
