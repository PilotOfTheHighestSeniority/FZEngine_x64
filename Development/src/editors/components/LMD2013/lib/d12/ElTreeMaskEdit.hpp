// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreemaskedit.pas' rev: 20.00

#ifndef EltreemaskeditHPP
#define EltreemaskeditHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Maskutils.hpp>	// Pascal unit
#include <Mask.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elmaskedit.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreemaskedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElTreeInplaceMaskEdit;
class PASCALIMPLEMENTATION TElTreeInplaceMaskEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Classes::TWndMethod SaveWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall SetCharCase(Stdctrls::TEditCharCase Value);
	Stdctrls::TEditCharCase __fastcall GetCharCase(void);
	void __fastcall SetEditMask(Maskutils::TEditMask Value);
	Maskutils::TEditMask __fastcall GetEditMask();
	System::WideChar __fastcall GetPasswordChar(void);
	void __fastcall SetPasswordChar(System::WideChar Value);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Elmaskedit::TElMaskEdit* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceMaskEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceMaskEdit(void);
	__property Elmaskedit::TElMaskEdit* Editor = {read=GetEditor};
	
__published:
	__property Font;
	__property Stdctrls::TEditCharCase CharCase = {read=GetCharCase, write=SetCharCase, stored=true, nodefault};
	__property Maskutils::TEditMask EditMask = {read=GetEditMask, write=SetEditMask};
	__property System::WideChar PasswordChar = {read=GetPasswordChar, write=SetPasswordChar, nodefault};
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreemaskedit */
using namespace Eltreemaskedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreemaskeditHPP
