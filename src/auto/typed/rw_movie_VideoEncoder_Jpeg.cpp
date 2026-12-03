#include "compat.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "rw/movie/VideoEncoder_Jpeg.h"

// rw_movie_VideoEncoder_Jpeg_Shutdown (SporeApp(V2).c:1874199, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::VideoEncoder_Jpeg::Shutdown()
{
  if ((mEncodeBuffer != 0) && (mAllocator != 0)) {
    mAllocator->Free((void *)(((int)mEncodeBuffer)), 0);
    mEncodeBuffer = 0;
    mEncodeBufferSize = 0;
  }
  return;
}

