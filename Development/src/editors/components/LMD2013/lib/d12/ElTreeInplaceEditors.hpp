// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Eltreeinplaceeditors.pas' rev: 20.00

#ifndef EltreeinplaceeditorsHPP
#define EltreeinplaceeditorsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Imglist.hpp>	// Pascal unit
#include <Buttons.hpp>	// Pascal unit
#include <Menus.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Imm.hpp>	// Pascal unit
#include <Activex.hpp>	// Pascal unit
#include <Typinfo.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdelconst.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdthemes.hpp>	// Pascal unit
#include <Themes.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit
#include <Lmdhtmlunit.hpp>	// Pascal unit
#include <Lmdobjectlist.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdgraphutils.hpp>	// Pascal unit
#include <Elstyleman.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Elhook.hpp>	// Pascal unit
#include <Elxpthemedcontrol.hpp>	// Pascal unit
#include <Elheader.hpp>	// Pascal unit
#include <Elsbctrl.hpp>	// Pascal unit
#include <Elscrollbar.hpp>	// Pascal unit
#include <Elhintwnd.hpp>	// Pascal unit
#include <Elinputprocessor.hpp>	// Pascal unit
#include <Elini.hpp>	// Pascal unit
#include <Lmdglyphs.hpp>	// Pascal unit
#include <Elimgfrm.hpp>	// Pascal unit
#include <Eldragdrop.hpp>	// Pascal unit
#include <Elvclutils.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Eltreeinplaceeditors
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TSTItemPart { ipButton, ipMainText, ipColumn, ipInside, ipPicture, ipPicture2, ipCheckBox, ipGutter, ipOutside };
#pragma option pop

typedef TSTItemPart TSTXItemPart;

#pragma option push -b-
enum TElDragType { dtOLE, dtDelphi, dtBoth };
#pragma option pop

#pragma option push -b-
enum TSTSelModes { smSimple, smUsual };
#pragma option pop

#pragma option push -b-
enum TSortDirs { sdAscend, sdDescend };
#pragma option pop

#pragma option push -b-
enum TSortModes { smNone, smAdd, smClick, smAddClick };
#pragma option pop

#pragma option push -b-
enum TSortTypes { stCustom, stText, stNumber, stFloating, stDateTime, stDate, stTime, stBoolean, stCurrency };
#pragma option pop

#pragma option push -b-
enum THintModes { shmNone, shmLong, shmAll };
#pragma option pop

#pragma option push -b-
enum TLineHintType { lhtMainTextOnly, lhtCellTextOnly, lhtSmart };
#pragma option pop

#pragma option push -b-
enum TElHintType { shtMainText, shtHintOnly, shtHintOrText };
#pragma option pop

#pragma option push -b-
enum TDragImgMode { dimNever, dimOne, dimAll };
#pragma option pop

#pragma option push -b-
enum TNodeAttachMode { naAdd, naAddFirst, naAddChild, naAddChildFirst, naInsert };
#pragma option pop

#pragma option push -b-
enum TElCheckBoxType { ectCheckBox, ect3SCheckBox, ectRadioButton };
#pragma option pop

#pragma option push -b-
enum TElDblClickMode { dcmNone, dcmExpand, dcmEdit };
#pragma option pop

#pragma option push -b-
enum TElIncSearchScope { issWholeTree, issWithinParent };
#pragma option pop

#pragma option push -b-
enum TElIncSearchColumn { iscMainText, iscSortColumn };
#pragma option pop

#pragma option push -b-
enum TVirtualityLevel { vlNone, vlTextAndStyles, vlAllProps };
#pragma option pop

#pragma option push -b-
enum TElItemBorderStyle { ibsNone, ibsRaised, ibsFlat, ibsSunken, ibsSpace };
#pragma option pop

#pragma option push -b-
enum TItemChangeMode { icmText, icmState, icmCheckState, icmColumnText };
#pragma option pop

typedef void __fastcall (__closure *TColumnNotifyEvent)(System::TObject* Sender, int SectionIndex);

class DELPHICLASS EElTreeError;
class PASCALIMPLEMENTATION EElTreeError : public Sysutils::Exception
{
	typedef Sysutils::Exception inherited;
	
public:
	/* Exception.Create */ inline __fastcall EElTreeError(const System::UnicodeString Msg) : Sysutils::Exception(Msg) { }
	/* Exception.CreateFmt */ inline __fastcall EElTreeError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size) : Sysutils::Exception(Msg, Args, Args_Size) { }
	/* Exception.CreateRes */ inline __fastcall EElTreeError(int Ident)/* overload */ : Sysutils::Exception(Ident) { }
	/* Exception.CreateResFmt */ inline __fastcall EElTreeError(int Ident, System::TVarRec const *Args, const int Args_Size)/* overload */ : Sysutils::Exception(Ident, Args, Args_Size) { }
	/* Exception.CreateHelp */ inline __fastcall EElTreeError(const System::UnicodeString Msg, int AHelpContext) : Sysutils::Exception(Msg, AHelpContext) { }
	/* Exception.CreateFmtHelp */ inline __fastcall EElTreeError(const System::UnicodeString Msg, System::TVarRec const *Args, const int Args_Size, int AHelpContext) : Sysutils::Exception(Msg, Args, Args_Size, AHelpContext) { }
	/* Exception.CreateResHelp */ inline __fastcall EElTreeError(int Ident, int AHelpContext)/* overload */ : Sysutils::Exception(Ident, AHelpContext) { }
	/* Exception.CreateResFmtHelp */ inline __fastcall EElTreeError(System::PResStringRec ResStringRec, System::TVarRec const *Args, const int Args_Size, int AHelpContext)/* overload */ : Sysutils::Exception(ResStringRec, Args, Args_Size, AHelpContext) { }
	/* Exception.Destroy */ inline __fastcall virtual ~EElTreeError(void) { }
	
};


#pragma option push -b-
enum TElVirtPropType { vptMainText, vptCellText, vptStyles, vptFontStyle, vptVisual, vptHTML, vptCheck, vptSelection, vptButtons, vptImages, vptColors, vptEdit, vptIndent };
#pragma option pop

typedef Set<TElVirtPropType, vptMainText, vptIndent>  TElVirtPropTypes;

#pragma option push -b-
enum TDragTargetDraw { ColorFrame, ColorRect, SelColorRect, dtdNone, dtdUpColorLine, dtdDownColorLine, dtdUpSelColorLine, dtdDownSelColorLine };
#pragma option pop

typedef void __fastcall (__closure *TInplaceOperationEvent)(System::TObject* Sender, bool &DefaultConversion);

typedef void __fastcall (__closure *TInplaceAfterOperationEvent)(System::TObject* Sender, bool &Accepted, bool &DefaultConversion);

typedef void __fastcall (__closure *TInplaceValidationEvent)(System::TObject* Sender, bool &InputValid);

class DELPHICLASS TElTreeInplaceEditor;
typedef void __fastcall (__closure *TInplaceOperationCompleteEvent)(TElTreeInplaceEditor* Editor, bool Accepted);

__interface IElTreeView;
typedef System::DelphiInterface<IElTreeView> _di_IElTreeView;
__interface IElTreeView  : public System::IInterface 
{
	
public:
	virtual void __fastcall EditOperationAccepted(void) = 0 ;
	virtual void __fastcall EditOperationCancelled(void) = 0 ;
};

__interface IElTree;
typedef System::DelphiInterface<IElTree> _di_IElTree;
class DELPHICLASS TElTreeInplaceManager;
class DELPHICLASS TElTreeViewAncestor;
__interface IElTree  : public System::IInterface 
{
	
public:
	virtual TElTreeInplaceManager* __fastcall GetEditorManager(void) = 0 ;
	virtual TElTreeViewAncestor* __fastcall GetView(void) = 0 ;
	__property TElTreeViewAncestor* View = {read=GetView};
};

class PASCALIMPLEMENTATION TElTreeViewAncestor : public Controls::TCustomControl
{
	typedef Controls::TCustomControl inherited;
	
protected:
	virtual void __fastcall EditOperationAccepted(void) = 0 ;
	virtual void __fastcall EditOperationCancelled(void) = 0 ;
public:
	/* TCustomControl.Create */ inline __fastcall virtual TElTreeViewAncestor(Classes::TComponent* AOwner) : Controls::TCustomControl(AOwner) { }
	/* TCustomControl.Destroy */ inline __fastcall virtual ~TElTreeViewAncestor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElTreeViewAncestor(HWND ParentWindow) : Controls::TCustomControl(ParentWindow) { }
	
};


class DELPHICLASS TElTreeAncestor;
class PASCALIMPLEMENTATION TElTreeAncestor : public Elxpthemedcontrol::TElXPThemedControl
{
	typedef Elxpthemedcontrol::TElXPThemedControl inherited;
	
protected:
	Controls::TKeyEvent FOnEditKeyDown;
	bool FHorizontalLines;
	bool FVerticalLines;
	bool FExplorerEditMode;
	TElTreeInplaceManager* FEditorManager;
	virtual TElTreeViewAncestor* __fastcall GetTreeViewAncestor(void) = 0 ;
	virtual System::UnicodeString __fastcall GetAlignmentOnSection(int SectionIndex) = 0 ;
	
public:
	__property TElTreeViewAncestor* View = {read=GetTreeViewAncestor};
	__property TElTreeInplaceManager* EditorManager = {read=FEditorManager};
	__property Controls::TKeyEvent OnEditKeyDown = {read=FOnEditKeyDown, write=FOnEditKeyDown};
public:
	/* TElXPThemedControl.Create */ inline __fastcall virtual TElTreeAncestor(Classes::TComponent* AOwner) : Elxpthemedcontrol::TElXPThemedControl(AOwner) { }
	/* TElXPThemedControl.Destroy */ inline __fastcall virtual ~TElTreeAncestor(void) { }
	
public:
	/* TWinControl.CreateParented */ inline __fastcall TElTreeAncestor(HWND ParentWindow) : Elxpthemedcontrol::TElXPThemedControl(ParentWindow) { }
	
};


class PASCALIMPLEMENTATION TElTreeInplaceManager : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
protected:
	Lmdobjectlist::TLMDObjectList* FEditorsList;
	void __fastcall RegisterEditor(TElTreeInplaceEditor* Editor);
	void __fastcall UnregisterEditor(TElTreeInplaceEditor* Editor);
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	
public:
	__fastcall virtual TElTreeInplaceManager(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceManager(void);
	TElTreeInplaceEditor* __fastcall GetSuitableEditor(Elheader::TElFieldType SupposedFieldType);
};


class DELPHICLASS THackWinControl;
class PASCALIMPLEMENTATION THackWinControl : public Controls::TWinControl
{
	typedef Controls::TWinControl inherited;
	
public:
	/* TWinControl.Create */ inline __fastcall virtual THackWinControl(Classes::TComponent* AOwner) : Controls::TWinControl(AOwner) { }
	/* TWinControl.CreateParented */ inline __fastcall THackWinControl(HWND ParentWindow) : Controls::TWinControl(ParentWindow) { }
	/* TWinControl.Destroy */ inline __fastcall virtual ~THackWinControl(void) { }
	
};


class PASCALIMPLEMENTATION TElTreeInplaceEditor : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	void __fastcall SetCellRect(const Types::TRect &Value);
	void __fastcall SetDataType(const Elheader::TElFieldType Value);
	void __fastcall SetItem(const Classes::TPersistent* Value);
	void __fastcall SetSectionIndex(const int Value);
	void __fastcall SetValueAsText(const Lmdtypes::TLMDString Value);
	
protected:
	Graphics::TFont* FFont;
	Controls::TWinControl* FEditor;
	bool FExplorerEditMode;
	Lmdtypes::TLMDString FDefaultValueAsText;
	bool FEditing;
	TElTreeAncestor* FTree;
	Elheader::TElFieldTypes FTypes;
	Classes::TPersistent* FItem;
	Lmdtypes::TLMDString FValueAsText;
	int FSectionIndex;
	Elheader::TElFieldType FDataType;
	Types::TRect FCellRect;
	bool CanReFocus;
	TInplaceOperationEvent FOnBeforeOperation;
	TInplaceAfterOperationEvent FOnAfterOperation;
	TInplaceValidationEvent FOnValidateResult;
	bool FInputChecked;
	void __fastcall SetFont(Graphics::TFont* Value);
	void __fastcall SetTree(TElTreeAncestor* Value);
	virtual bool __fastcall GetVisible(void) = 0 ;
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall SetEditorParent(void);
	virtual void __fastcall TriggerBeforeOperation(bool &DefaultConversion);
	virtual void __fastcall TriggerAfterOperation(bool &Accepted, bool &DefaultConversion);
	virtual void __fastcall TriggerKeyDown(const Messages::TWMKey &Message);
	virtual void __fastcall DoStartOperation(void);
	virtual void __fastcall DoStopOperation(bool Accepted);
	void __fastcall FontChange(System::TObject* Sender);
	void __fastcall EndEditWithInputChecked(void);
	virtual void __fastcall AdjustBounds(void);
	virtual void __fastcall AdjustBoundsRect(Types::TRect &r);
	bool __fastcall IsVistaUp(void);
	bool __fastcall HorizontalLines(void);
	bool __fastcall VerticalLines(void);
	
public:
	__fastcall virtual TElTreeInplaceEditor(Classes::TComponent* AOwner);
	__fastcall virtual ~TElTreeInplaceEditor(void);
	virtual void __fastcall StartOperation(void);
	virtual void __fastcall CompleteOperation(bool Accepted);
	virtual void __fastcall TriggerValidateResult(bool &InputValid);
	__property Graphics::TFont* Font = {read=FFont, write=SetFont, stored=true};
	__property Classes::TPersistent* Item = {read=FItem, write=SetItem};
	__property Lmdtypes::TLMDString ValueAsText = {read=FValueAsText, write=SetValueAsText};
	__property int SectionIndex = {read=FSectionIndex, write=SetSectionIndex, nodefault};
	__property Elheader::TElFieldType DataType = {read=FDataType, write=SetDataType, nodefault};
	__property Types::TRect CellRect = {read=FCellRect, write=SetCellRect};
	__property bool Visible = {read=GetVisible, nodefault};
	__property bool Editing = {read=FEditing, nodefault};
	__property bool InputChecked = {read=FInputChecked, write=FInputChecked, nodefault};
	
__published:
	__property TElTreeAncestor* Tree = {read=FTree, write=SetTree};
	__property Elheader::TElFieldTypes Types = {read=FTypes, write=FTypes, default=0};
	__property Lmdtypes::TLMDString DefaultValueAsText = {read=FDefaultValueAsText, write=FDefaultValueAsText};
	__property TInplaceOperationEvent OnBeforeOperation = {read=FOnBeforeOperation, write=FOnBeforeOperation};
	__property TInplaceAfterOperationEvent OnAfterOperation = {read=FOnAfterOperation, write=FOnAfterOperation};
	__property TInplaceValidationEvent OnValidateResult = {read=FOnValidateResult, write=FOnValidateResult};
};


//-- var, const, procedure ---------------------------------------------------
#define DefaultTreeOwnerDrawMask L"~~@~~"
#define AllVirtPropTypes (Set<TElVirtPropType, vptMainText, vptIndent> () << vptMainText << vptCellText << vptStyles << vptFontStyle << vptVisual << vptHTML << vptCheck << vptSelection << vptButtons << vptImages << vptColors << vptEdit << vptIndent )

}	/* namespace Eltreeinplaceeditors */
using namespace Eltreeinplaceeditors;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// EltreeinplaceeditorsHPP
