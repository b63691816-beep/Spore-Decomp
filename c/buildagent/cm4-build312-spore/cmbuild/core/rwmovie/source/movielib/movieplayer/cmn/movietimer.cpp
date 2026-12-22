// Sources: src/auto/simple/rw_movie_MovieTimer.cpp
#include "compat.h"
#include "rw/movie/MovieTimer.h"

////////////////////////////////////////////////////////////
//	rw::movie::MovieTimer::SetAudioRenderer
//	Sets the audio renderer.
//
//	INPUT:		value - new value of mAudioRenderer
////////////////////////////////////////////////////////////
// rw_movie_MovieTimer_SetAudioRenderer @0x8 (App1_named.c:3001417, offset+name verified vs header)
void rw::movie::MovieTimer::SetAudioRenderer(rw::movie::IAudioRenderer * value)
{
    mAudioRenderer = value;
}
