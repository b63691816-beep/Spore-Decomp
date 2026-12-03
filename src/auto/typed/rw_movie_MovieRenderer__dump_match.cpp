#include "compat.h"
#include "rw/movie/MovieRenderer.h"

// FUN_00fcbe60 (SporeApp(V2).c:1872998, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
float rw::movie::MovieRenderer::GetVideoAudioDelay()
{
  switch(((undefined4)mState)) {
  default:
    return (double)0;
  case 1:
  case 2:
    return (double)mVideoAudioDelay;
  }
}

