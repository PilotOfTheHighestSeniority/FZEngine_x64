// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdapplicationctrl.pas' rev: 20.00

#ifndef LmdapplicationctrlHPP
#define LmdapplicationctrlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Forms.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Graphics.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Actnlist.hpp>	// Pascal unit
#include <Lmdprocs.hpp>	// Pascal unit
#include <Lmdclass.hpp>	// Pascal unit
#include <Lmdinictrl.hpp>	// Pascal unit
#include <Lmdcustomcomponent.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdapplicationctrl
{
//-- type declarations -------------------------------------------------------
#pragma option push -b-
enum TLMDSystemOption { soSetHintFont, soSetIconFont, soSetMenuFont };
#pragma option pop

typedef Set<TLMDSystemOption, soSetHintFont, soSetMenuFont>  TLMDSystemOptions;

class DELPHICLASS TLMDApplicationCtrl;
class PASCALIMPLEMENTATION TLMDApplicationCtrl : public Lmdcustomcomponent::TLMDCustomComponent
{
	typedef Lmdcustomcomponent::TLMDCustomComponent inherited;
	
private:
	System::UnicodeString FCompany;
	System::UnicodeString FVersion;
	Graphics::TBitmap* FCheckBitmap;
	Lmdclass::TLMDApplicationOptions FOptions;
	System::UnicodeString FLogName;
	Lmdprocs::TLMDPathPrefix FLogPrefix;
	int FLogMaxSize;
	Lmdclass::TLMDLogAction FLogAction;
	Lmdclass::TLMDMaxLogSizeEvent FMaxLogSize;
	Lmdclass::TLMDOnHeaderWrite FOnHeaderWrite;
	System::Byte FEffectDelay;
	System::UnicodeString FIniFile;
	System::UnicodeString FRegPath;
	Lmdprocs::TLMDPathPrefix FIniPrefix;
	Lmdinictrl::TLMDRegRootKey FRootKey;
	Lmdinictrl::TLMDIniTarget FHTarget;
	Lmdclass::TLMDExceptionEvent FOnException;
	System::UnicodeString FTitle;
	Sysutils::TFileName FHelpFile;
	Graphics::TColor FHintColor;
	int FHintPause;
	int FHintHidePause;
	int FHintShortPause;
	bool FShowHint;
	bool FUpdateMetricSettings;
	bool FUpdateFormatSettings;
	Graphics::TPicture* FPicture;
	Actnlist::TActionEvent FOnActionExecute;
	Actnlist::TActionEvent FOnActionUpdate;
	Graphics::TFont* FHintFont;
	Graphics::TFont* FIconFont;
	Graphics::TFont* FMenuFont;
	TLMDSystemOptions FSystemOptions;
	Classes::TNotifyEvent FOnActiveFormChange;
	Classes::TNotifyEvent FOnActiveControlChange;
	Classes::TNotifyEvent FOnHint;
	Classes::TNotifyEvent FOnActivate;
	Classes::TNotifyEvent FOnDeactivate;
	Classes::TNotifyEvent FOnRestore;
	Classes::TNotifyEvent FOnEditModeChange;
	Classes::TNotifyEvent FOnMinimize;
	Forms::TShowHintEvent FOnShowHint;
	Forms::TMessageEvent FOnMessage;
	Forms::THelpEvent FOnHelp;
	Forms::TIdleEvent FOnIdle;
	void __fastcall SetCheckBitmap(Graphics::TBitmap* aValue);
	void __fastcall SetIcon(Graphics::TIcon* aValue);
	void __fastcall SetFont(int index, Graphics::TFont* aValue);
	Graphics::TIcon* __fastcall GetIcon(void);
	void __fastcall SetLogName(const System::UnicodeString aValue);
	
protected:
	virtual void __fastcall Loaded(void);
	void __fastcall DoEditModeChange(System::TObject* Sender);
	
public:
	__fastcall virtual TLMDApplicationCtrl(Classes::TComponent* AOwner);
	__fastcall virtual ~TLMDApplicationCtrl(void);
	
__published:
	__property About;
	__property Graphics::TBitmap* CheckBitmap = {read=FCheckBitmap, write=SetCheckBitmap};
	__property System::UnicodeString Company = {read=FCompany, write=FCompany};
	__property Lmdclass::TLMDApplicationOptions Options = {read=FOptions, write=FOptions, default=54};
	__property System::UnicodeString Version = {read=FVersion, write=FVersion};
	__property Lmdclass::TLMDLogAction LogMaxAction = {read=FLogAction, write=FLogAction, default=0};
	__property int LogMaxsize = {read=FLogMaxSize, write=FLogMaxSize, default=-1};
	__property Lmdprocs::TLMDPathPrefix LogPrefix = {read=FLogPrefix, write=FLogPrefix, default=2};
	__property System::UnicodeString LogName = {read=FLogName, write=SetLogName};
	__property System::Byte DlgEffectDelay = {read=FEffectDelay, write=FEffectDelay, default=3};
	__property System::UnicodeString IniFile = {read=FIniFile, write=FIniFile};
	__property Lmdprocs::TLMDPathPrefix IniPrefix = {read=FIniPrefix, write=FIniPrefix, default=0};
	__property System::UnicodeString RegPath = {read=FRegPath, write=FRegPath};
	__property Lmdinictrl::TLMDRegRootKey RegRoot = {read=FRootKey, write=FRootKey, default=1};
	__property Lmdinictrl::TLMDIniTarget IniTarget = {read=FHTarget, write=FHTarget, default=2};
	__property Lmdclass::TLMDExceptionEvent OnException = {read=FOnException, write=FOnException};
	__property Lmdclass::TLMDMaxLogSizeEvent OnMaxLogSize = {read=FMaxLogSize, write=FMaxLogSize};
	__property Graphics::TColor HintColor = {read=FHintColor, write=FHintColor, default=-16777192};
	__property int HintPause = {read=FHintPause, write=FHintPause, default=500};
	__property int HintHidePause = {read=FHintHidePause, write=FHintHidePause, default=2500};
	__property int HintShortPause = {read=FHintShortPause, write=FHintShortPause, default=50};
	__property Graphics::TIcon* Icon = {read=GetIcon, write=SetIcon};
	__property Sysutils::TFileName HelpFile = {read=FHelpFile, write=FHelpFile};
	__property bool ShowHint = {read=FShowHint, write=FShowHint, default=1};
	__property System::UnicodeString Title = {read=FTitle, write=FTitle};
	__property bool UpdateMetricSettings = {read=FUpdateMetricSettings, write=FUpdateMetricSettings, default=1};
	__property bool UpdateFormatSettings = {read=FUpdateFormatSettings, write=FUpdateFormatSettings, default=1};
	__property Graphics::TFont* HintFont = {read=FHintFont, write=SetFont, index=0};
	__property Graphics::TFont* IconFont = {read=FIconFont, write=SetFont, index=1};
	__property Graphics::TFont* MenuFont = {read=FMenuFont, write=SetFont, index=2};
	__property TLMDSystemOptions SystemOptions = {read=FSystemOptions, write=FSystemOptions, default=0};
	__property Classes::TNotifyEvent OnActivate = {read=FOnActivate, write=FOnActivate};
	__property Classes::TNotifyEvent OnDeactivate = {read=FOnDeactivate, write=FOnDeactivate};
	__property Forms::THelpEvent OnHelp = {read=FOnHelp, write=FOnHelp};
	__property Forms::TIdleEvent OnIdle = {read=FOnIdle, write=FOnIdle};
	__property Forms::TMessageEvent OnMessage = {read=FOnMessage, write=FOnMessage};
	__property Classes::TNotifyEvent OnMinimize = {read=FOnMinimize, write=FOnMinimize};
	__property Classes::TNotifyEvent OnHint = {read=FOnHint, write=FOnHint};
	__property Classes::TNotifyEvent OnRestore = {read=FOnRestore, write=FOnRestore};
	__property Forms::TShowHintEvent OnShowHint = {read=FOnShowHint, write=FOnShowHint};
	__property Classes::TNotifyEvent OnEditModeChange = {read=FOnEditModeChange, write=FOnEditModeChange};
	__property Lmdclass::TLMDOnHeaderWrite OnHeaderWrite = {read=FOnHeaderWrite, write=FOnHeaderWrite};
	__property Classes::TNotifyEvent OnActiveFormChange = {read=FOnActiveFormChange, write=FOnActiveFormChange};
	__property Classes::TNotifyEvent OnActiveControlChange = {read=FOnActiveControlChange, write=FOnActiveControlChange};
	__property Actnlist::TActionEvent OnActionExecute = {read=FOnActionExecute, write=FOnActionExecute};
	__property Actnlist::TActionEvent OnActionUpdate = {read=FOnActionUpdate, write=FOnActionUpdate};
};


//-- var, const, procedure ---------------------------------------------------

}	/* namespace Lmdapplicationctrl */
using namespace Lmdapplicationctrl;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdapplicationctrlHPP
