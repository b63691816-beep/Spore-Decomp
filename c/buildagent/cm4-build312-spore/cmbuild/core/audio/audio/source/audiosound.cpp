// Sources: src/auto/simple/EA_Audio_Sound.cpp
#include "compat.h"
#include "EA/Audio/Sound.h"

////////////////////////////////////////////////////////////
//	EA::Audio::Sound::Priority
//	Returns the priority.
//
//	OUTPUT:		mPriority
////////////////////////////////////////////////////////////
// Priority @0x6c (SporeApp(V2).c:998726, FUN_00a34ed0 via by_body, offset+name verified vs header)
float EA::Audio::Sound::Priority()
{
    return mPriority;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Sound::Codec
//	Returns the codec.
//
//	OUTPUT:		mCodec
////////////////////////////////////////////////////////////
// Codec @0x698 (SporeApp(V2).c:1255596, FUN_00bce3d0 via by_body, offset+name verified vs header)
unsigned int EA::Audio::Sound::Codec()
{
    return mCodec;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Sound::Type
//	Returns the type.
//
//	OUTPUT:		mType
////////////////////////////////////////////////////////////
// Type_3ce700 @0x69c (SporeApp(V2).c:1255604, FUN_00bce3e0 via by_body, offset+name verified vs header)
unsigned int EA::Audio::Sound::Type()
{
    return mType;
}
