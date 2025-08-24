// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elformdisplay.pas' rev: 20.00

#ifndef ElformdisplayHPP
#define ElformdisplayHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Elpanel.hpp>	// Pascal unit
#include <Elhtmllbl.hpp>	// Pascal unit
#include <Elformcontainer.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Lmdgraph.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elformdisplay
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TElAlignment { agTopLeft, agTopCenter, agTopRight, agCenterLeft, agCenter, agCenterRight, agBottomLeft, agBottomCenter, agBottomRight };
#pragma option pop

typedef void __fastcall (__closure *TElFormDisplayChangeEvent)(System::TObject* Sender, Forms::TCustomForm* NewForm, bool &Cancel);

typedef void __fastcall (__closure *TElFDMessageEvent)(System::TObject* Sender, Messages::TMessage &Message);

#pragma option push -b-
enum TElFormDisplayPosition { fdpTopLeft, fdpTopCenter, fdpTopRight, fdpCenterLeft, fdpCenter, fdpCenterRight, fdpBottomLeft, fdpBottomCenter, fdpBottomRight, fdpClient };
#pragma option pop

class DELPHICLASS TElFormDisplayChangeLink;
class DELPHICLASS TElFormDisplay;
class PASCALIMPLEMENTATION TElFormDisplayChangeLink : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	TElFormDisplay* FSender;
	Classes::TNotifyEvent FOnChange;
	
public:
	__fastcall virtual ~TElFormDisplayChangeLink(void);
	DYNAMIC void __fastcall Change(void);
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TElFormDisplay* Sender = {read=FSender, write=FSender};
public:
	/* TObject.Create */ inline __fastcall TElFormDisplayChangeLink(void) : System::TObject() { }
	
};


class DELPHICLASS TElFDHTMLForm;
class PASCALIMPLEMENTATION TElFormDisplay : public Elpanel::TCustomElPanel
{
	typedef Elpanel::TCustomElPanel inherited;
	
private:
	Classes::TList* FClients;
	Elformcontainer::TElFormContainer* FFormContainer;
	Elformcontainer::TElFormContainerChangeLink* FChangeLink;
	bool FCloseInactiveForms;
	TElFDHTMLForm* FDHTMLForm;
	Graphics::TColor FDHTMLFormColor;
	bool FAssignColor;
	bool FHook;
	bool FUseRes;
	bool FSaveResources;
	Classes::TWndMethod FOldWndProc;
	TElFDMessageEvent FOnMessage;
	int FActiveFormIndex;
	TElFormDisplayPosition FPosition;
	Classes::TNotifyEvent FOnChange;
	TElFormDisplayChangeEvent FOnChanging;
	void __fastcall DoFormChange(System::TObject* Sender);
	Forms::TCustomForm* __fastcall GetActiveForm(void);
	void __fastcall SetActiveForm(Forms::TCustomForm* aValue);
	void __fastcall SetActiveFormIndex(int aValue);
	void __fastcall SetPosition(TElFormDisplayPosition aValue);
	void __fastcall SetFormContainer(Elformcontainer::TElFormContainer* aValue);
	HIDESBASE MESSAGE void __fastcall WMSetFocus(Messages::TWMSetFocus &Message);
	
protected:
	Lmdhtmlunit::TElHTMLLinkClickEvent FOnLinkClick;
	virtual void __fastcall AlignControls(Controls::TControl* AControl, Types::TRect &Rect);
	void __fastcall GetChange(System::TObject* Sender);
	virtual void __fastcall Loaded(void);
	void __fastcall NewWndProc(Messages::TMessage &Message);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation operation);
	virtual void __fastcall Paint(void);
	DYNAMIC void __fastcall Resize(void);
	virtual void __fastcall TriggerLinkClickEvent(System::UnicodeString HRef);
	
public:
	__fastcall virtual TElFormDisplay(Classes::TComponent* AOwner);
	__fastcall virtual ~TElFormDisplay(void);
	void __fastcall DetachForm(int AXPos = 0x0, int AYPos = 0x0, int AWidth = 0x0, int AHeight = 0x0, Forms::TFormBorderStyle ABorderStyle = (Forms::TFormBorderStyle)(0x2), Forms::TBorderIcons ABorderIcons = (Forms::TBorderIcons() << biSystemMenu << biMinimize << biMaximize ), bool AModal = false);
	Forms::TCustomForm* __fastcall FindNextForm(Forms::TCustomForm* CurForm, bool GoForward);
	void __fastcall CloseActiveForm(void);
	void __fastcall HideActiveForm(void);
	void __fastcall SelectNextForm(bool GoForward);
	void __fastcall RegisterChanges(TElFormDisplayChangeLink* aValue);
	void __fastcall UnRegisterChanges(TElFormDisplayChangeLink* aValue);
	__property Forms::TCustomForm* ActiveForm = {read=GetActiveForm, write=SetActiveForm};
	
__published:
	__property bool HookWindowProc = {read=FHook, write=FHook, default=0};
	__property bool SaveResources = {read=FSaveResources, write=FSaveResources, default=0};
	__property bool UseResForms = {read=FUseRes, write=FUseRes, default=0};
	__property bool AssignColor = {read=FAssignColor, write=FAssignColor, default=0};
	__property Graphics::TColor HTMLFormBackColor = {read=FDHTMLFormColor, write=FDHTMLFormColor, default=536870911};
	__property TElFormDisplayPosition Position = {read=FPosition, write=SetPosition, default=9};
	__property Classes::TNotifyEvent OnChange = {read=FOnChange, write=FOnChange};
	__property TElFormDisplayChangeEvent OnChanging = {read=FOnChanging, write=FOnChanging};
	__property Lmdhtmlunit::TElHTMLLinkClickEvent OnLinkClick = {read=FOnLinkClick, write=FOnLinkClick};
	__property TElFDMessageEvent OnMessage = {read=FOnMessage, write=FOnMessage};
	__property Elformcontainer::TElFormContainer* FormContainer = {read=FFormContainer, write=SetFormContainer};
	__property int ActiveFormIndex = {read=FActiveFormIndex, write=SetActiveFormIndex, stored=true, nodefault};
	__property bool CloseInactiveForms = {read=FCloseInactiveForms, write=FCloseInactiveForms, nodefault};
	__property AlphaLevel = {default=0};
	__property AlwaysPaintBackground = {default=0};
	__property Background;
	__property BackgroundType = {default=2};
	__property GradientEndColor = {default=0};
	__property GradientStartColor = {default=0};
	__property GradientSteps = {default=16};
	__property Alignment = {default=2};
	__property Layout = {default=1};
	__property OwnerDraw = {default=0};
	__property ImageForm;
	__property Resizable = {default=0};
	__property Movable = {default=0};
	__property OnMove;
	__property OnPaint;
	__property SizeGrip = {default=0};
	__property Align;
	__property AutoSize = {default=0};
	__property BevelInner = {default=0};
	__property BevelOuter = {default=2};
	__property BevelSpaceColor = {default=-16777201};
	__property BevelWidth = {default=1};
	__property BorderStyle = {default=0};
	__property BorderWidth = {default=0};
	__property TransparentXPThemes = {default=1};
	__property ThemeMode = {default=1};
	__property ThemeGlobalMode = {default=0};
	__property Color = {default=-16777201};
	__property DragCursor = {default=-12};
	__property DragMode = {default=0};
	__property Enabled = {default=1};
	__property Font;
	__property Locked = {default=0};
	__property MouseCapture = {default=0};
	__property ParentColor = {default=0};
	__property ParentCtl3D = {default=1};
	__property ParentFont = {default=1};
	__property ParentShowHint = {default=1};
	__property PopupMenu;
	__property ShowFocus = {default=0};
	__property ShowHint;
	__property TabOrder = {default=-1};
	__property TabStop = {default=0};
	__property Transparent = {default=0};
	__property Visible = {default=1};
	__property Caption;
	__property OnClick;
	__property OnDblClick;
	__property OnDragDrop;
	__property OnDragOver;
	__property OnEndDrag;
	__property OnEnter;
	__property OnExit;
	__property OnKeyDown;
	__property OnKeyPress;
	__property OnKeyUp;
	__property OnMouseDown;
	__property OnMouseMove;
	__property OnMouseUp;
	__property OnMouseEnter;
	__property OnMouseLeave;
	__property OnResize;
	__property OnStartDrag;
	__property Anchors = {default=3};
	__property Constraints;
	__property DockSite = {default=0};
	__property DockOrientation;
	__property BevelKind = {default=0};
	__property DoubleBuffered = {default=0};
	__property DragKind = {default=0};
	__property OnContextPopup;
public:
	/* TWinControl.CreateParented */ inline __fastcall TElFormDisplay(HWND ParentWindow) : Elpanel::TCustomElPanel(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElFDHTMLForm : public Forms::TCustomForm
{
	typedef Forms::TCustomForm inherited;
	
private:
	Elhtmllbl::TElHTMLLabel* FHTMLLabel;
	void __fastcall HTMLLabelLinkClick(System::TObject* Sender, Lmdtypes::TLMDString HRef);
	
public:
	__fastcall virtual TElFDHTMLForm(Classes::TComponent* AOwner, int Dummy);
	__property Elhtmllbl::TElHTMLLabel* HTMLLabel = {read=FHTMLLabel, write=FHTMLLabel};
public:
	/* TCustomForm.Create */ inline __fastcall virtual TElFDHTMLForm(Classes::TComponent* AOwner) : Forms::TCustomForm(AOwner) { }
	/* TCustomForm.Destroy */ inline __fastcall virtual ~TElFDHTMLForm(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElFDHTMLForm(HWND ParentWindow) : Forms::TCustomForm(ParentWindow) { }
	
};


class DELPHICLASS EElFormDisplay;
class PASCALIMPLEMENTATION EElFormDisplay : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElFormDisplay(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElFormDisplay(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElFormDisplay(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElFormDisplay(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElFormDisplay(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElFormDisplay(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElFormDisplay(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElFormDisplay(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElFormDisplay(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------
extern PACKAGE void __fastcall ElFreeResources(Controls::TWinControl* aControl);
extern PACKAGE Types::TRect __fastcall ElAlignRect(TElAlignment Alignment, const Types::TRect &srcRect, const Types::TRect &destRect);
extern PACKAGE void __fastcall ElGetRectWH(const Types::TRect &srcRect, int &w, int &h);
extern PACKAGE bool __fastcall ElStrEmpty(const System::UnicodeString aValue);

}	/* namespace Elformdisplay */
using namespace Elformdisplay;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElformdisplayHPP
