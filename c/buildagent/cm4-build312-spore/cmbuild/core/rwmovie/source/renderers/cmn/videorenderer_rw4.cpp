// Sources: src/auto/simple/rw_movie_VideoRenderer_Rw4.cpp
#include "compat.h"
#include "rw/movie/VideoRenderer_Rw4.h"

////////////////////////////////////////////////////////////
//	rw::movie::VideoRenderer_Rw4::SetCompiledState
//	Sets the IM compiled state.
//
//	INPUT:		value - new value of mIMCompiledState
////////////////////////////////////////////////////////////
// rw_movie_VideoRenderer_Rw4_SetCompiledState @0xc (App1_named.c:3000249, offset+name verified vs header)
void rw::movie::VideoRenderer_Rw4::SetCompiledState(rw::graphics::CompiledState * value)
{
    mIMCompiledState = value;
}
