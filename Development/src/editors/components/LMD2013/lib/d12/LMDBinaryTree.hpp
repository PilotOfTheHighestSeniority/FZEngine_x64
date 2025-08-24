// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdbinarytree.pas' rev: 20.00

#ifndef LmdbinarytreeHPP
#define LmdbinarytreeHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdbinarytree
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDBinaryTreeAddType { adtLeft, adtRight };
#pragma option pop

class DELPHICLASS TLMDBinaryTreeNode;
class PASCALIMPLEMENTATION TLMDBinaryTreeNode : public Classes::TPersistent
{
	typedef Classes::TPersistent inherited;
	
private:
	System::TObject* FData;
	TLMDBinaryTreeNode* FLeft;
	TLMDBinaryTreeNode* FRight;
	bool __fastcall GetIsLeaf(void);
	void __fastcall SetLeft(const TLMDBinaryTreeNode* Value);
	void __fastcall SetRight(const TLMDBinaryTreeNode* Value);
	
public:
	__fastcall TLMDBinaryTreeNode(void);
	__fastcall virtual ~TLMDBinaryTreeNode(void);
	System::TObject* __fastcall AddData(System::TObject* AnObject, TLMDBinaryTreeAddType AAddType);
	void __fastcall AddNode(TLMDBinaryTreeNode* ANode, TLMDBinaryTreeAddType AAddType);
	__property System::TObject* Data = {read=FData, write=FData};
	__property TLMDBinaryTreeNode* LeftNode = {read=FLeft, write=SetLeft};
	__property TLMDBinaryTreeNode* RightNode = {read=FRight, write=SetRight};
	__property bool IsLeaf = {read=GetIsLeaf, nodefault};
};


class DELPHICLASS TLMDCompareMethod;
class PASCALIMPLEMENTATION TLMDCompareMethod : public System::TObject
{
	typedef System::TObject inherited;
	
private:
	System::Byte FPriority;
	System::WideChar FSymbol;
	
public:
	__property System::WideChar Symbol = {read=FSymbol, write=FSymbol, nodefault};
	__property System::Byte Priority = {read=FPriority, write=FPriority, nodefault};
public:
	/* TObject.Create */ inline __fastcall TLMDCompareMethod(void) : System::TObject() { }
	/* TObject.Destroy */ inline __fastcall virtual ~TLMDCompareMethod(void) { }
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdbinarytree */
using namespace Lmdbinarytree;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdbinarytreeHPP
