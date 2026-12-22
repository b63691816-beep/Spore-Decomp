// Sources: src/auto/simple/EA_SSL_SSLManager.cpp, src/auto/typed/EA_SSL_SSLManager.cpp
#include "compat.h"
#include "EA/SSL/SSLManager.h"

////////////////////////////////////////////////////////////
//	EA::SSL::SSLManager::SetAllocator
//	Sets the mp core allocator.
//
//	INPUT:		pCoreAllocator - new value of mpCoreAllocator
////////////////////////////////////////////////////////////
// EA_SSL_SSLManager_SetAllocator @0x10 (App1_named.c:2264085, offset+name verified vs header)
void EA::SSL::SSLManager::SetAllocator(EA::Allocator::ICoreAllocator * pCoreAllocator)
{
    mpCoreAllocator = pCoreAllocator;
}

////////////////////////////////////////////////////////////
//	EA::SSL::SSLManager::GetContext
//	Returns the mp driver context.
//
//	OUTPUT:		mpDriverContext
////////////////////////////////////////////////////////////
// EA_SSL_SSLManager_GetContext @0x14 (App1_named.c:2264094, offset+name verified vs header)
void * EA::SSL::SSLManager::GetContext()
{
    return mpDriverContext;
}

////////////////////////////////////////////////////////////
//	EA::SSL::SSLManager::RegisterFileSystem
//	Registers param_1 as the file system, or unregisters it
//	when param_2 is false and it is the current one.
//
//	INPUT:		param_1 - EA::SSL::FileSystem *
//			param_2 - bool8
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// EA_SSL_SSLManager_RegisterFileSystem (SporeApp(V2).c:856223, name via by_body, retail body typed by App1.pdb layout)
void EA::SSL::SSLManager::RegisterFileSystem(EA::SSL::FileSystem * param_1, bool8 param_2)
{
    if (param_2 != '\0') {
        mpFileSystem = param_1;
        return;
    }
    if (mpFileSystem == param_1) {
        mpFileSystem = 0;
    }
    return;
}
