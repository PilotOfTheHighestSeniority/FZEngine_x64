// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmddocmodel.pas' rev: 20.00

#ifndef LmddocmodelHPP
#define LmddocmodelHPP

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
#include <Windows.hpp>	// Pascal unit
#include <Printers.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmddocmodel
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDVerticalAlignment { vaTop, vaBottom };
#pragma option pop

#pragma option push -b-
enum TLMDHorizontalAlignment { haLeft, haCenter, haRight };
#pragma option pop

#pragma option push -b-
enum TLMDTextAlignment { laLeft, laRight, laCenter, laWidth };
#pragma option pop

class DELPHICLASS TLMDTextAreaSettings;
class PASCALIMPLEMENTATION TLMDTextAreaSettings : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Graphics::TFont* FFont;
	TLMDTextAlignment FAlign;
	bool FReflowText;
	bool FIsRTF;
	int FTabSize;
	void __fastcall SetFont(const Graphics::TFont* Value);
	void __fastcall SetIsRTF(const bool Value);
	void __fastcall SetTabSize(const int Value);
	
public:
	__fastcall TLMDTextAreaSettings(void);
	__fastcall virtual ~TLMDTextAreaSettings(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property int TabSize = {read=FTabSize, write=SetTabSize, default=8};
	__property bool IsRTF = {read=FIsRTF, write=SetIsRTF, default=0};
	__property Graphics::TFont* Font = {read=FFont, write=SetFont};
	__property TLMDTextAlignment Align = {read=FAlign, write=FAlign, default=0};
	__property bool ReflowText = {read=FReflowText, write=FReflowText, default=0};
};


class DELPHICLASS TLMDDocEntity;
class PASCALIMPLEMENTATION TLMDDocEntity : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	System::TObject* FTag;
	
public:
	__property System::TObject* Tag = {read=FTag, write=FTag};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDDocEntity(void) { }
	
public:
	/* TObject.Create */ inline __fastcall TLMDDocEntity(void) : Classes::TPersistent() { }
	
};


class DELPHICLASS TLMDDocContainer;
class PASCALIMPLEMENTATION TLMDDocContainer : public TLMDDocEntity
{
	typedef TLMDDocEntity inherited;
	
protected:
	Classes::TList* FChildElements;
	
public:
	__fastcall TLMDDocContainer(void);
	__fastcall virtual ~TLMDDocContainer(void);
	
__published:
	__property Classes::TList* ChildElements = {read=FChildElements};
};


class DELPHICLASS TLMDDocument;
class PASCALIMPLEMENTATION TLMDDocument : public TLMDDocContainer
{
	typedef TLMDDocContainer inherited;
	
public:
	/* TLMDDocContainer.Create */ inline __fastcall TLMDDocument(void) : TLMDDocContainer() { }
	/* TLMDDocContainer.Destroy */ inline __fastcall virtual ~TLMDDocument(void) { }
	
};


class DELPHICLASS TLMDDocElement;
class PASCALIMPLEMENTATION TLMDDocElement : public TLMDDocContainer
{
	typedef TLMDDocContainer inherited;
	
private:
	int FHeight;
	int FLeft;
	int FWidth;
	int FTop;
	bool FCanGrow;
	bool FAutoSize;
	int FPageNum;
	
public:
	__fastcall TLMDDocElement(void);
	virtual void __fastcall PrepareForPrinting(Graphics::TCanvas* APageCanvas, Lmdtypes::TLMDMargins* AMargins);
	
__published:
	__property int Top = {read=FTop, write=FTop, default=0};
	__property int Left = {read=FLeft, write=FLeft, default=0};
	__property int Height = {read=FHeight, write=FHeight, default=0};
	__property int Width = {read=FWidth, write=FWidth, default=0};
	__property int PageNum = {read=FPageNum, write=FPageNum, default=0};
	__property bool AutoSize = {read=FAutoSize, write=FAutoSize, default=1};
	__property bool CanGrow = {read=FCanGrow, write=FCanGrow, default=1};
public:
	/* TLMDDocContainer.Destroy */ inline __fastcall virtual ~TLMDDocElement(void) { }
	
};


class DELPHICLASS TLMDVertPlaceholder;
class PASCALIMPLEMENTATION TLMDVertPlaceholder : public TLMDDocElement
{
	typedef TLMDDocElement inherited;
	
public:
	/* TLMDDocElement.Create */ inline __fastcall TLMDVertPlaceholder(void) : TLMDDocElement() { }
	
public:
	/* TLMDDocContainer.Destroy */ inline __fastcall virtual ~TLMDVertPlaceholder(void) { }
	
};


class DELPHICLASS TLMDTextBlock;
class PASCALIMPLEMENTATION TLMDTextBlock : public TLMDDocElement
{
	typedef TLMDDocElement inherited;
	
private:
	Classes::TStrings* FStrings;
	TLMDTextAreaSettings* FTextFormat;
	bool FIsRTF;
	int FEndPos;
	int FStartPos;
	void __fastcall SetTextFormat(const TLMDTextAreaSettings* Value);
	void __fastcall SetIsRTF(const bool Value);
	void __fastcall SetStrings(const Classes::TStrings* Value);
	
public:
	__fastcall TLMDTextBlock(void);
	__fastcall virtual ~TLMDTextBlock(void);
	
__published:
	__property Classes::TStrings* Strings = {read=FStrings, write=SetStrings};
	__property TLMDTextAreaSettings* TextFormat = {read=FTextFormat, write=SetTextFormat};
	__property bool IsRTF = {read=FIsRTF, write=SetIsRTF, default=0};
	__property int StartPos = {read=FStartPos, write=FStartPos, default=-1};
	__property int EndPos = {read=FEndPos, write=FEndPos, default=0};
};


class DELPHICLASS TLMDDocImage;
class PASCALIMPLEMENTATION TLMDDocImage : public TLMDDocElement
{
	typedef TLMDDocElement inherited;
	
private:
	Graphics::TBitmap* FPicture;
	Types::TRect FRect;
	void __fastcall SetPicture(const Graphics::TBitmap* Value);
	void __fastcall SetRect(const Types::TRect &Value);
	
public:
	__fastcall TLMDDocImage(void);
	__property Graphics::TBitmap* Picture = {read=FPicture, write=SetPicture};
	__property Types::TRect PictureRect = {read=FRect, write=SetRect};
public:
	/* TLMDDocContainer.Destroy */ inline __fastcall virtual ~TLMDDocImage(void) { }
	
};


class DELPHICLASS TLMDTableCellFormat;
class PASCALIMPLEMENTATION TLMDTableCellFormat : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Graphics::TPen* FTopBorderPen;
	Graphics::TPen* FBottomBorderPen;
	Graphics::TPen* FRightBorderPen;
	Graphics::TPen* FLeftBorderPen;
	TLMDTextAreaSettings* FTextFormat;
	Lmdtypes::TLMDMargins* FMargins;
	bool FIsRTF;
	void __fastcall SetBottomBorderPen(const Graphics::TPen* Value);
	void __fastcall SetLeftBorderPen(const Graphics::TPen* Value);
	void __fastcall SetRightBorderPen(const Graphics::TPen* Value);
	void __fastcall SetTopBorderPen(const Graphics::TPen* Value);
	void __fastcall SetTextFormat(const TLMDTextAreaSettings* Value);
	void __fastcall SetMargins(const Lmdtypes::TLMDMargins* Value);
	void __fastcall SetIsRTF(const bool Value);
	
public:
	__fastcall TLMDTableCellFormat(void);
	__fastcall virtual ~TLMDTableCellFormat(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Graphics::TPen* LeftBorderPen = {read=FLeftBorderPen, write=SetLeftBorderPen};
	__property Graphics::TPen* RightBorderPen = {read=FRightBorderPen, write=SetRightBorderPen};
	__property Graphics::TPen* TopBorderPen = {read=FTopBorderPen, write=SetTopBorderPen};
	__property Graphics::TPen* BottomBorderPen = {read=FBottomBorderPen, write=SetBottomBorderPen};
	__property TLMDTextAreaSettings* TextFormat = {read=FTextFormat, write=SetTextFormat};
	__property bool IsRTF = {read=FIsRTF, write=SetIsRTF, default=0};
	__property Lmdtypes::TLMDMargins* Margins = {read=FMargins, write=SetMargins};
};


class DELPHICLASS TLMDTableColumn;
class PASCALIMPLEMENTATION TLMDTableColumn : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	int FWidth;
	
public:
	__fastcall TLMDTableColumn(void);
	
__published:
	__property int Width = {read=FWidth, write=FWidth, default=0};
public:
	/* TPersistent.Destroy */ inline __fastcall virtual ~TLMDTableColumn(void) { }
	
};


class DELPHICLASS TLMDTableCell;
class DELPHICLASS TLMDDocTable;
class PASCALIMPLEMENTATION TLMDTableCell : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	TLMDTableCellFormat* FCellFormat;
	Classes::TStrings* FStrings;
	bool FHasSpecialFormat;
	void __fastcall SetCellFormat(const TLMDTableCellFormat* Value);
	void __fastcall SetHasSpecialFormat(const bool Value);
	void __fastcall SetStrings(const Classes::TStrings* Value);
	
protected:
	TLMDDocTable* FTable;
	
public:
	__fastcall TLMDTableCell(void);
	__fastcall virtual ~TLMDTableCell(void);
	__property TLMDTableCellFormat* CellFormat = {read=FCellFormat, write=SetCellFormat};
	__property bool HasSpecialFormat = {read=FHasSpecialFormat, write=SetHasSpecialFormat, default=0};
	__property Classes::TStrings* Strings = {read=FStrings, write=SetStrings};
};


typedef DynamicArray<TLMDTableCell*> Lmddocmodel__21;

typedef DynamicArray<DynamicArray<TLMDTableCell*> > TLMDCellsMatrix;

#pragma option push -b-
enum TLMDColumnsWidthMode { cwmEqual, cwmAutoSize, cwmManual };
#pragma option pop

class PASCALIMPLEMENTATION TLMDDocTable : public TLMDDocElement
{
	typedef TLMDDocElement inherited;
	
private:
	typedef DynamicArray<TLMDTableColumn*> _TLMDDocTable__1;
	
	
private:
	TLMDCellsMatrix FCells;
	TLMDTableCellFormat* FDefaultCellFormat;
	_TLMDDocTable__1 FColumns;
	int FRowCount;
	Types::TRect FArea;
	int FFirstYOffset;
	TLMDColumnsWidthMode FColumnsWidthMode;
	int FColCount;
	void __fastcall SetDefaultCellFormat(const TLMDTableCellFormat* Value);
	void __fastcall SetRowCount(const int Value);
	TLMDTableCell* __fastcall GetCell(int ARow, int ACol);
	void __fastcall SetColCount(const int Value);
	TLMDTableColumn* __fastcall GetColumn(int ACol);
	
protected:
	Classes::TList* FCellFormats;
	
public:
	__fastcall TLMDDocTable(void);
	__fastcall virtual ~TLMDDocTable(void);
	virtual void __fastcall PrepareForPrinting(Graphics::TCanvas* APageCanvas, Lmdtypes::TLMDMargins* AMargins);
	int __fastcall GetHorizontalCellOffset(int ARow, int ACol);
	__property TLMDTableCell* Cell[int ARow][int ACol] = {read=GetCell};
	__property TLMDTableColumn* Columns[int ACol] = {read=GetColumn};
	__property TLMDTableCellFormat* DefaultCellFormat = {read=FDefaultCellFormat, write=SetDefaultCellFormat};
	__property TLMDColumnsWidthMode ColumnsWidthMode = {read=FColumnsWidthMode, write=FColumnsWidthMode, nodefault};
	__property int RowCount = {read=FRowCount, write=SetRowCount, default=0};
	__property int ColCount = {read=FColCount, write=SetColCount, default=0};
	__property Types::TRect Area = {read=FArea, write=FArea};
	__property int FirstYOffset = {read=FFirstYOffset, write=FFirstYOffset, default=0};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmddocmodel */
using namespace Lmddocmodel;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmddocmodelHPP
