#include "compat.h"
#include "SP/cSPColorSwatch.h"
// SP_cSPColorSwatch_SetSwatchIndex @0xa0 (App1_named.c:1355141, offset+name verified vs header)
void SP::cSPColorSwatch::SetSwatchIndex(unsigned int index)
{
    mSwatchIndex = index;
}

// SP_cSPColorSwatch_SetExpansionIndex @0xa4 (App1_named.c:1355150, offset+name verified vs header)
void SP::cSPColorSwatch::SetExpansionIndex(unsigned int index)
{
    mExpansionIndex = index;
}

// SP_cSPColorSwatch_EnableInput @0xc (App1_named.c:1355170, offset+name verified vs header)
void SP::cSPColorSwatch::EnableInput(bool8 enable)
{
    mRespondToInput = enable;
}

