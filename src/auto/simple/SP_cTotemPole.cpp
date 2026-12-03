#include "compat.h"
#include "SP/cTotemPole.h"
// SP_cTotemPole_SetTotalPossibleSegments @0xe0 (App1_named.c:503372, offset+name verified vs header)
void SP::cTotemPole::SetTotalPossibleSegments(unsigned int totalSegments)
{
    mTotalPossibleSegments = totalSegments;
}

// SP_cTotemPole_SetIsVisible @0xe4 (App1_named.c:503381, offset+name verified vs header)
void SP::cTotemPole::SetIsVisible(bool8 isVisible)
{
    mbIsVisible = isVisible;
}

