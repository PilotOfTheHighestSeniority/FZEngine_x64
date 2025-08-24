//---------------------------------------------------------------------------

#pragma hdrstop

#include "utilscpp.h"
#include <vcl.h>
#include <string>
//---------------------------------------------------------------------------
#pragma package(smart_init)

namespace Utils
{
	const char* UnicodeStringToAnsiCC(const System::UnicodeString &str)
	{
		std::wstring ws(str.c_str());
		std::string ss(ws.begin(), ws.end());
		return ss.c_str();
	}
}
