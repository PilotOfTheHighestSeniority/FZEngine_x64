// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdfacecontroller.pas' rev: 20.00

#ifndef LmdfacecontrollerHPP
#define LmdfacecontrollerHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmd3dcaption.hpp>	// Pascal unit
#include <Lmdfillobject.hpp>	// Pascal unit
#include <Lmdbevel.hpp>	// Pascal unit
#include <Lmdbitmapeffectobject.hpp>	// Pascal unit
#include <Lmdcfcstateobject.hpp>	// Pascal unit
#include <Lmdcfcsettingobject.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdstyleman.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdfacecontroller
{
//-- type declarations -------------------------------------------------------
typedef void __fastcall (__closure *TLMDSetFaceControllerEvent)(System::TObject* Sender, Controls::TControl* AControl, bool &ACanSetController);

class DELPHICLASS TLMDFaceController;
class PASCALIMPLEMENTATION TLMDFaceController : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	TLMDSetFaceControllerEvent FOnSetFaceController;
	Lmdbasecontroller::TLMDChangeLink* FStyleMgrLink;
	Lmdstyleman::TLMDStyleManager* FStyleManager;
	System::UnicodeString FStyleName;
	bool FUpdatingStyle;
	Lmdcfcsettingobject::TLMDCFCSettingObjects* FSettingObjects;
	Classes::TList* FControls;
	Lmdcfcstateobject::TLMDCFCStateObjects* FDefinedStates;
	void __fastcall SetStateObjects(Lmdcfcstateobject::TLMDCFCStateObjects* anObject);
	void __fastcall SetSettingObjects(Lmdcfcsettingobject::TLMDCFCSettingObjects* aValue);
	void __fastcall LoadSettingsFromStream(Classes::TStream* Stream);
	void __fastcall SaveSettingsToStream(Classes::TStream* Stream);
	void __fastcall SetStyleManager(Lmdstyleman::TLMDStyleManager* AValue);
	
protected:
	void __fastcall ApplyStateStyle(Controls::TControl* aControl, System::Byte const *AState);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	bool __fastcall controlFocused(Controls::TControl* aControl);
	bool __fastcall controlMouseAbove(Controls::TControl* aControl);
	bool __fastcall controlTransparent(Controls::TControl* aControl);
	bool __fastcall controlBackCtlXP(Controls::TControl* aControl);
	Graphics::TColor __fastcall controlBackColor(Controls::TControl* aControl);
	bool __fastcall controlBorderCtlXP(Controls::TControl* aControl);
	bool __fastcall controlBorderCtl3D(Controls::TControl* aControl);
	bool __fastcall controlPressed(Controls::TControl* aControl);
	bool __fastcall controlModified(Controls::TControl* aControl);
	bool __fastcall controlReadOnly(Controls::TControl* aControl);
	bool __fastcall controlWrongData(Controls::TControl* aControl);
	bool __fastcall controlDisabled(Controls::TControl* aControl);
	void __fastcall StyleMgrChange(System::TObject* Sender);
	void __fastcall SetStyleName(const System::UnicodeString AValue);
	Classes::TPersistent* __fastcall GetStateObject(Controls::TControl* aControl, Classes::TPersistentClass objectClass);
	virtual void __fastcall Loaded(void);
	
public:
	__fastcall virtual TLMDFaceController(Classes::TComponent* aComponent);
	__fastcall virtual ~TLMDFaceController(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	int __fastcall AddSettingObject(Classes::TPersistent* aSettingObject)/* overload */;
	int __fastcall AddSettingObject(Lmdcfcsettingobject::TLMDCFCSettingObjectKind aKind)/* overload */;
	void __fastcall FillControlList(void);
	void __fastcall StateChanged(Controls::TControl* aControl)/* overload */;
	void __fastcall RemoveSettingObject(Classes::TPersistent* aSettingObject);
	Graphics::TFont* __fastcall GetFont(Controls::TControl* aControl);
	Lmd3dcaption::TLMD3DCaption* __fastcall GetFont3D(Controls::TControl* aControl);
	bool __fastcall GetTransparent(Controls::TControl* aControl);
	bool __fastcall GetBackCtlXP(Controls::TControl* aControl);
	Graphics::TColor __fastcall GetBackColor(Controls::TControl* aControl);
	Lmdfillobject::TLMDFillObject* __fastcall GetFillObject(Controls::TControl* aControl);
	Lmdbitmapeffectobject::TLMDBitmapEffectObject* __fastcall GetBackFX(Controls::TControl* aControl);
	bool __fastcall GetBorderCtlXP(Controls::TControl* aControl);
	bool __fastcall GetBorderCtl3D(Controls::TControl* aControl);
	Lmdbevel::TLMDBevel* __fastcall GetBevel(Controls::TControl* aControl);
	Lmdcfcstateobject::TLMDCFCStateObject* __fastcall findState(Controls::TControl* aControl);
	bool __fastcall Paint(Controls::TControl* aControl);
	void __fastcall RegisterControl(Controls::TControl* aControl);
	void __fastcall UnregisterControl(Controls::TControl* aControl);
	void __fastcall LoadFromFile(const System::UnicodeString aFilename);
	void __fastcall SaveToFile(const System::UnicodeString aFilename);
	void __fastcall UpdateControls(void);
	void __fastcall UpdateStyle(void);
	__property Lmdcfcsettingobject::TLMDCFCSettingObjects* Settings = {read=FSettingObjects, write=SetSettingObjects};
	
__published:
	__property About;
	__property Lmdcfcstateobject::TLMDCFCStateObjects* States = {read=FDefinedStates, write=SetStateObjects};
	__property Lmdstyleman::TLMDStyleManager* StyleManager = {read=FStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=FStyleName, write=SetStyleName};
	__property TLMDSetFaceControllerEvent OnSetFaceController = {read=FOnSetFaceController, write=FOnSetFaceController};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdfacecontroller */
using namespace Lmdfacecontroller;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdfacecontrollerHPP
