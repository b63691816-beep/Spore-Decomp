#include "compat.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "rw/movie/AudioDecoder_Snd9.h"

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

