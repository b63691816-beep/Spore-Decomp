// Sources: src/auto/simple/SP_cStringManager.cpp
#include "compat.h"
#include "SP/cStringManager.h"

////////////////////////////////////////////////////////////
//	SP::cStringManager::StringDetokenizer
//	Returns the mp string detokenizer.
//
//	OUTPUT:		mpStringDetokenizer
////////////////////////////////////////////////////////////
// SP_cStringManager_StringDetokenizer @0x28 (App1_named.c:1714542, offset+name verified vs header)
SP::cStringDetokenizer * SP::cStringManager::StringDetokenizer()
{
    return mpStringDetokenizer;
}
