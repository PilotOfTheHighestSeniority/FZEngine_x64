// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdcontrolprinttasks.pas' rev: 20.00

#ifndef LmdcontrolprinttasksHPP
#define LmdcontrolprinttasksHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Math.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Comctrls.hpp>	// Pascal unit
#include <Grids.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit
#include <Lmdprintablepage.hpp>	// Pascal unit
#include <Lmdcustomprinttask.hpp>	// Pascal unit
#include <Lmddocelementrenderer.hpp>	// Pascal unit
#include <Lmdpagelayout.hpp>	// Pascal unit
#include <Lmdsimpledoclayout.hpp>	// Pascal unit
#include <Lmdlayoutrenderprinttask.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdcontrolprinttasks
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDCustomControlPrintTask;
class PASCALIMPLEMENTATION TLMDCustomControlPrintTask : public Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask
{
	typedef Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask inherited;
	
protected:
	virtual void __fastcall CreateLayoutManager(void);
	virtual void __fastcall ConstructDocument(void);
	
__published:
	__property About;
public:
	/* TLMDCustomPrintTask.Create */ inline __fastcall virtual TLMDCustomControlPrintTask(Classes::TComponent* AOwner) : Lmdlayoutrenderprinttask::TLMDLayoutRenderPrintTask(AOwner) { }
	/* TLMDCustomPrintTask.Destroy */ inline __fastcall virtual ~TLMDCustomControlPrintTask(void) { }
	
};


class DELPHICLASS TLMDControlCellFormat;
class DELPHICLASS TLMDTabularControlPrintTask;
class PASCALIMPLEMENTATION TLMDControlCellFormat : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Graphics::TPen* FTopBorderPen;
	Graphics::TPen* FBottomBorderPen;
	Graphics::TPen* FRightBorderPen;
	Graphics::TPen* FLeftBorderPen;
	Lmddocmodel::TLMDTextAreaSettings* FTextFormat;
	bool FIsRTF;
	double FMarginBottom;
	double FMarginTop;
	double FMarginLeft;
	double FMarginRight;
	TLMDTabularControlPrintTask* FParent;
	void __fastcall CheckMargin(double Value);
	void __fastcall SetBottomBorderPen(const Graphics::TPen* Value);
	void __fastcall SetLeftBorderPen(const Graphics::TPen* Value);
	void __fastcall SetRightBorderPen(const Graphics::TPen* Value);
	void __fastcall SetTopBorderPen(const Graphics::TPen* Value);
	void __fastcall SetTextFormat(const Lmddocmodel::TLMDTextAreaSettings* Value);
	void __fastcall SetIsRTF(const bool Value);
	void __fastcall SetMarginBottom(const double Value);
	void __fastcall SetMarginLeft(const double Value);
	void __fastcall SetMarginRight(const double Value);
	void __fastcall SetMarginTop(const double Value);
	bool __fastcall IsMarginBottomStored(void);
	bool __fastcall IsMarginLeftStored(void);
	bool __fastcall IsMarginRightStored(void);
	bool __fastcall IsMarginTopStored(void);
	void __fastcall ReadMarginsZero(Classes::TReader* Reader);
	void __fastcall WriteMarginsZero(Classes::TWriter* Writer);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	__fastcall TLMDControlCellFormat(TLMDTabularControlPrintTask* AParent);
	__fastcall virtual ~TLMDControlCellFormat(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Graphics::TPen* LeftBorderPen = {read=FLeftBorderPen, write=SetLeftBorderPen};
	__property Graphics::TPen* RightBorderPen = {read=FRightBorderPen, write=SetRightBorderPen};
	__property Graphics::TPen* TopBorderPen = {read=FTopBorderPen, write=SetTopBorderPen};
	__property Graphics::TPen* BottomBorderPen = {read=FBottomBorderPen, write=SetBottomBorderPen};
	__property Lmddocmodel::TLMDTextAreaSettings* TextFormat = {read=FTextFormat, write=SetTextFormat};
	__property bool IsRTF = {read=FIsRTF, write=SetIsRTF, default=0};
	__property double MarginLeft = {read=FMarginLeft, write=SetMarginLeft, stored=IsMarginLeftStored};
	__property double MarginRight = {read=FMarginRight, write=SetMarginRight, stored=IsMarginRightStored};
	__property double MarginTop = {read=FMarginTop, write=SetMarginTop, stored=IsMarginTopStored};
	__property double MarginBottom = {read=FMarginBottom, write=SetMarginBottom, stored=IsMarginBottomStored};
};


class DELPHICLASS TLMDCustomEditPrintTask;
class PASCALIMPLEMENTATION TLMDCustomEditPrintTask : public TLMDCustomControlPrintTask
{
	typedef TLMDCustomControlPrintTask inherited;
	
private:
	Lmddocmodel::TLMDTextAreaSettings* FTextFormatOptions;
	Stdctrls::TCustomEdit* FEditControl;
	void __fastcall SetTextFormatOptions(const Lmddocmodel::TLMDTextAreaSettings* Value);
	void __fastcall SetEditControl(const Stdctrls::TCustomEdit* Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall CreateLayoutManager(void);
	virtual void __fastcall ConstructDocument(void);
	virtual void __fastcall GetControlText(Classes::TStrings* ATargetStrings);
	__property Stdctrls::TCustomEdit* EditControl = {read=FEditControl, write=SetEditControl};
	
public:
	__fastcall virtual TLMDCustomEditPrintTask(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDCustomEditPrintTask(void);
	
__published:
	__property Lmddocmodel::TLMDTextAreaSettings* TextFormatOptions = {read=FTextFormatOptions, write=SetTextFormatOptions};
};


class DELPHICLASS TLMDEditPrintTask;
class PASCALIMPLEMENTATION TLMDEditPrintTask : public TLMDCustomEditPrintTask
{
	typedef TLMDCustomEditPrintTask inherited;
	
__published:
	__property EditControl;
public:
	/* TLMDCustomEditPrintTask.Create */ inline __fastcall virtual TLMDEditPrintTask(Classes::TComponent* AOwner) : TLMDCustomEditPrintTask(AOwner) { }
	/* TLMDCustomEditPrintTask.Destroy */ inline __fastcall virtual ~TLMDEditPrintTask(void) { }
	
};


class PASCALIMPLEMENTATION TLMDTabularControlPrintTask : public TLMDCustomControlPrintTask
{
	typedef TLMDCustomControlPrintTask inherited;
	
private:
	TLMDControlCellFormat* FFixedCellFormat;
	TLMDControlCellFormat* FCellFormat;
	void __fastcall SetCellFormat(const TLMDControlCellFormat* Value);
	void __fastcall SetFixedCellFormat(const TLMDControlCellFormat* Value);
	double __fastcall GetDefaultMargin(void);
	
protected:
	virtual void __fastcall CreateLayoutManager(void);
	void __fastcall AssignCellFormats(Lmddocmodel::TLMDTableCellFormat* ADest, TLMDControlCellFormat* ASrc);
	virtual void __fastcall OnUnitsChanged(Lmdtypes::TLMDMeasureUnits AOldUnits, Lmdtypes::TLMDMeasureUnits ANewUnits);
	
public:
	__fastcall virtual TLMDTabularControlPrintTask(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDTabularControlPrintTask(void);
	
__published:
	__property TLMDControlCellFormat* CellFormat = {read=FCellFormat, write=SetCellFormat};
	__property TLMDControlCellFormat* FixedCellFormat = {read=FFixedCellFormat, write=SetFixedCellFormat};
	__property Units = {default=2};
	__property RealUnits;
};


class DELPHICLASS TLMDStringGridPrintTask;
class PASCALIMPLEMENTATION TLMDStringGridPrintTask : public TLMDTabularControlPrintTask
{
	typedef TLMDTabularControlPrintTask inherited;
	
private:
	Grids::TStringGrid* FGrid;
	void __fastcall SetGrid(const Grids::TStringGrid* Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall ConstructDocument(void);
	
public:
	__fastcall virtual ~TLMDStringGridPrintTask(void);
	
__published:
	__property Grids::TStringGrid* Grid = {read=FGrid, write=SetGrid};
public:
	/* TLMDTabularControlPrintTask.Create */ inline __fastcall virtual TLMDStringGridPrintTask(Classes::TComponent* AOwner) : TLMDTabularControlPrintTask(AOwner) { }
	
};


class DELPHICLASS TLMDListViewPrintTask;
class PASCALIMPLEMENTATION TLMDListViewPrintTask : public TLMDTabularControlPrintTask
{
	typedef TLMDTabularControlPrintTask inherited;
	
private:
	Comctrls::TListView* FListView;
	void __fastcall SetListView(const Comctrls::TListView* Value);
	
protected:
	virtual void __fastcall Notification(Classes::TComponent* AComponent, Classes::TOperation Operation);
	virtual void __fastcall ConstructDocument(void);
	
public:
	__fastcall virtual ~TLMDListViewPrintTask(void);
	
__published:
	__property Comctrls::TListView* ListView = {read=FListView, write=SetListView};
public:
	/* TLMDTabularControlPrintTask.Create */ inline __fastcall virtual TLMDListViewPrintTask(Classes::TComponent* AOwner) : TLMDTabularControlPrintTask(AOwner) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdcontrolprinttasks */
using namespace Lmdcontrolprinttasks;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdcontrolprinttasksHPP
