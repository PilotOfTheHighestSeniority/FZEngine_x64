#include "stdafx.h"
#pragma hdrstop

#include "cpuid.h"

int _cpuid(_processor_info *pinfo)
{
	_processor_info&	P = *pinfo;
	xr_strcpy(P.v_name, "AuthenticAMD");
	xr_strcpy(P.model_name, "AMD64 family");
	P.family = 8;
	P.model = 8;
	P.stepping = 0;
	P.feature = _CPU_FEATURE_SSE | _CPU_FEATURE_SSE2 | _CPU_FEATURE_SSE3 | _CPU_FEATURE_SSE4_1 | _CPU_FEATURE_SSE4_2;
	return P.feature;
}