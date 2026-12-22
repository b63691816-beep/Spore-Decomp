// Sources: src/auto/typed/SP_cSPAssetData.cpp
#include "compat.h"
#include "SP/cSPAssetData.h"

////////////////////////////////////////////////////////////
//	SP::cSPAssetData::Init
//	Sets mResourceKey from assetData: from the object in its
//	fourth word when that is set, otherwise from its first
//	three words.
//
//	INPUT:		assetData - const SP::sAssetData *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// SP_cSPAssetData_Init (SporeApp(V2).c:303554, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPAssetData::Init(const SP::sAssetData * assetData)
{
    undefined4 * param_1 = (undefined4 *)assetData;
    if (param_1[3] != 0) {
        mResourceKey.mType = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 4);
        mResourceKey.mInstance = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 8);
        mResourceKey.mGroup = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 0xc);
        return;
    }
    mResourceKey.mInstance = *param_1;
    mResourceKey.mType = param_1[1];
    mResourceKey.mGroup = param_1[2];
    return;
}
