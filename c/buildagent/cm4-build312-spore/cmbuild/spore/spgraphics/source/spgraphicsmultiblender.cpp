// Sources: src/auto/typed/SP_cMultiBlender.cpp
#include "compat.h"
#include "SP/cMultiBlender.h"

////////////////////////////////////////////////////////////
//	SP::cMultiBlender::InsertAnimIndex
//	Returns the first animation slot with zero weight. When
//	there is none, appends a slot (weight 1, blending, not
//	animating). Returns -1 when all slots are used.
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
//			a reused slot is not reinitialised here
////////////////////////////////////////////////////////////
// SP_cMultiBlender_InsertAnimIndex (SporeApp(V2).c:512920, name via by_body, retail body typed by App1.pdb layout)
int SP::cMultiBlender::InsertAnimIndex()
{
    int iVar1;
    int iVar2;
    float *pfVar3;
    
    iVar1 = mNumAnims;
    iVar2 = 0;
    if (0 < iVar1) {
        pfVar3 = mWeights;
        do {
            if (*pfVar3 == 0.0) {
                return iVar2;
            }
            iVar2 = iVar2 + 1;
            pfVar3 = pfVar3 + 1;
        } while (iVar2 < iVar1);
    }
    if (iVar1 < mMaxAnims) {
        mNumAnims = iVar1 + 1;
        *(undefined4 *)(((int)mWeights) + iVar1 * 4) = 0x3f800000;
        *(undefined1 *)(iVar1 + ((int)mAnimating)) = 0;
        *(undefined1 *)(iVar1 + ((int)mBlending)) = 1;
        return iVar1;
    }
    return -1;
}
