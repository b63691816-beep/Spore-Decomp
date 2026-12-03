#include "compat.h"
#include "SP/cTribe.h"
// SP_cTribe_SetAbandoned @0x3be (App1_named.c:445207, offset+name verified vs header)
void SP::cTribe::SetAbandoned(bool8 val)
{
    mAbandoned = val;
}

// SP_cTribe_SetPitInUse @0x3bc (App1_named.c:445216, offset+name verified vs header)
void SP::cTribe::SetPitInUse(bool8 val)
{
    mPitInUse = val;
}

