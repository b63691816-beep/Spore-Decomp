// Sources: src/auto/simple/SP_Feed_FeedDescription.cpp
#include "compat.h"
#include "SP/Feed/FeedDescription.h"

////////////////////////////////////////////////////////////
//	SP::Feed::FeedDescription::GetHash
//	Returns the mn ID hash.
//
//	OUTPUT:		mnIDHash
////////////////////////////////////////////////////////////
// SP_Feed_FeedDescription_GetHash @0x64 (App1_named.c:1194544, offset+name verified vs header)
unsigned int SP::Feed::FeedDescription::GetHash()
{
    return mnIDHash;
}
