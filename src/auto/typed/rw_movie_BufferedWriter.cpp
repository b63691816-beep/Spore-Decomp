#include "compat.h"
#include "rw/movie/BufferedWriter.h"

// rw_movie_BufferedWriter_SetBuffer (SporeApp(V2).c:1870431, name via by_body, retail body typed by App1.pdb layout)
void rw::movie::BufferedWriter::SetBuffer(unsigned char * param_1, unsigned int param_2)
{
  mBuffer = param_1;
  mBufferSize = param_2;
  mBufferPos = 0;
  return;
}

