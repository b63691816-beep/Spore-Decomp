// Sources: src/verified/decomp/SP_Audio_cEventModifierPrimitiveSurfaceType__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/Audio/Command.h"
#include "SP/Audio/cEventModifierPrimitiveSurfaceType.h"

////////////////////////////////////////////////////////////
//	SP::Audio::cEventModifierPrimitiveSurfaceType::ModifyEvent
//	Appends the surface suffix for property 0x039FA376 of
//	the command to pDst, _dirt for unknown values. Does
//	nothing without the property.
//
//	INPUT:		pCmd - EA::Audio::Command *
//			a2 - unsigned int
//			pDst - char *
//			nCapacity - int
////////////////////////////////////////////////////////////
// FUN_00a3b9a0 (spore-decomp src/game/SPAudio/SPAudioEventModifierPrimitiveSurfaceType.cpp, name SP::Audio::cEventModifierPrimitiveSurfaceType::ModifyEvent, byte-exact)
void SP::Audio::cEventModifierPrimitiveSurfaceType::ModifyEvent(EA::Audio::Command * pCmd, unsigned int a2, char * pDst, int nCapacity) 
{
    uint32 v = 0;
    if (!pCmd->GetUint32(0x39fa376u, &v)) return;
    switch (v) {
    case 1u:           Append(pDst, nCapacity, (char*)"_wade", false);   return;
    case 2u:           Append(pDst, nCapacity, (char*)"_splash", false); return;
    case 3u:           Append(pDst, nCapacity, (char*)"_grass", false);  return;
    case 4u:           Append(pDst, nCapacity, (char*)"_ice", false);    return;
    case 5u:           Append(pDst, nCapacity, (char*)"_lava", false);   return;
    case 0x2fe99727u:  Append(pDst, nCapacity, (char*)"_sand", false);   return;
    case 0x7aab588au:  Append(pDst, nCapacity, (char*)"_wood", false);   return;
    case 0x7fd0653au:  Append(pDst, nCapacity, (char*)"_rock", false);   return;
    case 0x920790dfu:  Append(pDst, nCapacity, (char*)"_glass", false);  return;
    case 0x9375c65eu:  Append(pDst, nCapacity, (char*)"_metal", false);  return;
    default:           Append(pDst, nCapacity, (char*)"_dirt", false);   return;
    }
}
