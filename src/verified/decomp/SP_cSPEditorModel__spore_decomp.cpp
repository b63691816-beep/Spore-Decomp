// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "cSPVector3.h"

// FUN_004abbc0 (spore-decomp src/game/SPBake/SPEditorManipulationUtilities.cpp, name SP::cSPEditorModel::GetNearestBlockPointToPoint, byte-exact)
cSPVector3 SP::cSPEditorModel::GetNearestBlockPointToPoint(cSPVector3 point, SP::cSPEditorBlock * ignoreBlock, bool8 usePositions, bool8 flatten, cSPVector3 axis) 
{
    return GetBestBlockPointBasedOnDistance(point, ignoreBlock, axis, true, usePositions, flatten, true);
}
