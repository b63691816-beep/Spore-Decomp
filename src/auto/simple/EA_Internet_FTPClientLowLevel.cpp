#include "compat.h"
#include "EA/Internet/FTPClientLowLevel.h"
// EA_Internet_FTPClientLowLevel_SetTimeoutSeconds @0x60 (App1_named.c:2138175, offset+name verified vs header)
void EA::Internet::FTPClientLowLevel::SetTimeoutSeconds(int nSeconds)
{
    mnTimeoutSeconds = nSeconds;
}

