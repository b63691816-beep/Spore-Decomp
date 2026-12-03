#include "compat.h"
#include "rw/movie/AudioEncoder_Pcm.h"

// rw_movie_AudioEncoder_Pcm_GetBitsPerSecond (SporeApp(V2).c:1870113, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::movie::AudioEncoder_Pcm::GetBitsPerSecond()
{
  int iVar1;
  
  iVar1 = GetBitsPerSample();
  return iVar1 * ((int)mNumChannels) * ((int)mSamplesPerSecond);
}

