// ==== from src/verified/decomp/SP_cGameData__spore_decomp.cpp ====
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cGameData.h"

// FUN_00b183e0 (spore-decomp src/game/SPGonzago/SPGameData.cpp, name SP::cGameData::WriteSerializableObjectCheck, byte-exact)
bool8 SP::cGameData::WriteSerializableObjectCheck() 
{
  return (*(unsigned char*)((char*)this + 0x21)) == 0;
}

