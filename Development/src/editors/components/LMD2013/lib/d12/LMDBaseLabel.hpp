// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbaselabel.pas' rev: 20.00

#ifndef LmdbaselabelHPP
#define LmdbaselabelHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Lmdbasegraphiccontrol.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdbasecontrol.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbaselabel
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDLabelOption { loPathEllipsis, loEndEllipsis, loEditControl, loShowLabelHint };
#pragma option pop

typedef Set<TLMDLabelOption, loPathEllipsis, loShowLabelHint>  TLMDLabelOptions;

class DELPHICLASS TLMDBaseLabel;
class PASCALIMPLEMENTATION TLMDBaseLabel : public Lmdbasegraphiccontrol::TLMDBaseGraphicControl
{
	typedef Lmdbasegraphiccontrol::TLMDBaseGraphicControl inherited;
	
private:
	bool FAccelChar;
	bool FDBControl;
	bool FTwinkle;
	bool FMultiLine;
	Lmdgraph::TLMDAlignment FAlignment;
	TLMDLabelOptions FOptions;
	Lmdclass::TLMDTimer* FTwinkleTimerId;
	int FTwinkleVisible;
	int FTwinkleInVisible;
	Graphics::TColor FTwinkleColor;
	bool FAntialiased;
	bool FUseGlobalTimer;
	void __fastcall SetAlignment(Lmdgraph::TLMDAlignment aValue);
	void __fastcall SetOptions(TLMDLabelOptions aValue);
	void __fastcall SetInteger(int index, int aValue);
	void __fastcall SetBool(int index, bool aValue);
	void __fastcall SetControl(Controls::TWinControl* aValue);
	void __fastcall SetAntialised(const bool Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	MESSAGE void __fastcall CMDialogChar(Messages::TWMKey &Message);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Message);
	MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Message);
	
protected:
	Controls::TWinControl* FControl;
	bool FAutoSize;
	bool FTwinkleFlag;
	bool FCChange;
	bool __fastcall CheckAntiAliasedState(void);
	void __fastcall OnTwinkleTimer(System::TObject* Sender);
	virtual void __fastcall GetChange(System::TObject* Sender);
	virtual bool __fastcall GetEmpty(void);
	virtual System::UnicodeString __fastcall GetLabelText();
	virtual bool __fastcall GetStatusControl(void);
	System::Word __fastcall GetOptionsFlag(void);
	virtual void __fastcall FontChange(System::TObject* Sender);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TLMDBaseLabel(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDBaseLabel(void);
	__classmethod bool __fastcall SystemFontSmoothingState();
	__property bool FontSmoothing = {read=FAntialiased, write=SetAntialised, default=0};
	Controls::TWinControl* __fastcall GetControl(void);
	virtual void __fastcall CorrectBounds(void);
	__property Lmdgraph::TLMDAlignment Alignment = {read=FAlignment, write=SetAlignment, default=0};
	__property bool AutoSize = {read=FAutoSize, write=SetBool, index=0, default=1};
	__property Caption;
	__property Color = {default=-16777211};
	__property bool DBControl = {read=FDBControl, write=FDBControl, nodefault};
	__property bool StatusBarControl = {read=GetStatusControl, nodefault};
	__property Controls::TWinControl* FocusControl = {read=FControl, write=SetControl};
	__property Font;
	__property bool MultiLine = {read=FMultiLine, write=SetBool, index=1, default=0};
	__property TLMDLabelOptions Options = {read=FOptions, write=SetOptions, nodefault};
	__property bool ShowAccelChar = {read=FAccelChar, write=SetBool, index=2, default=1};
	__property Transparent = {default=1};
	__property bool Twinkle = {read=FTwinkle, write=SetBool, index=3, default=0};
	__property int TwinkleVisible = {read=FTwinkleVisible, write=SetInteger, index=0, default=700};
	__property int TwinkleInVisible = {read=FTwinkleInVisible, write=SetInteger, index=1, default=700};
	__property Graphics::TColor TwinkleColor = {read=FTwinkleColor, write=FTwinkleColor, default=536870911};
	__property bool UseGlobalTimer = {read=FUseGlobalTimer, write=FUseGlobalTimer, default=0};
	void __fastcall SetErrorMessage(Lmdtypes::TLMDString val, int errorLevel);
	Lmdtypes::TLMDString __fastcall GetLastErrorMessage();
	
__published:
	__property BiDiMode;
	__property ParentBiDiMode = {default=1};
private:
	void *__ILMDValidatingMsgControl;	/* Lmdvldbase::ILMDValidatingMsgControl */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdvldbase::_di_ILMDValidatingMsgControl()
	{
		Lmdvldbase::_di_ILMDValidatingMsgControl intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDValidatingMsgControl*(void) { return (ILMDValidatingMsgControl*)&__ILMDValidatingMsgControl; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbaselabel */
using namespace Lmdbaselabel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbaselabelHPP
