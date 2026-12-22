// Sources: src/auto/simple/rw_audio_core_PlugIn.cpp
#include "compat.h"
#include "rw/audio/core/PlugIn.h"

////////////////////////////////////////////////////////////
//	rw::audio::core::PlugIn::GetSystem
//	Returns the mp system use get system accessor.
//
//	OUTPUT:		mpSystemUseGetSystemAccessor
////////////////////////////////////////////////////////////
// rw_audio_core_PlugIn_GetSystem @0x4 (App1_named.c:2740968, offset+name verified vs header)
rw::audio::core::System * rw::audio::core::PlugIn::GetSystem()
{
    return mpSystemUseGetSystemAccessor;
}
