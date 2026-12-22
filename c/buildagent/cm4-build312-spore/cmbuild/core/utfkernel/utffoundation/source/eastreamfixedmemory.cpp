// Sources: src/verified/decomp/EA_IO_FixedMemoryStream__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/IO/FixedMemoryStream.h"

////////////////////////////////////////////////////////////
//	EA::IO::FixedMemoryStream::Release
//	Drops a reference and deletes the stream when it was the
//	last one.
//
//	OUTPUT:		int
////////////////////////////////////////////////////////////
// FUN_0093b8b0 (spore-decomp src/game/UTFSpore_Win32/_at_00930000.cpp, name EA::IO::FixedMemoryStream::Release, byte-exact)
int EA::IO::FixedMemoryStream::Release() 
{
    if (mnRefCount > 1) {
        int n = mnRefCount - 1;
        mnRefCount = n;
        return n;
    }
    delete this;
    return 0;
}

////////////////////////////////////////////////////////////
//	EA::IO::FixedMemoryStream::SetSize
//	Sets the size and clamps the position to it. Returns
//	false when size exceeds the capacity.
//
//	INPUT:		size - unsigned int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0093b900 (spore-decomp src/game/UTFSpore_Win32/EAStreamfixedmemory.cpp, name EA::IO::FixedMemoryStream::SetSize, byte-exact)
bool8 EA::IO::FixedMemoryStream::SetSize(unsigned int size) 
{
    if (size <= mnCapacity) {
        mnSize = size;
        if (mnPosition > size)
            mnPosition = size;
        return true;
    }
    return false;
}

////////////////////////////////////////////////////////////
//	EA::IO::FixedMemoryStream::SetPosition
//	Moves the position relative to the begin, current
//	position or end. Clamps to the size and returns false
//	when past it.
//
//	INPUT:		distance - long
//			type - EA::IO::PositionType
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0093b950 (spore-decomp src/game/UTFSpore_Win32/EAStreamfixedmemory.cpp, name EA::IO::FixedMemoryStream::SetPosition, byte-exact)
bool8 EA::IO::FixedMemoryStream::SetPosition(long distance, EA::IO::PositionType type) 
{
    switch (type) {
    case 0:
        mnPosition = distance;
        break;
    case 1:
        mnPosition += distance;
        break;
    case 2:
        mnPosition = distance + mnSize;
        break;
    }
    if (mnPosition > mnSize) {
        mnPosition = mnSize;
        return false;
    }
    return true;
}
