// Sources: src/auto/simple/rw_audio_core_System.cpp
#include "compat.h"
#include "rw/audio/core/System.h"

////////////////////////////////////////////////////////////
//	rw::audio::core::System::GetCommandTimeStamp
//	Returns the command time stamp.
//
//	OUTPUT:		mCommandTimeStamp
////////////////////////////////////////////////////////////
// rw_audio_core_System_GetCommandTimeStamp @0xe0 (App1_named.c:2730972, offset+name verified vs header)
unsigned int rw::audio::core::System::GetCommandTimeStamp()
{
    return mCommandTimeStamp;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::System::GetSampleRate
//	Returns the sample rate.
//
//	OUTPUT:		mSampleRate
////////////////////////////////////////////////////////////
// rw_audio_core_System_GetSampleRate @0xc0 (SporeApp(V2).c:1322253, FUN_00c37460 via by_body, offset+name verified vs header)
float rw::audio::core::System::GetSampleRate()
{
    return mSampleRate;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::System::GetThreadPriority
//	Returns the thread priority.
//
//	OUTPUT:		mThreadPriority
////////////////////////////////////////////////////////////
// GetThreadPriority_4c08ac @0xe8 (SporeApp(V2).c:1440177, FUN_00cf74f0 via by_body, offset+name verified vs header)
int rw::audio::core::System::GetThreadPriority()
{
    return mThreadPriority;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::System::GetThreadStackSize
//	Returns the thread stack size.
//
//	OUTPUT:		mThreadStackSize
////////////////////////////////////////////////////////////
// GetThreadStackSize @0xec (SporeApp(V2).c:1440185, FUN_00cf7500 via by_body, offset+name verified vs header)
unsigned int rw::audio::core::System::GetThreadStackSize()
{
    return mThreadStackSize;
}
