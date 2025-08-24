// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elhtmllbl.pas' rev: 20.00

#ifndef ElhtmllblHPP
#define ElhtmllblHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit
#include <Elclabel.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elhtmlcontainer.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elhtmllbl
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TElHTMLLabel;
class PASCALIMPLEMENTATION TElHTMLLabel : public Elclabel::TCustomElLabel
{
	typedef Elclabel::TCustomElLabel inherited;
	
private:
	bool FAlreadyInSetBounds;
	Elhtmlcontainer::TElHTMLContainer* FContainer;
	int FIndex;
	Elhtmlcontainer::TElHTMLChangeLink* FChangeLink;
	bool FCheck;
	Controls::TCursor FCursor;
	Lmdhtmlunit::TLMDHTMLRender* FRender;
	bool FIsHTML;
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	Lmdhtmlunit::TElHTMLImageNeededEvent FOnImageNeeded;
	Lmdhtmlunit::TLMDHTMLImageNeededEvent FOnImageNeededEx;
	Lmdhtmlunit::TLMDHTMLVariableNeededEvent FOnVariableNeeded;
	Lmdhtmlunit::TLMDHTMLTagFoundEvent FOnTagFound;
	Graphics::TColor FLinkColor;
	Menus::TPopupMenu* FLinkPopupMenu;
	Graphics::TFontStyles FLinkStyle;
	Lmdtypes::TLMDString FHint;
	void __fastcall DoCaptionChange(System::TObject* Sender);
	HIDESBASE void __fastcall SetCursor(Controls::TCursor newValue);
	void __fastcall SetLinkPopupMenu(Menus::TPopupMenu* newValue);
	void __fastcall SetContainer(Elhtmlcontainer::TElHTMLContainer* aValue);
	void __fastcall SetIndex(int aValue);
	void __fastcall SetIsHTML(bool newValue);
	void __fastcall SetLinkColor(Graphics::TColor newValue);
	void __fastcall SetLinkStyle(Graphics::TFontStyles newValue);
	HIDESBASE void __fastcall SetWordWrap(bool newValue);
	Lmdtypes::TLMDString __fastcall GetPlainText();
	Lmdtypes::TLMDString __fastcall GetCaptionText();
	bool __fastcall GetWordWrap(void);
	HIDESBASE MESSAGE void __fastcall CMTextChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMFontChanged(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall CMMouseLeave(Messages::TMessage &Msg);
	HIDESBASE MESSAGE void __fastcall WMRButtonUp(Messages::TWMMouse &Message);
	HIDESBASE MESSAGE void __fastcall WMContextMenu(Messages::TWMContextMenu &Message);
	HIDESBASE MESSAGE void __fastcall CMEnabledChanged(Messages::TMessage &Message);
	
protected:
	DYNAMIC void __fastcall AdjustBounds(void);
	Types::TRect __fastcall CalcTextRect();
	DYNAMIC void __fastcall Click(void);
	DYNAMIC void __fastcall DoDrawText(Types::TRect &Rect, int Flags);
	void __fastcall DoLinkPopup(const Types::TPoint &MousePos);
	bool __fastcall GetEmpty(void);
	bool __fastcall LinkEmpty(void);
	Types::TRect __fastcall GetTextRect();
	virtual void __fastcall Loaded(void);
	DYNAMIC void __fastcall MouseMove(Classes::TShiftState Shift, int X, int Y);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	virtual void __fastcall SetAutoSize(bool newValue);
	virtual void __fastcall SetName(const Classes::TComponentName Value);
	virtual void __fastcall TriggerLinkClickEvent(Lmdtypes::TLMDString HRef);
	void __fastcall TriggerImageNeededEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TBitmap* &Image);
	void __fastcall TriggerImageNeededExEvent(System::TObject* Sender, Lmdtypes::TLMDString Src, Graphics::TPicture* Image);
	void __fastcall TriggerVariableNeededEvent(System::TObject* Sender, const Lmdtypes::TLMDString aVar, Lmdtypes::TLMDString &aVal);
	void __fastcall TriggerRenderChange(System::TObject* Sender);
	void __fastcall TriggerTagFoundEvent(System::TObject* Sender, Lmdtypes::TLMDString &Tag, Lmdhtmlunit::TLMDHTMLItem* &Item, Classes::TStringList* &Params, bool aClosing, bool aSupported);
	HIDESBASE void __fastcall SetHint(Lmdtypes::TLMDString Value);
	HIDESBASE MESSAGE void __fastcall CMHintShow(Controls::TCMHintShow &Message);
	
public:
	__fastcall virtual TElHTMLLabel(Classes::TComponent* AOwner);
	__fastcall virtual ~TElHTMLLabel(void);
	virtual void __fastcall Paint(void);
	virtual void __fastcall SetBounds(int ALeft, int ATop, int AWidth, int AHeight);
	__property Types::TRect TextRect = {read=GetTextRect};
	__property Lmdtypes::TLMDString PlainText = {read=GetPlainText};
	
__published:
	__property Elhtmlcontainer::TElHTMLContainer* Container = {read=FContainer, write=SetContainer};
	__property int ContainerIndex = {read=FIndex, write=SetIndex, default=0};
	__property bool CheckContainerLinks = {read=FCheck, write=FCheck, default=1};
	__property Lmdtypes::TLMDString Hint = {read=FHint, write=SetHint};
	__property Controls::TCursor Cursor = {read=FCursor, write=SetCursor, default=0};
	__property bool IsHTML = {read=FIsHTML, write=SetIsHTML, default=1};
	__property bool WordWrap = {read=GetWordWrap, write=SetWordWrap, default=0};
	__property Graphics::TColor LinkColor = {read=FLinkColor, write=SetLinkColor, default=16711680};
	__property Menus::TPopupMenu* LinkPopupMenu = {read=FLinkPopupMenu, write=SetLinkPopupMenu};
	__property Graphics::TFontStyles LinkStyle = {read=FLinkStyle, write=SetLinkStyle, default=4};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property Lmdhtmlunit::TElHTMLImageNeededEvent OnImageNeeded = {read=FOnImageNeeded, write=FOnImageNeeded};
	__property Lmdhtmlunit::TLMDHTMLImageNeededEvent OnImageNeededEx = {read=FOnImageNeededEx, write=FOnImageNeededEx};
	__property Lmdhtmlunit::TLMDHTMLVariableNeededEvent OnVariableNeeded = {read=FOnVariableNeeded, write=FOnVariableNeeded};
	__property Lmdhtmlunit::TLMDHTMLTagFoundEvent OnTagFound = {read=FOnTagFound, write=FOnTagFound};
	__property EndEllipsis = {default=0};
	__property Align = {default=0};
	__property Alignment = {default=0};
	__property AutoSize = {default=1};
	__property Anchors = {default=3};
	__property BiDiMode;
	__property Color;
	__property Constraints;
	__property DragKind = {default=0};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property FocusControl;
	__property Font;
	__property ParentBiDiMode = {default=1};
	__property ParentColor = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowHint;
	__property Transparent = {default=1};
	__property Layout = {default=0};
	__property Visible = {default=1};
	__property ShowAccelChar = {default=1};
	__property OnClick;
	__property OnContextPopup;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnEndDock;
	__property OnStartDock;
	__property OnStartDrag;
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elhtmllbl */
using namespace Elhtmllbl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElhtmllblHPP
