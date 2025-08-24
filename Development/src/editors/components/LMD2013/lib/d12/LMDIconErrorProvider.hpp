// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdiconerrorprovider.pas' rev: 20.00

#ifndef LmdiconerrorproviderHPP
#define LmdiconerrorproviderHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Stdctrls.hpp>	// Pascal unit
#include <Extctrls.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Dialogs.hpp>	// Pascal unit
#include <Lmdvldbase.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdiconerrorprovider
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDIconErrorProvider;
class PASCALIMPLEMENTATION TLMDIconErrorProvider : public Lmdvldbase::TLMDCustomErrorProvider
{
	typedef Lmdvldbase::TLMDCustomErrorProvider inherited;
	
protected:
	Classes::TList* FControlPaintBoxList;
	Graphics::TBitmap* FErrorIcon;
	Controls::TAnchorKind FErrorIconPosition;
	int FErrorIconDistance;
	void __fastcall SetErrorIcon(const Graphics::TBitmap* Value);
	void __fastcall PaintBox_Paint(System::TObject* Sender);
	virtual void __fastcall Loaded(void);
	virtual void __fastcall DoDisplayError(Lmdvldbase::_di_ILMDValidatedControl control, System::UnicodeString ErrorMsg, int ErrorLevel);
	
public:
	__fastcall virtual TLMDIconErrorProvider(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDIconErrorProvider(void);
	
__published:
	__property Graphics::TBitmap* ErrorIcon = {read=FErrorIcon, write=SetErrorIcon};
	__property Controls::TAnchorKind ErrorIconPosition = {read=FErrorIconPosition, write=FErrorIconPosition, default=2};
	__property int ErrorIconDistance = {read=FErrorIconDistance, write=FErrorIconDistance, default=10};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdiconerrorprovider */
using namespace Lmdiconerrorprovider;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdiconerrorproviderHPP
