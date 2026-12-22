// Sources: src/auto/typed/EA_IO_StreamBuffer__dump_match.cpp, src/verified/decomp/EA_IO_StreamBuffer__spore_decomp.cpp, src/auto/link_stubs/stub_EA_IO_StreamBuffer.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamBuffer.h"

////////////////////////////////////////////////////////////
//	EA::IO::StreamBuffer::GetSize
//	Size of the stream including data still in the write
//	buffer, or 0xFFFFFFFF without a stream.
//
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0093ae80 (SporeApp(V2).c:842396, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
unsigned int EA::IO::StreamBuffer::GetSize()
{
  uint uVar1;
  
  if (mpStream == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = mpStream->GetSize();
    if (((uVar1 != 0xffffffff) && (mnWriteBufferUsed != 0)) &&
       (uVar1 < mnPositionExternal)) {
      return mnPositionExternal;
    }
  }
  return uVar1;
}

////////////////////////////////////////////////////////////
//	EA::IO::StreamBuffer::Flush
//	Flushes the write buffer. Returns false without a
//	stream.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0093b300 (spore-decomp src/game/UTFSpore_Win32/EAStreamBuffer.cpp, name EA::IO::StreamBuffer::Flush, byte-exact)
bool8 EA::IO::StreamBuffer::Flush() 
{
    if (mpStream != 0)
        return FlushWriteBuffer();
    return false;
}

////////////////////////////////////////////////////////////
//	EA::IO::StreamBuffer::FlushWriteBuffer
//	Writes the buffered data to the stream. On failure the
//	position is re-read from the stream.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// spore-decomp src/game/UTFSpore_Win32/EAStreamBuffer.cpp (FUN_0093af00), byte-exact per upstream
bool8 EA::IO::StreamBuffer::FlushWriteBuffer()
{
    bool8 result = true;
    if (mnWriteBufferUsed != 0) {
        if (mpStream->Write(mpWriteBuffer, mnWriteBufferUsed) != 0) {
            mnPositionInternal += mnWriteBufferUsed;
            mnWriteBufferStartPosition = mnPositionInternal;
            mnWriteBufferUsed = 0;
        } else {
            unsigned int position = mpStream->GetPosition(0);
            mnPositionInternal = position;
            mnWriteBufferStartPosition = position;
            mnWriteBufferUsed = 0;
            result = false;
        }
    }
    return result;
}
