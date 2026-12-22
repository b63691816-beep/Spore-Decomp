// Sources: src/auto/simple/EA_Audio_ResourceConfiguration.cpp
#include "compat.h"
#include "EA/Audio/ResourceConfiguration.h"

////////////////////////////////////////////////////////////
//	EA::Audio::ResourceConfiguration::GetLocalPropertiesOnly
//	Sets the mb get local properties only.
//
//	INPUT:		bGetLocalPropertiesOnly - new value of mbGetLocalPropertiesOnly
////////////////////////////////////////////////////////////
// EA_Audio_ResourceConfiguration_GetLocalPropertiesOnly @0x20 (App1_named.c:2744718, offset+name verified vs header)
void EA::Audio::ResourceConfiguration::GetLocalPropertiesOnly(bool8 bGetLocalPropertiesOnly)
{
    mbGetLocalPropertiesOnly = bGetLocalPropertiesOnly;
}
