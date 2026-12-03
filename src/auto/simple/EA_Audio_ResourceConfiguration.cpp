#include "compat.h"
#include "EA/Audio/ResourceConfiguration.h"
// EA_Audio_ResourceConfiguration_GetLocalPropertiesOnly @0x20 (App1_named.c:2744718, offset+name verified vs header)
void EA::Audio::ResourceConfiguration::GetLocalPropertiesOnly(bool8 bGetLocalPropertiesOnly)
{
    mbGetLocalPropertiesOnly = bGetLocalPropertiesOnly;
}

