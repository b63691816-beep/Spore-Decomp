// Sources: src/verified/decomp/SP_cSPToolStrategy__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cSPToolStrategy.h"

////////////////////////////////////////////////////////////
//	SP::cSPToolStrategy::AdjustCost
//	Always returns cost.
//
//	OUTPUT:		cost
////////////////////////////////////////////////////////////
// FUN_010937e0 (spore-decomp src/game/Havok/_at_01090000.cpp, name SP::cSPToolStrategy::AdjustCost, byte-exact)
int SP::cSPToolStrategy::AdjustCost(const int cost) 
{
	return cost;
}
