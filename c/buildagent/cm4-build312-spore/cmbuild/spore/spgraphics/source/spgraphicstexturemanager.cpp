// Sources: src/verified/decomp/SP_cTextureManager__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cTextureInstance.h"
#include "SP/cTextureManager.h"

////////////////////////////////////////////////////////////
//	SP::cTextureManager::GetKeyFromTexture
//	Returns the resource key of the texture.
//
//	INPUT:		tex - const SP::cTextureInstance *
//	OUTPUT:		EA::ResourceMan::Key
//	WARNINGS:	a null tex is not handled and will be
//			dereferenced
////////////////////////////////////////////////////////////
// FUN_007a9420 (spore-decomp src/game/SPEngine/SPGraphicsTextureManager.cpp, name SP::cTextureManager::GetKeyFromTexture, byte-exact)
EA::ResourceMan::Key SP::cTextureManager::GetKeyFromTexture(const SP::cTextureInstance * tex) 
{
    SP::cTextureInstanceInternal const* texture = tex
        ? static_cast<SP::cTextureInstanceInternal const*>(tex) : 0;
    return texture->mKey;
}
