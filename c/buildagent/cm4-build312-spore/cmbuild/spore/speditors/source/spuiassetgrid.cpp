// Sources: src/auto/simple/SP_cSPUIAssetGrid.cpp
#include "compat.h"
#include "SP/cSPUIAssetGrid.h"

////////////////////////////////////////////////////////////
//	SP::cSPUIAssetGrid::SetCanMakeNew
//	Sets the mb can make new.
//
//	INPUT:		bCanMakeNew - new value of mbCanMakeNew
////////////////////////////////////////////////////////////
// SP_cSPUIAssetGrid_SetCanMakeNew @0xd4 (App1_named.c:1422306, offset+name verified vs header)
void SP::cSPUIAssetGrid::SetCanMakeNew(bool8 bCanMakeNew)
{
    mbCanMakeNew = bCanMakeNew;
}
