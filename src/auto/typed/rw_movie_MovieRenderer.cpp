#include "compat.h"
#include "rw/movie/MovieRenderer.h"

// rw_movie_MovieRenderer_SetVideoRenderer (SporeApp(V2).c:1872922, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieRenderer::SetVideoRenderer(rw::movie::IVideoRenderer * param_1)
{
  if (mState == 0) {
    mVideoRenderer = param_1;
  }
  return;
}

