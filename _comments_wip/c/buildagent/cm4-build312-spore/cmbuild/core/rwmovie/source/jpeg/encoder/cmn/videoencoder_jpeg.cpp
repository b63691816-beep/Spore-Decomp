// ==== from src/auto/typed/rw_movie_VideoEncoder_Jpeg.cpp ====
#include "compat.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "rw/movie/VideoEncoder_Jpeg.h"

////////////////////////////////////////////////////////////
//	rw::movie::VideoEncoder_Jpeg::Shutdown
//	(description pending)
////////////////////////////////////////////////////////////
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


// ==== from src/auto/typed/rw_movie_VideoEncoder_Jpeg__repo_names.cpp ====
#include "compat.h"
#include "rw/movie/VideoEncoder_Jpeg.h"

////////////////////////////////////////////////////////////
//	rw::movie::VideoEncoder_Jpeg::SetWidth
//	Sets the width.
//
//	INPUT:		param_1 - new value of mWidth
////////////////////////////////////////////////////////////
// FUN_009879d0 (SporeApp(V2).c:887526, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void rw::movie::VideoEncoder_Jpeg::SetWidth(unsigned int param_1)
{
  mWidth = param_1;
  return;
}


