// Sources: src/auto/simple/EA_Swarm_cVisualEffect.cpp, src/verified/decomp/EA_Swarm_cVisualEffect__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/Swarm/cVisualEffect.h"

////////////////////////////////////////////////////////////
//	EA::Swarm::cVisualEffect::SetSeed
//	Sets the seed.
//
//	INPUT:		seed - new value of mSeed
////////////////////////////////////////////////////////////
// EA_Swarm_cVisualEffect_SetSeed @0x18c (App1_named.c:2902911, offset+name verified vs header)
void EA::Swarm::cVisualEffect::SetSeed(unsigned int seed)
{
    mSeed = seed;
}

////////////////////////////////////////////////////////////
//	EA::Swarm::cVisualEffect::Release
//	Decrements the reference count at +0x10 and destroys the
//	object when it reaches 0. Returns the new count.
//
//	OUTPUT:		int
//	WARNINGS:	the decrement is not atomic
////////////////////////////////////////////////////////////
// FUN_00a81d80 (spore-decomp src/game/Swarm/VisualEffect.cpp, name EA::Swarm::cVisualEffect::Release, byte-exact)
int EA::Swarm::cVisualEffect::Release() 
{
    if (--*(int*)((char*)this + 0x10) > 0)
        return *(int*)((char*)this + 0x10);
    ((void(__thiscall*)(char*, int))(*(void***)((char*)this + 8))[0])((char*)this + 8, 1);
    return 0;
}
