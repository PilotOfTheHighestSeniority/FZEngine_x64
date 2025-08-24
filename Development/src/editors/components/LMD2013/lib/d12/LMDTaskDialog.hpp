// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdtaskdialog.pas' rev: 20.00

#ifndef LmdtaskdialogHPP
#define LmdtaskdialogHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Commctrl.hpp>	// Pascal unit
#include <Messages.hpp>	// Pascal unit
#include <Controls.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdtaskdialog
{
//-- type declarations -------------------------------------------------------
typedef HRESULT __stdcall (*TLMDTaskDialogCallBack)(HWND hwndDlg, unsigned Msg, int wp, int lp, int dwRefData);

typedef StaticArray<Commctrl::TASKDIALOG_BUTTON, 134217728> TLMDTaskButtonArray;

typedef TLMDTaskButtonArray *PLMDTaskButtonArray;

#pragma pack(push,1)
struct TASKDIALOGCONFIG
{
	
public:
	unsigned cbSize;
	HWND hwndParent;
	unsigned hInstance;
	unsigned dwFlags;
	unsigned dwCommonButtons;
	System::WideChar *pszWindowTitle;
	union
	{
		struct 
		{
			System::WideChar *pszMainIcon;
			System::WideChar *pszMainInstruction;
			System::WideChar *pszContent;
			unsigned cButtons;
			TLMDTaskButtonArray *pButtons;
			int nDefaultButton;
			unsigned cRadioButtons;
			TLMDTaskButtonArray *pRadioButtons;
			int nDefaultRadioButton;
			System::WideChar *pszVerificationText;
			System::WideChar *pszExpandedInformation;
			System::WideChar *pszExpandedControlText;
			System::WideChar *pszCollapsedControlText;
			union
			{
				struct 
				{
					System::WideChar *pszFooterIcon;
					System::WideChar *pszFooter;
					TLMDTaskDialogCallBack pfCallback;
					int lpCallbackData;
					unsigned cxWidth;
					
				};
				struct 
				{
					HICON hFooterIcon;
					
				};
				
			};
		};
		struct 
		{
			HICON hMainIcon;
			
		};
		
	};
};
#pragma pack(pop)


typedef TASKDIALOGCONFIG *PTaskDialogConfig;

typedef TASKDIALOGCONFIG TTaskDialogConfig;

typedef HRESULT __stdcall (*TLMDTaskDialogIndirectProc)(const TASKDIALOGCONFIG &ptc, int &pnButton, int &pnRadioButton, bool &pfVerificationFlagChecked);

typedef HRESULT __stdcall (*TLMDTaskDialogProc)(HWND hwndParent, unsigned hInstance, System::WideChar * pszWindowTitle, System::WideChar * pszMainInstruction, System::WideChar * pszContent, unsigned dwCommonButtons, System::WideChar * pszIcon, int &pnButton);

typedef void __fastcall (__closure *TLMDTaskDlgCustomizationEvent)(System::TObject* Sender, System::TObject* ADialog);

//-- var, const, procedure ---------------------------------------------------
static const Word TDM_UPDATE_FLAGS = 0x482;
static const ShortInt TD_ICON_BLANK = 0x64;
static const ShortInt TD_ICON_WARNING = 0x65;
static const ShortInt TD_ICON_QUESTION = 0x66;
static const ShortInt TD_ICON_ERROR = 0x67;
static const ShortInt TD_ICON_INFORMATION = 0x68;
static const ShortInt TD_ICON_BLANK_AGAIN = 0x69;
static const ShortInt TD_ICON_SHIELD = 0x6a;
#define comctl32 L"comctl32.dll"
extern PACKAGE TLMDTaskDlgCustomizationEvent GOnCustomizationEvent;
extern PACKAGE bool CIsNativeTaskDialog;
extern PACKAGE TLMDTaskDialogIndirectProc TaskDialogIndirect;
extern PACKAGE TLMDTaskDialogProc TaskDialog;
extern PACKAGE void __fastcall SwitchToPlatform(void);
extern PACKAGE void __fastcall SwitchToNative(void);

}	/* namespace Lmdtaskdialog */
using namespace Lmdtaskdialog;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdtaskdialogHPP
