// Sources: src/verified/decomp/SP_cGameCinematicsAppMode__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/cGameCinematicsAppMode.h"

////////////////////////////////////////////////////////////
//	SP::cGameCinematicsAppMode::AsInterface
//	Returns this for the interface ids 0xAE9CB0FA,
//	0xEE3F516E and 0x2F009DD0, otherwise 0.
//
//	INPUT:		id - EA::COM::InterfaceId
//	OUTPUT:		void *
////////////////////////////////////////////////////////////
// FUN_00eb2440 (spore-decomp src/game/SPGonzago/SPGameCinematics.cpp, name SP::cGameCinematicsAppMode::AsInterface, byte-exact)
void * SP::cGameCinematicsAppMode::AsInterface(EA::COM::InterfaceId id) 
{
    if (id != (int)0xae9cb0fa && id != (int)0xee3f516e && id != 0x2f009dd0)
        return 0;
    char* pOwner = (char*)this - 4;
    return pOwner ? (void*)this : 0;
}
