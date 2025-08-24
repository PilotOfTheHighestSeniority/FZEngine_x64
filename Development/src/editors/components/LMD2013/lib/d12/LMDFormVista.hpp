// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdformvista.pas' rev: 20.00

#ifndef LmdformvistaHPP
#define LmdformvistaHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Uxtheme.hpp>	// Pascal unit
#include <Lmdsysin.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdwndproccomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdformvista
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDFormVistaExtension;
class PASCALIMPLEMENTATION TLMDFormVistaExtension : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	int FAppStyle;
	int FMainFrmStyle;
	System::UnicodeString FOldTitle;
	bool FEnabled;
	Classes::TNotifyEvent FOwnerFormShow;
	void __fastcall SetEnabled(const bool Value);
	void __fastcall OwnerFormShow(System::TObject* Sender);
	
protected:
	virtual void __fastcall ReadState(Classes::TReader* Reader);
	void __fastcall Install(void);
	void __fastcall UnInstall(void);
	
public:
	__fastcall virtual TLMDFormVistaExtension(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDFormVistaExtension(void);
	void __fastcall ShowModalChildForm(const Forms::TCustomForm* AForm);
	void __fastcall FixFonts(const Forms::TCustomForm* AForm);
	
__published:
	__property About;
	__property bool Enabled = {read=FEnabled, write=SetEnabled, default=0};
};


class DELPHICLASS TLMDFormGlass;
class PASCALIMPLEMENTATION TLMDFormGlass : public Lmdwndproccomponent::TLMDWndProcComponent
{
	typedef Lmdwndproccomponent::TLMDWndProcComponent inherited;
	
private:
	int FRight;
	int FBottom;
	int FTop;
	int FLeft;
	void __fastcall SetBottom(const int Value);
	void __fastcall SetLeft(const int Value);
	void __fastcall SetRight(const int Value);
	void __fastcall SetTop(const int Value);
	
protected:
	void __fastcall GlassRectChanged(void);
	void __fastcall GlassPaint(void);
	virtual void __fastcall WndProc(Messages::TMessage &Message);
	virtual void __fastcall SetEnabled(bool aValue);
	
public:
	__fastcall virtual TLMDFormGlass(Classes::TComponent* AOwner);
	
__published:
	__property About;
	__property Enabled = {default=1};
	__property int TopMargin = {read=FTop, write=SetTop, nodefault};
	__property int LeftMargin = {read=FLeft, write=SetLeft, nodefault};
	__property int BottomMargin = {read=FBottom, write=SetBottom, nodefault};
	__property int RightMargin = {read=FRight, write=SetRight, nodefault};
public:
	/* TLMDWndProcComponent.Destroy */ inline __fastcall virtual ~TLMDFormGlass(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE bool LMDVistaSupportEnable;

}	/* namespace Lmdformvista */
using namespace Lmdformvista;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdformvistaHPP
