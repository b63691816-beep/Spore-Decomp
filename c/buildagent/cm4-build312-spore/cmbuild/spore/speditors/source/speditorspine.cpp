// Sources: src/auto/simple/SP_cSPEditorSpine.cpp, src/auto/typed/SP_cSPEditorSpine__repo_names.cpp
#include "compat.h"
#include "SP/cSPEditorSpine.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorSpine::SetVertebraHalfWidth
//	Sets the vertebra half width.
//
//	INPUT:		halfWidth - new value of mVertebraHalfWidth
////////////////////////////////////////////////////////////
// SP_cSPEditorSpine_SetVertebraHalfWidth @0x120 (App1_named.c:1374741, offset+name verified vs header)
void SP::cSPEditorSpine::SetVertebraHalfWidth(float halfWidth)
{
    mVertebraHalfWidth = halfWidth;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorSpine::CalcAngleLimitsBetweenBlocks
//	Computes the hinge angle limit between two blocks: the
//	average of param_1 and param_2 divided by
//	mSpineHingeMinFlexFactor and clamped to 0..1 blends from
//	the maximum (0) to the minimum (1) angle. param_3 and
//	param_4 receive it scaled by mSpineChainDamping and
//	mSpineHingeAngularLimitsTauFactor.
//
//	INPUT:		param_1 - float
//			param_2 - float
//			param_3 - float *
//			param_4 - float *
//	WARNINGS:	decompiler-named parameters/locals still present
//			mSpineHingeMinFlexFactor is not checked
//			for zero
////////////////////////////////////////////////////////////
// FUN_005cd870 (SporeApp(V2).c:227451, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPEditorSpine::CalcAngleLimitsBetweenBlocks(float param_1, float param_2, float * param_3, float * param_4)
{
    float fVar1;
    
    fVar1 = ((param_1 + param_2) * 0.5) / mSpineHingeMinFlexFactor;
    if (fVar1 <= 0.0) {
        fVar1 = 0.0;
    }
    if (1.0 <= fVar1) {
        fVar1 = 1.0;
    }
    fVar1 = (mSpineHingeMaxAngleLimit - mSpineHingeMinAngleLimit) * (1.0 - fVar1) +
                    mSpineHingeMinAngleLimit;
    *param_3 = mSpineChainDamping * fVar1;
    *param_4 = mSpineHingeAngularLimitsTauFactor * fVar1;
    return;
}
