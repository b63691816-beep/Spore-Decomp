// Sources: src/auto/simple/SP_cSPPaletteItemRollover.cpp
#include "compat.h"
#include "SP/cSPPaletteItemRollover.h"

////////////////////////////////////////////////////////////
//	SP::cSPPaletteItemRollover::SetShowAbilities
//	Sets the show abilities.
//
//	INPUT:		showAbilities - new value of mShowAbilities
////////////////////////////////////////////////////////////
// SP_cSPPaletteItemRollover_SetShowAbilities @0x99 (App1_named.c:1299879, offset+name verified vs header)
void SP::cSPPaletteItemRollover::SetShowAbilities(bool8 showAbilities)
{
    mShowAbilities = showAbilities;
}

////////////////////////////////////////////////////////////
//	SP::cSPPaletteItemRollover::SetIconImageGroup
//	Sets the icon image group.
//
//	INPUT:		pImageGroup - new value of mIconImageGroup
////////////////////////////////////////////////////////////
// SP_cSPPaletteItemRollover_SetIconImageGroup @0xa0 (App1_named.c:1454903, offset+name verified vs header)
void SP::cSPPaletteItemRollover::SetIconImageGroup(unsigned int pImageGroup)
{
    mIconImageGroup = pImageGroup;
}
