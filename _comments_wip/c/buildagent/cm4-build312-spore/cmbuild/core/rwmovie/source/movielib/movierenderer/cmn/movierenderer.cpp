// ==== from src/auto/typed/rw_movie_MovieRenderer.cpp ====
#include "compat.h"
#include "rw/movie/MovieRenderer.h"

////////////////////////////////////////////////////////////
//	rw::movie::MovieRenderer::SetVideoRenderer
//	(description pending)
//
//	INPUT:		param_1 - rw::movie::IVideoRenderer *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieRenderer_SetVideoRenderer (SporeApp(V2).c:1872922, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieRenderer::SetVideoRenderer(rw::movie::IVideoRenderer * param_1)
{
  if (mState == 0) {
    mVideoRenderer = param_1;
  }
  return;
}


// ==== from src/auto/typed/rw_movie_MovieRenderer__dump_match.cpp ====
#include "compat.h"
#include "rw/movie/MovieRenderer.h"

////////////////////////////////////////////////////////////
//	rw::movie::MovieRenderer::GetVideoAudioDelay
//	(description pending)
//
//	OUTPUT:		float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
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


