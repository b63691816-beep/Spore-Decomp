// Sources: src/auto/simple/EA_Audio_PrimitiveRegister.cpp
#include "compat.h"
#include "EA/Audio/PrimitiveRegister.h"

////////////////////////////////////////////////////////////
//	EA::Audio::PrimitiveRegister::SetDirty
//	Sets the mb dirty.
//
//	INPUT:		bDirty - new value of mbDirty
////////////////////////////////////////////////////////////
// EA_Audio_PrimitiveRegister_SetDirty @0x1c (App1_named.c:2747885, offset+name verified vs header)
void EA::Audio::PrimitiveRegister::SetDirty(bool8 bDirty)
{
    mbDirty = bDirty;
}
