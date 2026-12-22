// Sources: src/auto/simple/SP_cFilterChain.cpp
#include "compat.h"
#include "SP/cFilterChain.h"

////////////////////////////////////////////////////////////
//	SP::cFilterChain::SetBloomFadeValue
//	Sets the bloom fade value.
//
//	INPUT:		value - new value of mBloomFadeValue
////////////////////////////////////////////////////////////
// SetBloomFadeValue_f0ecf0 @0x1c4 (SporeApp(V2).c:167666, FUN_00563c60 via by_body, offset+name verified vs header)
void SP::cFilterChain::SetBloomFadeValue(const float value)
{
    mBloomFadeValue = value;
}

////////////////////////////////////////////////////////////
//	SP::cFilterChain::GetDepthFallOff
//	Returns the depth fall off.
//
//	OUTPUT:		mDepthFallOff
////////////////////////////////////////////////////////////
// GetDepthFallOff @0x1a8 (SporeApp(V2).c:1429144, FUN_00ce6920 via by_body, offset+name verified vs header)
float SP::cFilterChain::GetDepthFallOff()
{
    return mDepthFallOff;
}
