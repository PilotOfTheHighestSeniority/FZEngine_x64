// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elsndmap.pas' rev: 20.00

#ifndef ElsndmapHPP
#define ElsndmapHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Elregutils.hpp>	// Pascal unit
#include <Mmsystem.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elsndmap
{
//-- type declarations -------------------------------------------------------
typedef System::UnicodeString TElSoundName;

class DELPHICLASS TElSoundMap;
class PASCALIMPLEMENTATION TElSoundMap : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Classes::TStringList* FSchemes;
	Elini::TElIniFile* FStorage;
	System::UnicodeString FStoragePath;
	System::UnicodeString FScheme;
	System::UnicodeString FApplicationKey;
	System::UnicodeString FApplicationName;
	Elini::TElIniFile* FRegIni;
	Elini::TElIniFile* ARegIni;
	Classes::TStringList* FEventKeys;
	bool FMute;
	System::UnicodeString __fastcall GetEventLabels(System::UnicodeString EventKey);
	void __fastcall SetEventLabels(System::UnicodeString EventKey, System::UnicodeString newValue);
	bool __fastcall GetEnabled(System::UnicodeString EventKey);
	void __fastcall SetEnabled(System::UnicodeString EventKey, bool newValue);
	Classes::TStringList* __fastcall GetSchemes(void);
	Classes::TStringList* __fastcall GetEventKeys(void);
	System::UnicodeString __fastcall GetEventValues(System::UnicodeString EventKey);
	void __fastcall SetEventValues(System::UnicodeString EventKey, System::UnicodeString newValue);
	void __fastcall SetApplicationName(System::UnicodeString newValue);
	void __fastcall SetApplicationKey(System::UnicodeString newValue);
	void __fastcall SetScheme(System::UnicodeString newValue);
	void __fastcall SetStorage(Elini::TElIniFile* newValue);
	void __fastcall SetStoragePath(System::UnicodeString newValue);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	
public:
	__fastcall virtual TElSoundMap(Classes::TComponent* AOwner);
	__fastcall virtual ~TElSoundMap(void);
	void __fastcall Play(System::UnicodeString EventKey);
	void __fastcall Add(System::UnicodeString EventKey, System::UnicodeString EventLabel, System::UnicodeString EventValue, bool Enabled);
	void __fastcall Delete(System::UnicodeString EventKey);
	virtual void __fastcall Loaded(void);
	__property Classes::TStringList* EventKeys = {read=GetEventKeys};
	__property System::UnicodeString EventLabel[System::UnicodeString EventKey] = {read=GetEventLabels, write=SetEventLabels};
	__property System::UnicodeString EventValue[System::UnicodeString EventKey] = {read=GetEventValues, write=SetEventValues};
	__property bool EventEnabled[System::UnicodeString EventKey] = {read=GetEnabled, write=SetEnabled};
	__property Classes::TStringList* Schemes = {read=GetSchemes};
	
__published:
	__property bool Mute = {read=FMute, write=FMute, nodefault};
	__property System::UnicodeString ApplicationName = {read=FApplicationName, write=SetApplicationName};
	__property System::UnicodeString ApplicationKey = {read=FApplicationKey, write=SetApplicationKey};
	__property System::UnicodeString Scheme = {read=FScheme, write=SetScheme};
	__property System::UnicodeString StoragePath = {read=FStoragePath, write=SetStoragePath};
	__property Elini::TElIniFile* Storage = {read=FStorage, write=SetStorage};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elsndmap */
using namespace Elsndmap;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElsndmapHPP
