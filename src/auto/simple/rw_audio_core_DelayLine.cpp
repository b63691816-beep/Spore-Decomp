#include "compat.h"
#include "rw/audio/core/DelayLine.h"
// rw_audio_core_DelayLine_SetFilter @0x4 (App1_named.c:2952284, offset+name verified vs header)
void rw::audio::core::DelayLine::SetFilter(rw::audio::core::IFilter * value)
{
    mpFilter = value;
}

