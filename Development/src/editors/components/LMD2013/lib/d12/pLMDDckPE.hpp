// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Plmddckpe.pas' rev: 20.00

#ifndef PlmddckpeHPP
#define PlmddckpeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Toolsapi.hpp>	// Pascal unit
#include <Designintf.hpp>	// Pascal unit
#include <Paletteapi.hpp>	// Pascal unit
#include <Componentdesigner.hpp>	// Pascal unit
#include <Designeditors.hpp>	// Pascal unit
#include <Designmenus.hpp>	// Pascal unit
#include <Treeintf.hpp>	// Pascal unit
#include <Vclsprigs.hpp>	// Pascal unit
#include <Vcleditors.hpp>	// Pascal unit
#include <Lmddckcst.hpp>	// Pascal unit
#include <Lmddckclass.hpp>	// Pascal unit
#include <Lmddcksite.hpp>	// Pascal unit
#include <Lmddckstyles.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Plmddckpe
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDDockSiteCompEditor;
class PASCALIMPLEMENTATION TLMDDockSiteCompEditor : public Designeditors::TDefaultEditor
{
	typedef Designeditors::TDefaultEditor inherited;
	
private:
	void __fastcall GetParams(/* out */ Lmddcksite::TLMDDockSite* &ASite, /* out */ Lmddcksite::TLMDDockZone* &AZone);
	Lmddcksite::TLMDDockZone* __fastcall FindEmptyChild(Lmddcksite::TLMDDockZone* AZone);
	
public:
	virtual int __fastcall GetVerbCount(void);
	virtual System::UnicodeString __fastcall GetVerb(int Index);
	virtual void __fastcall PrepareItem(int Index, const Designmenus::_di_IMenuItem AItem);
	virtual void __fastcall ExecuteVerb(int Index);
public:
	/* TComponentEditor.Create */ inline __fastcall virtual TLMDDockSiteCompEditor(Classes::TComponent* AComponent, Designintf::_di_IDesigner ADesigner) : Designeditors::TDefaultEditor(AComponent, ADesigner) { }
	
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDDockSiteCompEditor(void) { }
	
};


class DELPHICLASS TLMDDockStyleNameProperty;
class PASCALIMPLEMENTATION TLMDDockStyleNameProperty : public Designeditors::TStringProperty
{
	typedef Designeditors::TStringProperty inherited;
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall GetValues(Classes::TGetStrProc Proc);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDDockStyleNameProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TStringProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDDockStyleNameProperty(void) { }
	
};


class DELPHICLASS TLMDDockImageIndexProperty;
class PASCALIMPLEMENTATION TLMDDockImageIndexProperty : public Designeditors::TIntegerProperty
{
	typedef Designeditors::TIntegerProperty inherited;
	
protected:
	virtual Imglist::TCustomImageList* __fastcall GetImages(void);
	virtual System::UnicodeString __fastcall GetImagesPropertyName();
	void __fastcall ListMeasureWidth(const System::UnicodeString Value, Graphics::TCanvas* ACanvas, int &AWidth);
	void __fastcall ListMeasureHeight(const System::UnicodeString Value, Graphics::TCanvas* ACanvas, int &AHeight);
	void __fastcall ListDrawValue(const System::UnicodeString Value, Graphics::TCanvas* ACanvas, const Types::TRect &ARect, bool ASelected);
	
public:
	virtual Designintf::TPropertyAttributes __fastcall GetAttributes(void);
	virtual void __fastcall GetValues(Classes::TGetStrProc Proc);
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDDockImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : Designeditors::TIntegerProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDDockImageIndexProperty(void) { }
	
private:
	void *__ICustomPropertyListDrawing;	/* Vcleditors::ICustomPropertyListDrawing */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Vcleditors::_di_ICustomPropertyListDrawing()
	{
		Vcleditors::_di_ICustomPropertyListDrawing intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ICustomPropertyListDrawing*(void) { return (ICustomPropertyListDrawing*)&__ICustomPropertyListDrawing; }
	#endif
	
};


class DELPHICLASS TLMDHeaderButtonImageIndexProperty;
class PASCALIMPLEMENTATION TLMDHeaderButtonImageIndexProperty : public TLMDDockImageIndexProperty
{
	typedef TLMDDockImageIndexProperty inherited;
	
protected:
	virtual System::UnicodeString __fastcall GetImagesPropertyName();
public:
	/* TPropertyEditor.Create */ inline __fastcall virtual TLMDHeaderButtonImageIndexProperty(const Designintf::_di_IDesigner ADesigner, int APropCount) : TLMDDockImageIndexProperty(ADesigner, APropCount) { }
	/* TPropertyEditor.Destroy */ inline __fastcall virtual ~TLMDHeaderButtonImageIndexProperty(void) { }
	
};


class DELPHICLASS TLMDDockPanelSprig;
class PASCALIMPLEMENTATION TLMDDockPanelSprig : public Vclsprigs::TWinControlSprig
{
	typedef Vclsprigs::TWinControlSprig inherited;
	
public:
	virtual bool __fastcall DragOverTo(Treeintf::TSprig* AParent);
	virtual bool __fastcall DragDropTo(Treeintf::TSprig* AParent);
public:
	/* TWinControlSprig.Create */ inline __fastcall virtual TLMDDockPanelSprig(Classes::TPersistent* AItem)/* overload */ : Vclsprigs::TWinControlSprig(AItem) { }
	
public:
	/* TSprig.Destroy */ inline __fastcall virtual ~TLMDDockPanelSprig(void) { }
	
};


class DELPHICLASS TLMDNewDockPanelItem;
class PASCALIMPLEMENTATION TLMDNewDockPanelItem : public System::TInterfacedObject
{
	typedef System::TInterfacedObject inherited;
	
private:
	Paletteapi::_di_IOTAPaletteServices FPalette;
	System::UnicodeString FHelpName;
	System::UnicodeString FHintText;
	System::UnicodeString FName;
	bool FVisible;
	bool FEnabled;
	Lmddcksite::TLMDDockPanel* FNewPanel;
	System::UnicodeString FNewPanelName;
	Lmddcksite::TLMDDockSite* FCurSite;
	void __fastcall CancelDrag(void);
	bool __fastcall TryGetSite(int X, int Y, /* out */ Lmddcksite::TLMDDockSite* &ASite);
	
protected:
	bool __fastcall GetCanDelete(void);
	System::UnicodeString __fastcall GetHelpName();
	System::UnicodeString __fastcall GetHintText();
	System::UnicodeString __fastcall GetIDString();
	System::UnicodeString __fastcall GetName();
	bool __fastcall GetVisible(void);
	bool __fastcall GetEnabled(void);
	void __fastcall SetHelpName(const System::UnicodeString Value);
	void __fastcall SetName(const System::UnicodeString Value);
	void __fastcall SetVisible(const bool Value);
	void __fastcall SetEnabled(bool Value);
	void __fastcall SetHintText(const System::UnicodeString Value);
	void __fastcall Execute(void);
	void __fastcall Delete(void);
	void __fastcall DragOver(Paletteapi::_di_IOTAPaletteDragAcceptor Target, int X, int Y, Paletteapi::TPalDragState State, bool &Accept);
	void __fastcall DragDrop(Paletteapi::_di_IOTAPaletteDragAcceptor Target, int X, int Y);
	
public:
	__fastcall TLMDNewDockPanelItem(const Paletteapi::_di_IOTAPaletteServices APalette);
	__classmethod void __fastcall Register(const System::UnicodeString APage);
	__classmethod void __fastcall Unregister();
public:
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDNewDockPanelItem(void) { }
	
private:
	void *__IOTAPaletteDragDropOp;	/* Paletteapi::IOTAPaletteDragDropOp */
	void *__IOTABasePaletteItem;	/* Paletteapi::IOTABasePaletteItem */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Paletteapi::_di_IOTAPaletteDragDropOp()
	{
		Paletteapi::_di_IOTAPaletteDragDropOp intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTAPaletteDragDropOp*(void) { return (IOTAPaletteDragDropOp*)&__IOTAPaletteDragDropOp; }
	#endif
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Paletteapi::_di_IOTABasePaletteItem()
	{
		Paletteapi::_di_IOTABasePaletteItem intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator IOTABasePaletteItem*(void) { return (IOTABasePaletteItem*)&__IOTABasePaletteItem; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Plmddckpe */
using namespace Plmddckpe;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// PlmddckpeHPP
