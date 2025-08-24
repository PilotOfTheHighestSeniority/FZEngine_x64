// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdprintablepage.pas' rev: 20.00

#ifndef LmdprintablepageHPP
#define LmdprintablepageHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdprinter.hpp>	// Pascal unit
#include <Lmddocmodel.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdprintablepage
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDPrintablePage;
class PASCALIMPLEMENTATION TLMDPrintablePage : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	Classes::TList* FPageAreas;
	int FPageNumber;
	
public:
	__fastcall TLMDPrintablePage(void);
	__fastcall virtual ~TLMDPrintablePage(void);
	
__published:
	__property Classes::TList* PageAreas = {read=FPageAreas};
	__property int PageNumber = {read=FPageNumber, write=FPageNumber, nodefault};
};


class DELPHICLASS TLMDPageArea;
class PASCALIMPLEMENTATION TLMDPageArea : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	typedef DynamicArray<Lmddocmodel::TLMDDocElement*> _TLMDPageArea__1;
	
	
private:
	_TLMDPageArea__1 FDocElements;
	Types::TRect FArea;
	TLMDPrintablePage* FPage;
	int FHorizPartIndex;
	int FVertPartIndex;
	int __fastcall GetDocElementsCount(void);
	Lmddocmodel::TLMDDocElement* __fastcall GetDocElement(int AIndex);
	
public:
	__fastcall TLMDPageArea(void);
	__fastcall virtual ~TLMDPageArea(void);
	void __fastcall AddDocElement(Lmddocmodel::TLMDDocElement* AElement);
	void __fastcall DetachElements(void);
	__property Lmddocmodel::TLMDDocElement* DocElements[int AIndex] = {read=GetDocElement};
	__property int DocElementsCount = {read=GetDocElementsCount, nodefault};
	__property TLMDPrintablePage* Page = {read=FPage, write=FPage};
	__property Types::TRect Area = {read=FArea, write=FArea};
	__property int HorizPartIndex = {read=FHorizPartIndex, write=FHorizPartIndex, nodefault};
	__property int VertPartIndex = {read=FVertPartIndex, write=FVertPartIndex, nodefault};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdprintablepage */
using namespace Lmdprintablepage;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdprintablepageHPP
