// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/IO/StreamBuffer.h"

// FUN_0093b300 (spore-decomp src/game/UTFSpore_Win32/EAStreamBuffer.cpp, name EA::IO::StreamBuffer::Flush, byte-exact)
bool8 EA::IO::StreamBuffer::Flush() 
{
    if (mpStream != 0)
        return FlushWriteBuffer();
    return false;
}
