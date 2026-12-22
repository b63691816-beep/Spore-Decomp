// Sources: src/verified/decomp/SP_cSPEditorHandBadnessCalculator__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cSPEditorHandBadnessCalculator.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorHandBadnessCalculator::AsInterface
//	Returns this for the interface ids 0xEE3F516E and
//	0x0212D6EB, otherwise 0.
//
//	INPUT:		typeID - EA::COM::InterfaceId
//	OUTPUT:		void *
////////////////////////////////////////////////////////////
// FUN_005a8e10 (spore-decomp src/game/SPEditors/SPEditorHandBadnessCalculator.cpp, name SP::cSPEditorHandBadnessCalculator::AsInterface, byte-exact)
void * SP::cSPEditorHandBadnessCalculator::AsInterface(EA::COM::InterfaceId typeID) 
{
    void* result = this;
    if (typeID != 0xee3f516e && typeID != 0x212d6eb)
        result = 0;
    return result;
}
