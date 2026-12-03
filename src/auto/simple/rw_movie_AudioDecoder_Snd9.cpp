#include "compat.h"
#include "rw/movie/AudioDecoder_Snd9.h"
// rw_movie_AudioDecoder_Snd9_GetSndStrmHandle @0x14 (App1_named.c:3001092, offset+name verified vs header)
int rw::movie::AudioDecoder_Snd9::GetSndStrmHandle()
{
    return mStrmTapSndstreamHandle;
}

// rw_movie_AudioDecoder_Snd9_GetSndRequestHandle @0x18 (App1_named.c:3001100, offset+name verified vs header)
int rw::movie::AudioDecoder_Snd9::GetSndRequestHandle()
{
    return mSndRequestHandle;
}

