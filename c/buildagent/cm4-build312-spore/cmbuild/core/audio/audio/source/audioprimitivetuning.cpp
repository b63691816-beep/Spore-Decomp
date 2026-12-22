// Sources: src/auto/simple/EA_Audio_PrimitiveTuning.cpp
#include "compat.h"
#include "EA/Audio/PrimitiveTuning.h"

////////////////////////////////////////////////////////////
//	EA::Audio::PrimitiveTuning::SetDirty
//	Sets the mb dirty.
//
//	INPUT:		bDirty - new value of mbDirty
////////////////////////////////////////////////////////////
// EA_Audio_PrimitiveTuning_SetDirty @0x384 (App1_named.c:2722829, offset+name verified vs header)
void EA::Audio::PrimitiveTuning::SetDirty(bool8 bDirty)
{
    mbDirty = bDirty;
}
