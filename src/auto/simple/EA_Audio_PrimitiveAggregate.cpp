#include "compat.h"
#include "EA/Audio/PrimitiveAggregate.h"
// EA_Audio_PrimitiveAggregate_SetDirty @0x60 (App1_named.c:2751020, offset+name verified vs header)
void EA::Audio::PrimitiveAggregate::SetDirty(bool8 bDirty)
{
    mbDirty = bDirty;
}

// EA_Audio_PrimitiveAggregate_SetMethod @0x64 (App1_named.c:2751059, offset+name verified vs header)
void EA::Audio::PrimitiveAggregate::SetMethod(unsigned int method)
{
    mMethod = method;
}

