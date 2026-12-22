// Sources: src/auto/simple/EA_ArgScript_cParser.cpp
#include "compat.h"
#include "EA/ArgScript/cParser.h"

////////////////////////////////////////////////////////////
//	EA::ArgScript::cParser::SetState
//	Sets the state.
//
//	INPUT:		state - new value of mState
////////////////////////////////////////////////////////////
// EA_ArgScript_cParser_SetState @0x28 (App1_named.c:2203728, offset+name verified vs header)
void EA::ArgScript::cParser::SetState(EA::ArgScript::cState * state)
{
    mState = state;
}
