#include "stdafx.h"
#pragma hdrstop

#ifdef __BORLANDC__
MEMPOOL		mem_pools			[mem_pools_count];
// Borland doesn't support marked aligned allocs ???
void*	xrMemory::mem_alloc		(size_t size)
{
	if (0==size) size			= 1;
	void* data 					= malloc	(size); 	
    if(!data)
		Debug.fatal		(DEBUG_INFO,"Out of memory. Memory request: %d K",size/1024);
	return data;
}
void	xrMemory::mem_free		(void* P)
{
	free						(P);
}
void*	xrMemory::mem_realloc	(void* P, size_t size)
{	
	void* data					= realloc(P,size); 	
    if(size&&(0==data))
		Debug.fatal(DEBUG_INFO,"Out of memory. Memory request: %d K",size/1024);
	return data;
}
//Nick:It's libraries for Borland compiler only
//I made it because I dont know inteface ob BCB

#pragma comment(lib,"cw32mti.lib")
#pragma comment(lib,"vcl.lib")
#pragma comment(lib,"rtl.lib")

//Not needed and was deleted
//bcbsmp.lib;elpackB6.lib;editor.lib;vcle.lib;vclx.lib

#endif
