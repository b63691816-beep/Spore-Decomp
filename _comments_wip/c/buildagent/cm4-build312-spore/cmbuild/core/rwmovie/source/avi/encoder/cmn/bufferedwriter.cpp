// ==== from src/auto/simple/rw_movie_BufferedWriter.cpp ====
#include "compat.h"
#include "rw/movie/BufferedWriter.h"
////////////////////////////////////////////////////////////
//	rw::movie::BufferedWriter::GetBuffer
//	Returns the buffer.
//
//	OUTPUT:		mBuffer
////////////////////////////////////////////////////////////
// rw_movie_BufferedWriter_GetBuffer @0x8 (App1_named.c:3002760, offset+name verified vs header)
unsigned char * rw::movie::BufferedWriter::GetBuffer()
{
    return mBuffer;
}


// ==== from src/auto/typed/rw_movie_BufferedWriter.cpp ====
#include "compat.h"
#include "rw/movie/BufferedWriter.h"

////////////////////////////////////////////////////////////
//	rw::movie::BufferedWriter::SetBuffer
//	(description pending)
//
//	INPUT:		param_1 - unsigned char *
//			param_2 - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_movie_BufferedWriter_SetBuffer (SporeApp(V2).c:1870431, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::BufferedWriter::SetBuffer(unsigned char * param_1, unsigned int param_2)
{
  mBuffer = param_1;
  mBufferSize = param_2;
  mBufferPos = 0;
  return;
}


