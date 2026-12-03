#include "compat.h"
#include "EA/SSL/SSLManager.h"
// EA_SSL_SSLManager_SetAllocator @0x10 (App1_named.c:2264085, offset+name verified vs header)
void EA::SSL::SSLManager::SetAllocator(EA::Allocator::ICoreAllocator * pCoreAllocator)
{
    mpCoreAllocator = pCoreAllocator;
}

// EA_SSL_SSLManager_GetContext @0x14 (App1_named.c:2264094, offset+name verified vs header)
void * EA::SSL::SSLManager::GetContext()
{
    return mpDriverContext;
}

