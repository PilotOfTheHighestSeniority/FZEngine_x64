#include "stdafx.h"

#ifdef __cplusplus
extern "C" {  // only need to export C interface if
	// used by C++ source code
#endif

	XRCORE_API const char* ScriptLoadFileFromVFS(const char*_name)
	{
		string_path				mNewPath, S1;
		FS.update_path(mNewPath, "$game_scripts$", strconcat(sizeof(S1), S1, _name, ".lua"));
#ifndef MASTER_GOLD
		Log("* Loading script from 'require' %s", mNewPath);
#endif

		IReader* reader = FS.r_open(mNewPath);
		void*res = reader->pointer();

		char*finalRes = (char*)res;
#ifdef DEBUG
		Log(finalRes);//Debug
#endif
		return finalRes;
	}

#ifdef __cplusplus
}
#endif