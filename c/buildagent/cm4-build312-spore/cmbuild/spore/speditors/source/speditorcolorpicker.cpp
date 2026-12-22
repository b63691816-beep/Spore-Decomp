// Sources: src/auto/simple/SP_cSPColorSwatch.cpp
#include "compat.h"
#include "SP/cSPColorSwatch.h"

////////////////////////////////////////////////////////////
//	SP::cSPColorSwatch::SetSwatchIndex
//	Sets the swatch index.
//
//	INPUT:		index - new value of mSwatchIndex
////////////////////////////////////////////////////////////
// SP_cSPColorSwatch_SetSwatchIndex @0xa0 (App1_named.c:1355141, offset+name verified vs header)
void SP::cSPColorSwatch::SetSwatchIndex(unsigned int index)
{
    mSwatchIndex = index;
}

////////////////////////////////////////////////////////////
//	SP::cSPColorSwatch::SetExpansionIndex
//	Sets the expansion index.
//
//	INPUT:		index - new value of mExpansionIndex
////////////////////////////////////////////////////////////
// SP_cSPColorSwatch_SetExpansionIndex @0xa4 (App1_named.c:1355150, offset+name verified vs header)
void SP::cSPColorSwatch::SetExpansionIndex(unsigned int index)
{
    mExpansionIndex = index;
}

////////////////////////////////////////////////////////////
//	SP::cSPColorSwatch::EnableInput
//	Sets the respond to input.
//
//	INPUT:		enable - new value of mRespondToInput
////////////////////////////////////////////////////////////
// SP_cSPColorSwatch_EnableInput @0xc (App1_named.c:1355170, offset+name verified vs header)
void SP::cSPColorSwatch::EnableInput(bool8 enable)
{
    mRespondToInput = enable;
}
