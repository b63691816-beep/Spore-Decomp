// Sources: src/verified/decomp/EA_Sockets_Socket__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/Sockets/Socket.h"

////////////////////////////////////////////////////////////
//	EA::Sockets::Socket::SetStyle
//	Stores the three socket style values and returns true.
//
//	INPUT:		a - int
//			b - int
//			c - int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0094d500 (spore-decomp src/game/UTFSpore_Win32/Socket_imp.cpp, name EA::Sockets::Socket::SetStyle, byte-exact)
bool8 EA::Sockets::Socket::SetStyle(int a, int b, int c) 
{
    *(int*)((char*)this + 0x40) = a;
    *(int*)((char*)this + 0x44) = b;
    *(int*)((char*)this + 0x48) = c;
    return true;
}
