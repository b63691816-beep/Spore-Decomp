// Sources: src/auto/simple/EA_Audio_PrimitiveAggregate.cpp
#include "compat.h"
#include "EA/Audio/PrimitiveAggregate.h"

////////////////////////////////////////////////////////////
//	EA::Audio::PrimitiveAggregate::SetDirty
//	Sets the mb dirty.
//
//	INPUT:		bDirty - new value of mbDirty
////////////////////////////////////////////////////////////
// EA_Audio_PrimitiveAggregate_SetDirty @0x60 (App1_named.c:2751020, offset+name verified vs header)
void EA::Audio::PrimitiveAggregate::SetDirty(bool8 bDirty)
{
    mbDirty = bDirty;
}

////////////////////////////////////////////////////////////
//	EA::Audio::PrimitiveAggregate::SetMethod
//	Sets the method.
//
//	INPUT:		method - new value of mMethod
////////////////////////////////////////////////////////////
// EA_Audio_PrimitiveAggregate_SetMethod @0x64 (App1_named.c:2751059, offset+name verified vs header)
void EA::Audio::PrimitiveAggregate::SetMethod(unsigned int method)
{
    mMethod = method;
}
