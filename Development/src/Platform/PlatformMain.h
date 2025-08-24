#ifndef  PLATFORM_MAIN_H
#define	 PLATFORM_MAIN_H


#pragma once

#ifndef DEBUG
//#	define MASTER_GOLD
#endif // DEBUG

//#define BENCHMARK_BUILD

#ifdef	BENCHMARK_BUILD
#	define	BENCH_SEC_CALLCONV			__stdcall
#	define	BENCH_SEC_SCRAMBLEVTBL1		virtual int GetFlags()	{ return 1;}
#	define	BENCH_SEC_SCRAMBLEVTBL2		virtual void* GetData()	{ return 0;}
#	define	BENCH_SEC_SCRAMBLEVTBL3		virtual void* GetCache(){ return 0;}
#	define	BENCH_SEC_SIGN				, void *pBenchScrampleVoid = 0
#	define	BENCH_SEC_SCRAMBLEMEMBER1	float	m_fSrambleMember1;
#	define	BENCH_SEC_SCRAMBLEMEMBER2	float	m_fSrambleMember2;
#else	//	BENCHMARK_BUILD
#	define	BENCH_SEC_CALLCONV
#	define	BENCH_SEC_SCRAMBLEVTBL1
#	define	BENCH_SEC_SCRAMBLEVTBL2
#	define	BENCH_SEC_SCRAMBLEVTBL3
#	define	BENCH_SEC_SIGN
#	define	BENCH_SEC_SCRAMBLEMEMBER1
#	define	BENCH_SEC_SCRAMBLEMEMBER2
#endif	//	BENCHMARK_BUILD

#pragma warning(disable:4996)

#if (defined(_DEBUG) || defined(MIXED) || defined(DEBUG)) && !defined(FORCE_NO_EXCEPTIONS)
// "debug" or "mixed"
#define _HAS_EXCEPTIONS		1	// STL
#define XRAY_EXCEPTIONS		1	// XRAY
#else
// "release"
#define _HAS_EXCEPTIONS		1	// STL
#define XRAY_EXCEPTIONS		0	// XRAY
#define LUABIND_NO_EXCEPTIONS
#pragma warning(disable:4530)
#endif

#if !defined(_MT)
// multithreading disabled
#error Please enable multi-threaded library...
#endif

#include "platformdetect.h"

// *** try to minimize code bloat of STLport
#ifdef __BORLANDC__
#else
#ifdef XRCORE_EXPORTS				// no exceptions, export allocator and common stuff
#define _STLP_DESIGNATED_DLL	1
#define _STLP_USE_DECLSPEC		1
#else
#define _STLP_USE_DECLSPEC		1	// no exceptions, import allocator and common stuff
#endif
#endif

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <math.h>
#include <string.h>
#include <typeinfo.h>
#include <memory>			//shared_ptr

#ifndef DEBUG
#ifdef _DEBUG
#define DEBUG
#endif
#ifdef MIXED
#define DEBUG
#endif
#endif

#ifdef XRCORE_STATIC
#	define NO_FS_SCAN
#endif

//NICK:TODO:
//TODO:CLEAN
#ifdef _EDITOR
#	define NO_FS_SCAN
#endif

// inline control - redefine to use compiler's heuristics ONLY
// it seems "IC" is misused in many places which cause code-bloat
// ...and VC7.1 really don't miss opportunities for inline :)

//NICK:TODO:
//TODO:CLEAN
#ifdef _EDITOR
#	define __forceinline	inline
#endif

#define IC				inline
#define ICF				ENGINE_INLINE			// !!! this should be used only in critical places found by PROFILER
#ifdef _EDITOR
#	define ICN
#else
#	define ICN			__declspec (noinline)
#endif

#ifndef DEBUG
#pragma inline_depth	( 254 )
#pragma inline_recursion( on )
#ifndef __BORLANDC__
#pragma intrinsic	(abs, fabs, fmod, sin, cos, tan, asin, acos, atan, sqrt, exp, log, log10, strcat)
#endif
#endif

#include <time.h>
// work-around dumb borland compiler
#define ALIGN(a)		__declspec(align(a))
#include <sys\utime.h>


// Warnings
#pragma warning (disable : 4251 )		// object needs DLL interface
#pragma warning (disable : 4201 )		// nonstandard extension used : nameless struct/union
#pragma warning (disable : 4100 )		// unreferenced formal parameter
#pragma warning (disable : 4127 )		// conditional expression is constant
//#pragma warning (disable : 4530 )		// C++ exception handler used, but unwind semantics are not enabled
#pragma warning (disable : 4345 )
#pragma warning (disable : 4714 )		// __forceinline not inlined
#ifndef DEBUG
#pragma warning (disable : 4189 )		//  local variable is initialized but not refenced
#endif									//	frequently in release code due to large amount of VERIFY


#ifdef _M_AMD64
#pragma warning (disable : 4512 )
#endif

// stl
#pragma warning (push)
#pragma warning (disable:4702)
#include <algorithm>
#include <limits>
#include <vector>
#include <stack>
#include <list>
#include <set>
#include <map>

#ifndef _EDITOR
#	include <unordered_map>
#	include <unordered_set>
#endif

#include <string>
#pragma warning (pop)
#pragma warning (disable : 4100 )		// unreferenced formal parameter


#define			xr_pure_interface	__interface

// destructor
template <class T>
class destructor
{
	T* ptr;
public:
	destructor(T* p)	{ ptr = p; }
	~destructor()		{ xr_delete(ptr); }
	IC T& operator() ()
	{
		return *ptr;
	}
};


//NICK:TODO:
//TODO:CLEAN
//Borland class dll interface
#define	_BCL			__stdcall

//Borland global function dll interface
#define	_BGCL			__stdcall


#if PLATFORM_OS == PLATFORM_OS_WINDOWS
#include "PlatformWindows.h"
#endif

#endif	//PLATFORM_MAIN_H