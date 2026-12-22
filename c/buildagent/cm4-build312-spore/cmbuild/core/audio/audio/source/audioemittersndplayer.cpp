// Sources: src/auto/simple/EA_Audio_EmitterSndPlayer.cpp
#include "compat.h"
#include "EA/Audio/EmitterSndPlayer.h"

////////////////////////////////////////////////////////////
//	EA::Audio::EmitterSndPlayer::SetId
//	Sets the id.
//
//	INPUT:		id - new value of mId
////////////////////////////////////////////////////////////
// EA_Audio_EmitterSndPlayer_SetId @0xd00 (App1_named.c:2731089, offset+name verified vs header)
void EA::Audio::EmitterSndPlayer::SetId(unsigned int id)
{
    mId = id;
}
