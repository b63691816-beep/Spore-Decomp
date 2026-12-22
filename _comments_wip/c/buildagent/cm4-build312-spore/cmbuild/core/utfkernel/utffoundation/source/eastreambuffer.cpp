// ==== from src/auto/typed/EA_IO_StreamBuffer__dump_match.cpp ====
#include "compat.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamBuffer.h"

////////////////////////////////////////////////////////////
//	EA::IO::StreamBuffer::GetSize
//	(description pending)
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


// ==== from src/verified/decomp/EA_IO_StreamBuffer__spore_decomp.cpp ====
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/IO/StreamBuffer.h"

////////////////////////////////////////////////////////////
//	EA::IO::StreamBuffer::Flush
//	(description pending)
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

// ==== merged from src/auto/link_stubs/stub_EA_IO_StreamBuffer.cpp ====
// Сгенерировано tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "EA/IO/StreamBuffer.h"

bool8 EA::IO::StreamBuffer::FlushWriteBuffer() { OPENSPORE_STUB_RETURN(bool8, "EA::IO::StreamBuffer::FlushWriteBuffer()"); }
