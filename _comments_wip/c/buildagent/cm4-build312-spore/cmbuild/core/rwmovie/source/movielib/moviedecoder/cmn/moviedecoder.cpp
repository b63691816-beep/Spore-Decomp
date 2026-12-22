// ==== from src/auto/typed/rw_movie_MovieDecoder.cpp ====
#include "compat.h"
#include "rw/movie/MovieDecoder.h"

////////////////////////////////////////////////////////////
//	rw::movie::MovieDecoder::SetVideoDecoder
//	(description pending)
//
//	INPUT:		param_1 - rw::movie::IVideoDecoder *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieDecoder_SetVideoDecoder (SporeApp(V2).c:1871037, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieDecoder::SetVideoDecoder(rw::movie::IVideoDecoder * param_1)
{
  if (mState == 0) {
    mVideoDecoder = param_1;
  }
  return;
}

////////////////////////////////////////////////////////////
//	rw::movie::MovieDecoder::SetSubtitleDecoder
//	(description pending)
//
//	INPUT:		param_1 - rw::movie::ISubtitleDecoder *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieDecoder_SetSubtitleDecoder (SporeApp(V2).c:1871059, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieDecoder::SetSubtitleDecoder(rw::movie::ISubtitleDecoder * param_1)
{
  if (mState == 0) {
    mSubtitleDecoder = param_1;
  }
  return;
}

////////////////////////////////////////////////////////////
//	rw::movie::MovieDecoder::SetVideoRenderableOperations
//	(description pending)
//
//	INPUT:		param_1 - rw::movie::IVideoRenderableOperations *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieDecoder_SetVideoRenderableOperations (SporeApp(V2).c:1871070, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieDecoder::SetVideoRenderableOperations(rw::movie::IVideoRenderableOperations * param_1)
{
  if (mState == 0) {
    mVideoRenderableOperations = param_1;
  }
  return;
}

////////////////////////////////////////////////////////////
//	rw::movie::MovieDecoder::SetVideoStreamTapHandle
//	(description pending)
//
//	INPUT:		param_1 - rw::core::filesys::Stream *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieDecoder_SetVideoStreamTapHandle (SporeApp(V2).c:1871081, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieDecoder::SetVideoStreamTapHandle(rw::core::filesys::Stream * param_1)
{
  if (mState == 0) {
    mVideoStreamTapHandle = param_1;
  }
  return;
}

////////////////////////////////////////////////////////////
//	rw::movie::MovieDecoder::SetAudioStreamTapHandle
//	(description pending)
//
//	INPUT:		param_1 - rw::core::filesys::Stream *
//			param_2 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieDecoder_SetAudioStreamTapHandle (SporeApp(V2).c:1871092, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieDecoder::SetAudioStreamTapHandle(rw::core::filesys::Stream * param_1, int param_2)
{
  if (mState == 0) {
    mAudioStreamTapHandle = param_1;
    mAudioStreamRequestId = param_2;
  }
  return;
}

////////////////////////////////////////////////////////////
//	rw::movie::MovieDecoder::SetSubtitleStreamTapHandle
//	(description pending)
//
//	INPUT:		param_1 - rw::core::filesys::Stream *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_MovieDecoder_SetSubtitleStreamTapHandle (SporeApp(V2).c:1871104, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::MovieDecoder::SetSubtitleStreamTapHandle(rw::core::filesys::Stream * param_1)
{
  if (mState == 0) {
    mSubtitleStreamTapHandle = param_1;
  }
  return;
}


