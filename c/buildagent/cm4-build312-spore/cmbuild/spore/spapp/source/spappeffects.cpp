// Sources: src/auto/simple/SP_cDistributeLocations.cpp
#include "compat.h"
#include "SP/cDistributeLocations.h"

////////////////////////////////////////////////////////////
//	SP::cDistributeLocations::SetMessageID
//	Sets the message ID.
//
//	INPUT:		messageID - new value of mMessageID
////////////////////////////////////////////////////////////
// SP_cDistributeLocations_SetMessageID @0x18 (App1_named.c:1630361, offset+name verified vs header)
void SP::cDistributeLocations::SetMessageID(unsigned int messageID)
{
    mMessageID = messageID;
}
