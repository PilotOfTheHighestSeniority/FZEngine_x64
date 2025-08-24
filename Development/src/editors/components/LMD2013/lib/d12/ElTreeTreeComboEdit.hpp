// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreetreecomboedit.pas' rev: 20.00

#ifndef EltreetreecomboeditHPP
#define EltreetreecomboeditHPP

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
#include <Imglist.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Eltree.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Eltreecombo.hpp>	// Pascal unit
#include <Eltreeinplaceeditors.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreetreecomboedit
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElTreeInplaceTreeComboEdit;
class PASCALIMPLEMENTATION TElTreeInplaceTreeComboEdit : public Eltreeinplaceeditors::TElTreeInplaceEditor
{
	typedef Eltreeinplaceeditors::TElTreeInplaceEditor inherited;
	
private:
	Graphics::TFont* FTreeFont;
	Classes::TWndMethod SaveWndProc;
	Classes::TWndMethod SaveTreeWndProc;
	void __fastcall EditorWndProc(Messages::TMessage &Message);
	void __fastcall TreeWndProc(Messages::TMessage &Message);
	void __fastcall SetItems_FTree(Eltree::TElTreeItems* Value);
	Eltree::TElTreeItems* __fastcall GetItems_FTree(void);
	void __fastcall SetFont_FTree(Graphics::TFont* Value);
	bool __fastcall GetShowImages(void);
	void __fastcall SetShowImages(bool Value);
	Imglist::TCustomImageList* __fastcall GetImages_FTree(void);
	void __fastcall SetImages_FTree(Imglist::TCustomImageList* Value);
	Imglist::TCustomImageList* __fastcall GetTreeImages2(void);
	void __fastcall SetTreeImages2(Imglist::TCustomImageList* Value);
	void __fastcall SetShowGripper(bool Value);
	bool __fastcall GetShowGripper(void);
	void __fastcall SetStressShortCut(Classes::TShortCut Value);
	Classes::TShortCut __fastcall GetStressShortCut(void);
	System::UnicodeString __fastcall GetValidationMsgString();
	Lmdvldbase::TLMDValidationEntity* __fastcall GetValidator(void);
	void __fastcall SetValidationMsgString(const System::UnicodeString Value);
	void __fastcall SetValidator(const Lmdvldbase::TLMDValidationEntity* Value);
	Lmdvldbase::TLMDValidationErrorEvent __fastcall GetOnValidationError();
	void __fastcall SetOnValidationError(const Lmdvldbase::TLMDValidationErrorEvent Value);
	
protected:
	virtual void __fastcall AdjustBounds(void);
	Eltreecombo::TElTreeCombo* __fastcall GetEditor(void);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	virtual bool __fastcall GetVisible(void);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall SetEditorParent(void);
	void __fastcall TreeFontChange(System::TObject* Sender);
	Elstyleman::TElStyleManager* __fastcall GetStyleManager(void);
	System::UnicodeString __fastcall GetStyleName();
	void __fastcall SetStyleManager(Elstyleman::TElStyleManager* Value);
	void __fastcall SetStyleName(const System::UnicodeString Value);
	
public:
	__fastcall virtual TElTreeInplaceTreeComboEdit(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceTreeComboEdit(void);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	__property Eltreecombo::TElTreeCombo* Editor = {read=GetEditor};
	
__published:
	__property Elstyleman::TElStyleManager* StyleManager = {read=GetStyleManager, write=SetStyleManager};
	__property System::UnicodeString StyleName = {read=GetStyleName, write=SetStyleName};
	__property Eltree::TElTreeItems* Items = {read=GetItems_FTree, write=SetItems_FTree};
	__property Font;
	__property Graphics::TFont* TreeFont = {read=FTreeFont, write=SetFont_FTree};
	__property bool ShowImages = {read=GetShowImages, write=SetShowImages, nodefault};
	__property Imglist::TCustomImageList* Images = {read=GetImages_FTree, write=SetImages_FTree};
	__property Imglist::TCustomImageList* Images2 = {read=GetTreeImages2, write=SetTreeImages2};
	__property bool ShowGripper = {read=GetShowGripper, write=SetShowGripper, default=0};
	__property Classes::TShortCut StressShortCut = {read=GetStressShortCut, write=SetStressShortCut, default=0};
	__property System::UnicodeString ValidationMsgString = {read=GetValidationMsgString, write=SetValidationMsgString};
	__property Lmdvldbase::TLMDValidationEntity* Validator = {read=GetValidator, write=SetValidator};
	__property Lmdvldbase::TLMDValidationErrorEvent OnValidationError = {read=GetOnValidationError, write=SetOnValidationError};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Eltreetreecomboedit */
using namespace Eltreetreecomboedit;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreetreecomboeditHPP
