#ifndef xrCoreH
#define xrCoreH
#pragma once

#include "../Platform/PlatformPrivate.h"

#define MODULE_NAME 	"xrCore.dll"

// Our headers
#include "CoreDLLExp.h"

#include "xrDebug.h"
#include "vector.h"

#include "clsid.h"
#include "xrSyncronize.h"
#include "xrMemory.h"
#include "xrDebug.h"

#include "_stl_extensions.h"
#include "xrsharedmem.h"
#include "xrstring.h"
#include "xr_resource.h"
#include "rt_compressor.h"
#include "xr_shared.h"
#include "string_concatenations.h"

// stl ext
struct XRCORE_API xr_rtoken{
	shared_str	name;
	int	   	id;
	xr_rtoken(const char* _nm, int _id){ name = _nm; id = _id; }
public:
	void	rename(const char* _nm)		{ name = _nm; }
	bool	equal(const char* _nm)		{ return (0 == xr_strcmp(*name, _nm)); }
};

#pragma pack (push,1)
struct XRCORE_API xr_shortcut{
	enum{
		flShift = 0x20,
		flCtrl = 0x40,
		flAlt = 0x80,
	};
	union{
		struct{
			u8	 	key;
			Flags8	ext;
		};
		u16		hotkey;
	};
	xr_shortcut(u8 k, BOOL a, BOOL c, BOOL s) :key(k){ ext.assign(u8((a ? flAlt : 0) | (c ? flCtrl : 0) | (s ? flShift : 0))); }
	xr_shortcut(){ ext.zero(); key = 0; }
	bool		similar(const xr_shortcut& v)const{ return ext.equal(v.ext) && (key == v.key); }
};
#pragma pack (pop)

DEFINE_VECTOR(shared_str, RStringVec, RStringVecIt);
DEFINE_SET(shared_str, RStringSet, RStringSetIt);
DEFINE_VECTOR(xr_rtoken, RTokenVec, RTokenVecIt);

#define			xr_pure_interface	__interface

#include "FS.h"
#include "log.h"
#include "xr_trims.h"
#include "xr_ini.h"
#ifdef NO_FS_SCAN
#	include "ELocatorAPI.h"
#else
#	include "LocatorAPI.h"
#endif
#include "FileSystem.h"
#include "FTimer.h"
#include "fastdelegate.h"
#include "intrusive_ptr.h"

#include "net_utils.h"

// ********************************************** The Core definition
class XRCORE_API xrCore
{
public:
	string64	ApplicationName;
	string_path	ApplicationPath;
	string_path	WorkingPath;
	string64	UserName;
	string64	CompName;
	string512	Params;

public:
	void		_initialize(const char* ApplicationName, LogCallback cb = 0, BOOL init_fs = TRUE, const char* fs_fname = 0);
	void		_destroy();
};

extern XRCORE_API xrCore Core;
#endif
