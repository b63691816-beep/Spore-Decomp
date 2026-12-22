// Sources: src/auto/simple/EA_Internet_FTPClientLowLevel.cpp
#include "compat.h"
#include "EA/Internet/FTPClientLowLevel.h"

////////////////////////////////////////////////////////////
//	EA::Internet::FTPClientLowLevel::SetTimeoutSeconds
//	Sets the mn timeout seconds.
//
//	INPUT:		nSeconds - new value of mnTimeoutSeconds
////////////////////////////////////////////////////////////
// EA_Internet_FTPClientLowLevel_SetTimeoutSeconds @0x60 (App1_named.c:2138175, offset+name verified vs header)
void EA::Internet::FTPClientLowLevel::SetTimeoutSeconds(int nSeconds)
{
    mnTimeoutSeconds = nSeconds;
}
