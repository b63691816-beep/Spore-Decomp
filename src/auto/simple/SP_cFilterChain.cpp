#include "compat.h"
#include "SP/cFilterChain.h"
// SetBloomFadeValue_f0ecf0 @0x1c4 (SporeApp(V2).c:167666, FUN_00563c60 via by_body, offset+name verified vs header)
void SP::cFilterChain::SetBloomFadeValue(const float value)
{
    mBloomFadeValue = value;
}

// GetDepthFallOff @0x1a8 (SporeApp(V2).c:1429144, FUN_00ce6920 via by_body, offset+name verified vs header)
float SP::cFilterChain::GetDepthFallOff()
{
    return mDepthFallOff;
}

