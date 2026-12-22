// ==== from src/auto/typed/rw_movie_VideoRenderable.cpp ====
#include "compat.h"
#include "rw/movie/VideoRenderable.h"

////////////////////////////////////////////////////////////
//	rw::movie::VideoRenderable::DecrementUseCount
//	(description pending)
////////////////////////////////////////////////////////////
// rw_movie_VideoRenderable_DecrementUseCount (SporeApp(V2).c:1874363, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::VideoRenderable::DecrementUseCount()
{
  mUseCount = mUseCount + -1;
  return;
}


