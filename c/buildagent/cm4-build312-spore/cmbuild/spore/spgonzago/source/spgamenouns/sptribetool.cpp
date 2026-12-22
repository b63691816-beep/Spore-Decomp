// Sources: src/auto/simple/SP_cTribeTool.cpp
#include "compat.h"
#include "SP/cTribeTool.h"

////////////////////////////////////////////////////////////
//	SP::cTribeTool::SetPartyingAroundFirepit
//	Sets the partying around firepit.
//
//	INPUT:		party - new value of mPartyingAroundFirepit
////////////////////////////////////////////////////////////
// SP_cTribeTool_SetPartyingAroundFirepit @0x17c (App1_named.c:774198, offset+name verified vs header)
void SP::cTribeTool::SetPartyingAroundFirepit(bool8 party)
{
    mPartyingAroundFirepit = party;
}
