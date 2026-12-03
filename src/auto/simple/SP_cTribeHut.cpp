#include "compat.h"
#include "SP/cTribeHut.h"
// SP_cTribeHut_SetStartPop @0x198 (App1_named.c:836424, offset+name verified vs header)
void SP::cTribeHut::SetStartPop(bool8 bNewValue)
{
    mStartPop = bNewValue;
}

// SP_cTribeHut_SetEndPop @0x199 (App1_named.c:836433, offset+name verified vs header)
void SP::cTribeHut::SetEndPop(bool8 bNewValue)
{
    mEndPop = bNewValue;
}

