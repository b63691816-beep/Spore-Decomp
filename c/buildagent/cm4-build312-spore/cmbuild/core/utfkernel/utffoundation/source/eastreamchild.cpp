// Sources: src/verified/decomp/EA_IO_StreamChild__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/IO/StreamChild.h"

////////////////////////////////////////////////////////////
//	EA::IO::StreamChild::Close
//	Detaches from the parent stream and resets the state.
//	Always returns true.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0093b6a0 (spore-decomp src/game/UTFSpore_Win32/EAStreamChild.cpp, name EA::IO::StreamChild::Close, byte-exact)
bool8 EA::IO::StreamChild::Close() 
{
    if (mnAccessFlags != 0) {
        mnAccessFlags = 0;
        mpStreamParent = 0;
        mnPositionParent = 0;
        mnPosition = 0;
        mnSize = 0;
    }
    return true;
}
