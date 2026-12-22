// Sources: src/auto/simple/SP_Pollen_cAssetMetadata.cpp
#include "compat.h"
#include "SP/Pollen/cAssetMetadata.h"

////////////////////////////////////////////////////////////
//	SP::Pollen::cAssetMetadata::GetAuthorServerID
//	Returns the mn server author ID.
//
//	OUTPUT:		mnServerAuthorID
////////////////////////////////////////////////////////////
// SP_Pollen_cAssetMetadata_GetAuthorServerID @0x50 (App1_named.c:1134078, offset+name verified vs header)
uint64 SP::Pollen::cAssetMetadata::GetAuthorServerID()
{
    return mnServerAuthorID;
}
