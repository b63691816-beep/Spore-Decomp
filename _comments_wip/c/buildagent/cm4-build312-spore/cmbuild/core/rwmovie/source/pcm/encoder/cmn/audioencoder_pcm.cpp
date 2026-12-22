// ==== from src/auto/simple/rw_movie_AudioEncoder_Pcm.cpp ====
#include "compat.h"
#include "rw/movie/AudioEncoder_Pcm.h"
////////////////////////////////////////////////////////////
//	rw::movie::AudioEncoder_Pcm::SetSamplesPerSecond
//	Sets the samples per second.
//
//	INPUT:		value - new value of mSamplesPerSecond
////////////////////////////////////////////////////////////
// rw_movie_AudioEncoder_Pcm_SetSamplesPerSecond @0x18 (App1_named.c:2998534, offset+name verified vs header)
void rw::movie::AudioEncoder_Pcm::SetSamplesPerSecond(unsigned int value)
{
    mSamplesPerSecond = value;
}

////////////////////////////////////////////////////////////
//	rw::movie::AudioEncoder_Pcm::SetNumChannels
//	Sets the num channels.
//
//	INPUT:		value - new value of mNumChannels
////////////////////////////////////////////////////////////
// rw_movie_AudioEncoder_Pcm_SetNumChannels @0x1c (App1_named.c:2998543, offset+name verified vs header)
void rw::movie::AudioEncoder_Pcm::SetNumChannels(unsigned int value)
{
    mNumChannels = value;
}


// ==== from src/auto/typed/rw_movie_AudioEncoder_Pcm.cpp ====
#include "compat.h"
#include "rw/movie/AudioEncoder_Pcm.h"

////////////////////////////////////////////////////////////
//	rw::movie::AudioEncoder_Pcm::GetBitsPerSecond
//	(description pending)
//
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_AudioEncoder_Pcm_GetBitsPerSecond (SporeApp(V2).c:1870113, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::movie::AudioEncoder_Pcm::GetBitsPerSecond()
{
  int iVar1;
  
  iVar1 = GetBitsPerSample();
  return iVar1 * ((int)mNumChannels) * ((int)mSamplesPerSecond);
}


