// Sources: src/auto/simple/rw_movie_AudioDecoder_Snd9.cpp, src/auto/typed/rw_movie_AudioDecoder_Snd9__dump_match2.cpp
#include "compat.h"
#include "rw/movie/AudioDecoder_Snd9.h"
#include "EA/Allocator/ICoreAllocator.h"

////////////////////////////////////////////////////////////
//	rw::movie::AudioDecoder_Snd9::GetSndStrmHandle
//	Returns the strm tap sndstream handle.
//
//	OUTPUT:		mStrmTapSndstreamHandle
////////////////////////////////////////////////////////////
// rw_movie_AudioDecoder_Snd9_GetSndStrmHandle @0x14 (App1_named.c:3001092, offset+name verified vs header)
int rw::movie::AudioDecoder_Snd9::GetSndStrmHandle()
{
    return mStrmTapSndstreamHandle;
}

////////////////////////////////////////////////////////////
//	rw::movie::AudioDecoder_Snd9::GetSndRequestHandle
//	Returns the snd request handle.
//
//	OUTPUT:		mSndRequestHandle
////////////////////////////////////////////////////////////
// rw_movie_AudioDecoder_Snd9_GetSndRequestHandle @0x18 (App1_named.c:3001100, offset+name verified vs header)
int rw::movie::AudioDecoder_Snd9::GetSndRequestHandle()
{
    return mSndRequestHandle;
}

////////////////////////////////////////////////////////////
//	rw::movie::AudioDecoder_Snd9::Shutdown
//	Closes the tapped sndstream (FUN_01132a10) when there is
//	one and frees the overhead buffer.
//
//	WARNINGS:	calls unrecovered FUN_01132a10
//			FUN_01132a10 is not recovered
////////////////////////////////////////////////////////////
// FUN_00fc7ce0 (SporeApp(V2).c:1870066, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" unsigned int FUN_01132a10(int);
void rw::movie::AudioDecoder_Snd9::Shutdown()
{
    if (-1 < mStrmTapSndstreamHandle) {
        FUN_01132a10((int)(mStrmTapSndstreamHandle));
    }
    if ((mAllocator != 0) && (mStrmTapOverheadBuf != 0)) {
        mAllocator->Free((void *)(((int)mStrmTapOverheadBuf)), 0);
        mStrmTapOverheadBuf = 0;
    }
    return;
}
