// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcontainercomponent.pas' rev: 20.00

#ifndef LmdcontainercomponentHPP
#define LmdcontainercomponentHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Lmdcont.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdbasecontroller.hpp>	// Pascal unit
#include <Lmdcustomimagelist.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcontainercomponent
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDContainerComponent;
class PASCALIMPLEMENTATION TLMDContainerComponent : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	Imglist::TCustomImageList* FImageList;
	int FIndex;
	int FListIndex;
	Imglist::TChangeLink* FChangeLink;
	System::TObject* FUserData;
	Lmdclass::TLMDThemeMode FThemeMode;
	bool FThemeGlobalMode;
	void __fastcall SetCtlXP(const bool Value);
	void __fastcall SetImageList(Imglist::TCustomImageList* aValue);
	void __fastcall SetIndex(int index, int aValue);
	void __fastcall SetThemeMode(const Lmdclass::TLMDThemeMode Value);
	void __fastcall SetThemeGlobalMode(const bool Value);
	bool __fastcall GetCtlXP(void);
	void __fastcall ReadIdent(Classes::TReader* Reader);
	void __fastcall ReadCtlXP(Classes::TReader* Reader);
	void __fastcall WriteIdent(Classes::TWriter* Writer);
	bool __fastcall CheckCont(void);
	bool __fastcall HasControl(void);
	
protected:
	virtual void __fastcall DoThemeChange(void);
	Lmdclass::TLMDThemeMode __fastcall UseThemeMode(void);
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	virtual void __fastcall GetIMLChange(System::TObject* Sender);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	__property Imglist::TCustomImageList* ImageList = {read=FImageList, write=SetImageList, stored=HasControl};
	__property int ImageIndex = {read=FIndex, write=SetIndex, index=0, default=0};
	__property int ListIndex = {read=FListIndex, write=SetIndex, index=1, default=0};
	__property System::TObject* UserData = {read=FUserData, write=FUserData};
	__property Lmdclass::TLMDThemeMode ThemeMode = {read=FThemeMode, write=SetThemeMode, default=1};
	__property bool ThemeGlobalMode = {read=FThemeGlobalMode, write=SetThemeGlobalMode, default=0};
	__property bool CtlXP = {read=GetCtlXP, write=SetCtlXP, default=1};
	
public:
	__fastcall virtual TLMDContainerComponent(Classes::TComponent* aOwner);
	__fastcall virtual ~TLMDContainerComponent(void);
	bool __fastcall IsThemed(void);
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcontainercomponent */
using namespace Lmdcontainercomponent;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcontainercomponentHPP
