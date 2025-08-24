// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdstdactns.pas' rev: 20.00

#ifndef LmdstdactnsHPP
#define LmdstdactnsHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Stdactns.hpp>	// Pascal unit
#include <Lmdutils.hpp>	// Pascal unit
#include <Lmdunicodecontrol.hpp>	// Pascal unit
#include <Lmdactnlist.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdstdactns
{
//-- type declarations -------------------------------------------------------
class DELPHICLASS TLMDHintAction;
class PASCALIMPLEMENTATION TLMDHintAction : public Stdactns::THintAction
{
	typedef Stdactns::THintAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* THintAction.Create */ inline __fastcall virtual TLMDHintAction(Classes::TComponent* AOwner) : Stdactns::THintAction(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDHintAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditAction;
class PASCALIMPLEMENTATION TLMDUEditAction : public Stdactns::TEditAction
{
	typedef Stdactns::TEditAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditAction(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditAction(Classes::TComponent* AOwner) : Stdactns::TEditAction(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditCut;
class PASCALIMPLEMENTATION TLMDUEditCut : public Stdactns::TEditCut
{
	typedef Stdactns::TEditCut inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditCut(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditCut(Classes::TComponent* AOwner) : Stdactns::TEditCut(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditCopy;
class PASCALIMPLEMENTATION TLMDUEditCopy : public Stdactns::TEditCopy
{
	typedef Stdactns::TEditCopy inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditCopy(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditCopy(Classes::TComponent* AOwner) : Stdactns::TEditCopy(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditPaste;
class PASCALIMPLEMENTATION TLMDUEditPaste : public Stdactns::TEditPaste
{
	typedef Stdactns::TEditPaste inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditPaste(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditPaste(Classes::TComponent* AOwner) : Stdactns::TEditPaste(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditSelectAll;
class PASCALIMPLEMENTATION TLMDUEditSelectAll : public Stdactns::TEditSelectAll
{
	typedef Stdactns::TEditSelectAll inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditSelectAll(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditSelectAll(Classes::TComponent* AOwner) : Stdactns::TEditSelectAll(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditUndo;
class PASCALIMPLEMENTATION TLMDUEditUndo : public Stdactns::TEditUndo
{
	typedef Stdactns::TEditUndo inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditUndo(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditUndo(Classes::TComponent* AOwner) : Stdactns::TEditUndo(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUEditDelete;
class PASCALIMPLEMENTATION TLMDUEditDelete : public Stdactns::TEditDelete
{
	typedef Stdactns::TEditDelete inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TEditAction.Destroy */ inline __fastcall virtual ~TLMDUEditDelete(void) { }
	
public:
	/* TAction.Create */ inline __fastcall virtual TLMDUEditDelete(Classes::TComponent* AOwner) : Stdactns::TEditDelete(AOwner) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowAction;
class PASCALIMPLEMENTATION TLMDUWindowAction : public Stdactns::TWindowAction
{
	typedef Stdactns::TWindowAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowAction(Classes::TComponent* AOwner) : Stdactns::TWindowAction(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowClose;
class PASCALIMPLEMENTATION TLMDUWindowClose : public Stdactns::TWindowClose
{
	typedef Stdactns::TWindowClose inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowClose(Classes::TComponent* AOwner) : Stdactns::TWindowClose(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowClose(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowCascade;
class PASCALIMPLEMENTATION TLMDUWindowCascade : public Stdactns::TWindowCascade
{
	typedef Stdactns::TWindowCascade inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowCascade(Classes::TComponent* AOwner) : Stdactns::TWindowCascade(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowCascade(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowTileHorizontal;
class PASCALIMPLEMENTATION TLMDUWindowTileHorizontal : public Stdactns::TWindowTileHorizontal
{
	typedef Stdactns::TWindowTileHorizontal inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowTileHorizontal(Classes::TComponent* AOwner) : Stdactns::TWindowTileHorizontal(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowTileHorizontal(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowTileVertical;
class PASCALIMPLEMENTATION TLMDUWindowTileVertical : public Stdactns::TWindowTileVertical
{
	typedef Stdactns::TWindowTileVertical inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowTileVertical(Classes::TComponent* AOwner) : Stdactns::TWindowTileVertical(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowTileVertical(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowMinimizeAll;
class PASCALIMPLEMENTATION TLMDUWindowMinimizeAll : public Stdactns::TWindowMinimizeAll
{
	typedef Stdactns::TWindowMinimizeAll inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowMinimizeAll(Classes::TComponent* AOwner) : Stdactns::TWindowMinimizeAll(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowMinimizeAll(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUWindowArrange;
class PASCALIMPLEMENTATION TLMDUWindowArrange : public Stdactns::TWindowArrange
{
	typedef Stdactns::TWindowArrange inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TWindowAction.Create */ inline __fastcall virtual TLMDUWindowArrange(Classes::TComponent* AOwner) : Stdactns::TWindowArrange(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUWindowArrange(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUHelpAction;
class PASCALIMPLEMENTATION TLMDUHelpAction : public Stdactns::THelpAction
{
	typedef Stdactns::THelpAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* THelpAction.Create */ inline __fastcall virtual TLMDUHelpAction(Classes::TComponent* AOwner) : Stdactns::THelpAction(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUHelpAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUHelpContents;
class PASCALIMPLEMENTATION TLMDUHelpContents : public Stdactns::THelpContents
{
	typedef Stdactns::THelpContents inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* THelpAction.Create */ inline __fastcall virtual TLMDUHelpContents(Classes::TComponent* AOwner) : Stdactns::THelpContents(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUHelpContents(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUHelpTopicSearch;
class PASCALIMPLEMENTATION TLMDUHelpTopicSearch : public Stdactns::THelpTopicSearch
{
	typedef Stdactns::THelpTopicSearch inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* THelpAction.Create */ inline __fastcall virtual TLMDUHelpTopicSearch(Classes::TComponent* AOwner) : Stdactns::THelpTopicSearch(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUHelpTopicSearch(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUHelpOnHelp;
class PASCALIMPLEMENTATION TLMDUHelpOnHelp : public Stdactns::THelpOnHelp
{
	typedef Stdactns::THelpOnHelp inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* THelpAction.Create */ inline __fastcall virtual TLMDUHelpOnHelp(Classes::TComponent* AOwner) : Stdactns::THelpOnHelp(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUHelpOnHelp(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUHelpContextAction;
class PASCALIMPLEMENTATION TLMDUHelpContextAction : public Stdactns::THelpContextAction
{
	typedef Stdactns::THelpContextAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* THelpAction.Create */ inline __fastcall virtual TLMDUHelpContextAction(Classes::TComponent* AOwner) : Stdactns::THelpContextAction(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUHelpContextAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUCommonDialogAction;
class PASCALIMPLEMENTATION TLMDUCommonDialogAction : public Stdactns::TCommonDialogAction
{
	typedef Stdactns::TCommonDialogAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUCommonDialogAction(Classes::TComponent* AOwner) : Stdactns::TCommonDialogAction(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUCommonDialogAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFileAction;
class PASCALIMPLEMENTATION TLMDUFileAction : public Stdactns::TFileAction
{
	typedef Stdactns::TFileAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUFileAction(Classes::TComponent* AOwner) : Stdactns::TFileAction(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFileAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFileOpen;
class PASCALIMPLEMENTATION TLMDUFileOpen : public Stdactns::TFileOpen
{
	typedef Stdactns::TFileOpen inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TFileOpen.Create */ inline __fastcall virtual TLMDUFileOpen(Classes::TComponent* AOwner) : Stdactns::TFileOpen(AOwner) { }
	
public:
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFileOpen(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFileOpenWith;
class PASCALIMPLEMENTATION TLMDUFileOpenWith : public Stdactns::TFileOpenWith
{
	typedef Stdactns::TFileOpenWith inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TFileOpen.Create */ inline __fastcall virtual TLMDUFileOpenWith(Classes::TComponent* AOwner) : Stdactns::TFileOpenWith(AOwner) { }
	
public:
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFileOpenWith(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFileSaveAs;
class PASCALIMPLEMENTATION TLMDUFileSaveAs : public Stdactns::TFileSaveAs
{
	typedef Stdactns::TFileSaveAs inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TFileSaveAs.Create */ inline __fastcall virtual TLMDUFileSaveAs(Classes::TComponent* AOwner) : Stdactns::TFileSaveAs(AOwner) { }
	
public:
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFileSaveAs(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFilePrintSetup;
class PASCALIMPLEMENTATION TLMDUFilePrintSetup : public Stdactns::TFilePrintSetup
{
	typedef Stdactns::TFilePrintSetup inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUFilePrintSetup(Classes::TComponent* AOwner) : Stdactns::TFilePrintSetup(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFilePrintSetup(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFilePageSetup;
class PASCALIMPLEMENTATION TLMDUFilePageSetup : public Stdactns::TFilePageSetup
{
	typedef Stdactns::TFilePageSetup inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUFilePageSetup(Classes::TComponent* AOwner) : Stdactns::TFilePageSetup(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFilePageSetup(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFileExit;
class PASCALIMPLEMENTATION TLMDUFileExit : public Stdactns::TFileExit
{
	typedef Stdactns::TFileExit inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCustomAction.Create */ inline __fastcall virtual TLMDUFileExit(Classes::TComponent* AOwner) : Stdactns::TFileExit(AOwner) { }
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUFileExit(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUSearchAction;
class PASCALIMPLEMENTATION TLMDUSearchAction : public Stdactns::TSearchAction
{
	typedef Stdactns::TSearchAction inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TSearchAction.Create */ inline __fastcall virtual TLMDUSearchAction(Classes::TComponent* AOwner) : Stdactns::TSearchAction(AOwner) { }
	/* TSearchAction.Destroy */ inline __fastcall virtual ~TLMDUSearchAction(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUSearchFind;
class PASCALIMPLEMENTATION TLMDUSearchFind : public Stdactns::TSearchFind
{
	typedef Stdactns::TSearchFind inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TSearchAction.Create */ inline __fastcall virtual TLMDUSearchFind(Classes::TComponent* AOwner) : Stdactns::TSearchFind(AOwner) { }
	/* TSearchAction.Destroy */ inline __fastcall virtual ~TLMDUSearchFind(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUSearchReplace;
class PASCALIMPLEMENTATION TLMDUSearchReplace : public Stdactns::TSearchReplace
{
	typedef Stdactns::TSearchReplace inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TSearchAction.Create */ inline __fastcall virtual TLMDUSearchReplace(Classes::TComponent* AOwner) : Stdactns::TSearchReplace(AOwner) { }
	/* TSearchAction.Destroy */ inline __fastcall virtual ~TLMDUSearchReplace(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUSearchFindFirst;
class PASCALIMPLEMENTATION TLMDUSearchFindFirst : public Stdactns::TSearchFindFirst
{
	typedef Stdactns::TSearchFindFirst inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TSearchFindFirst.Create */ inline __fastcall virtual TLMDUSearchFindFirst(Classes::TComponent* AOwner) : Stdactns::TSearchFindFirst(AOwner) { }
	
public:
	/* TSearchAction.Destroy */ inline __fastcall virtual ~TLMDUSearchFindFirst(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUSearchFindNext;
class PASCALIMPLEMENTATION TLMDUSearchFindNext : public Stdactns::TSearchFindNext
{
	typedef Stdactns::TSearchFindNext inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TSearchFindNext.Create */ inline __fastcall virtual TLMDUSearchFindNext(Classes::TComponent* AOwner) : Stdactns::TSearchFindNext(AOwner) { }
	
public:
	/* TCustomAction.Destroy */ inline __fastcall virtual ~TLMDUSearchFindNext(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUFontEdit;
class PASCALIMPLEMENTATION TLMDUFontEdit : public Stdactns::TFontEdit
{
	typedef Stdactns::TFontEdit inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUFontEdit(Classes::TComponent* AOwner) : Stdactns::TFontEdit(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUFontEdit(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUColorSelect;
class PASCALIMPLEMENTATION TLMDUColorSelect : public Stdactns::TColorSelect
{
	typedef Stdactns::TColorSelect inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUColorSelect(Classes::TComponent* AOwner) : Stdactns::TColorSelect(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUColorSelect(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUPrintDlg;
class PASCALIMPLEMENTATION TLMDUPrintDlg : public Stdactns::TPrintDlg
{
	typedef Stdactns::TPrintDlg inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUPrintDlg(Classes::TComponent* AOwner) : Stdactns::TPrintDlg(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUPrintDlg(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


class DELPHICLASS TLMDUBrowseForFolder;
class PASCALIMPLEMENTATION TLMDUBrowseForFolder : public Stdactns::TBrowseForFolder
{
	typedef Stdactns::TBrowseForFolder inherited;
	
private:
	System::WideString FCaption;
	System::WideString FHint;
	System::WideString __fastcall GetCaption();
	System::WideString __fastcall GetHint();
	HIDESBASE void __fastcall SetHint(const System::WideString Value);
	HIDESBASE void __fastcall SetCaption(const System::WideString Value);
	
protected:
	virtual void __fastcall DefineProperties(Classes::TFiler* Filer);
	
public:
	virtual void __fastcall Assign(Classes::TPersistent* Source);
	__property System::WideString Caption = {read=GetCaption, write=SetCaption};
	
__published:
	__property System::WideString Hint = {read=GetHint, write=SetHint};
public:
	/* TCommonDialogAction.Create */ inline __fastcall virtual TLMDUBrowseForFolder(Classes::TComponent* AOwner) : Stdactns::TBrowseForFolder(AOwner) { }
	/* TCommonDialogAction.Destroy */ inline __fastcall virtual ~TLMDUBrowseForFolder(void) { }
	
private:
	void *__ILMDUnicodeAction;	/* Lmdactnlist::ILMDUnicodeAction */
	
public:
	#if defined(MANAGED_INTERFACE_OPERATORS)
	operator Lmdactnlist::_di_ILMDUnicodeAction()
	{
		Lmdactnlist::_di_ILMDUnicodeAction intf;
		GetInterface(intf);
		return intf;
	}
	#else
	operator ILMDUnicodeAction*(void) { return (ILMDUnicodeAction*)&__ILMDUnicodeAction; }
	#endif
	
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdstdactns */
using namespace Lmdstdactns;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdstdactnsHPP
