#include "compat.h"
#include "EA/Audio/PrimitiveTuning.h"
// EA_Audio_PrimitiveTuning_SetDirty @0x384 (App1_named.c:2722829, offset+name verified vs header)
void EA::Audio::PrimitiveTuning::SetDirty(bool8 bDirty)
{
    mbDirty = bDirty;
}

