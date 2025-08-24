// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Elstrpool.pas' rev: 20.00

#ifndef ElstrpoolHPP
#define ElstrpoolHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Elcomponent.hpp>	// Pascal unit
#include <Lmdunicodestrings.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Elstrpool
{
//-- type declarations -------------------------------------------------------
typedef Lmdunicodestrings::TLMDWideStringArray TLMDStringArray;

class DELPHICLASS TElStringPool;
class PASCALIMPLEMENTATION TElStringPool : public Elcomponent::TElComponent
{
	typedef Elcomponent::TElComponent inherited;
	
private:
	Lmdunicodestrings::TLMDWideStringArray* FItems;
	void __fastcall SetItems(Lmdunicodestrings::TLMDWideStringArray* newValue);
	
public:
	__fastcall virtual TElStringPool(Classes::TComponent* AOwner);
	__fastcall virtual ~TElStringPool(void);
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	
__published:
	__property Lmdunicodestrings::TLMDWideStringArray* Items = {read=FItems, write=SetItems};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Elstrpool */
using namespace Elstrpool;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// ElstrpoolHPP
