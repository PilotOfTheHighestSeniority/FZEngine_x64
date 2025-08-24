// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcfcsettingobject.pas' rev: 20.00

#ifndef LmdcfcsettingobjectHPP
#define LmdcfcsettingobjectHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Lmdobject.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcfcsettingobject
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDCFCSettingObjectKind { cfcUnknown, cfcFont, cfcFont3D, cfcFontFX, cfcFillObject, cfcBitmapEffect, cfcBevel, cfcColor, cfcCtlSettings, cfcStyle };
#pragma option pop

class DELPHICLASS TLMDCFCSettingObjects;
class PASCALIMPLEMENTATION TLMDCFCSettingObjects : public Classes::TComponent
{
	typedef Classes::TComponent inherited;
	
public:
	Classes::TPersistent* operator[](int Index) { return Items[Index]; }
	
private:
	Classes::TStringList* FList;
	int __fastcall GetCount(void);
	Classes::TPersistent* __fastcall GetItem(int index);
	void __fastcall SetItem(int Index, Classes::TPersistent* aObject);
	System::UnicodeString __fastcall GetObjName(int Index);
	void __fastcall SetObjName(int Index, const System::UnicodeString Value);
	void __fastcall ReadData(Classes::TReader* Reader);
	void __fastcall WriteData(Classes::TWriter* Writer);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall virtual TLMDCFCSettingObjects(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDCFCSettingObjects(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	int __fastcall Add(Classes::TPersistent* aObject, System::UnicodeString aName = L"")/* overload */;
	int __fastcall Add(TLMDCFCSettingObjectKind aKind)/* overload */;
	void __fastcall Clear(void);
	__classmethod void __fastcall CreateCFCObject(Classes::TPersistentClass aClass, Classes::TPersistent* &anObject);
	int __fastcall FindInstanceOf(Classes::TPersistentClass AClass, bool AExact = true, int AStartAt = 0x0);
	HIDESBASE void __fastcall Insert(int Index, Classes::TPersistent* aObject, const System::UnicodeString aName = L"");
	int __fastcall IndexOf(const System::UnicodeString aName);
	int __fastcall IndexOfObject(Classes::TPersistent* aObject);
	System::UnicodeString __fastcall NameOfObject(Classes::TPersistent* aObject);
	HIDESBASE int __fastcall Remove(Classes::TPersistent* aObject);
	System::UnicodeString __fastcall UniqueName(const System::UnicodeString BaseName);
	void __fastcall SaveToStream(Classes::TStream* Stream);
	void __fastcall SaveToFile(const System::UnicodeString aFilename);
	void __fastcall LoadFromStream(Classes::TStream* Stream);
	void __fastcall LoadFromFile(const System::UnicodeString aFilename);
	__property int Count = {read=GetCount, nodefault};
	__property Classes::TPersistent* Items[int Index] = {read=GetItem, write=SetItem/*, default*/};
	__property System::UnicodeString Names[int Index] = {read=GetObjName, write=SetObjName};
};


class DELPHICLASS TLMDColorObject;
class PASCALIMPLEMENTATION TLMDColorObject : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	Graphics::TColor FColor;
	void __fastcall SetColor(const Graphics::TColor Value);
	
protected:
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall virtual TLMDColorObject(Classes::TPersistent* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	
__published:
	__property Graphics::TColor Color = {read=FColor, write=SetColor, default=-16777201};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDColorObject(void) { }
	
};


class DELPHICLASS TLMDCtlSettings;
class PASCALIMPLEMENTATION TLMDCtlSettings : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	bool FTransparent;
	bool FCtlXP;
	void __fastcall SetBoolean(int Index, const bool Value);
	bool __fastcall GetBoolean(int Index);
	
protected:
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall virtual TLMDCtlSettings(Classes::TPersistent* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	
__published:
	__property bool Transparent = {read=GetBoolean, write=SetBoolean, index=0, default=0};
	__property bool CtlXP = {read=GetBoolean, write=SetBoolean, index=1, default=1};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDCtlSettings(void) { }
	
};


class DELPHICLASS TLMDStyleObject;
class PASCALIMPLEMENTATION TLMDStyleObject : public Lmdobject::TLMDObject
{
	typedef Lmdobject::TLMDObject inherited;
	
private:
	System::UnicodeString FStyleName;
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
protected:
	DYNAMIC void __fastcall Change(void);
	
public:
	__fastcall virtual TLMDStyleObject(Classes::TPersistent* AOwner);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	DYNAMIC System::UnicodeString __fastcall GetSetStr();
	
__published:
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDStyleObject(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE TLMDCFCSettingObjectKind __fastcall LMDCFCGetSettingsKindObject(Classes::TPersistent* aObject);
extern PACKAGE TLMDCFCSettingObjectKind __fastcall LMDCFCGetSettingsKindClass(Classes::TPersistentClass aObject);
extern PACKAGE Classes::TPersistentClass __fastcall LMDCFCGetSettingsClass(TLMDCFCSettingObjectKind aKind);

}	/* namespace Lmdcfcsettingobject */
using namespace Lmdcfcsettingobject;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcfcsettingobjectHPP
