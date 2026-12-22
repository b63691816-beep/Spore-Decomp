// Sources: src/auto/simple/SP_cSPEditorLimbStructure.cpp
#include "compat.h"
#include "SP/cSPEditorLimbStructure.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorLimbStructure::SetSymmetrySign
//	Sets the symmetry sign.
//
//	INPUT:		newSign - new value of mSymmetrySign
////////////////////////////////////////////////////////////
// SP_cSPEditorLimbStructure_SetSymmetrySign @0x28 (App1_named.c:1216329, offset+name verified vs header)
void SP::cSPEditorLimbStructure::SetSymmetrySign(float newSign)
{
    mSymmetrySign = newSign;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorLimbStructure::GetBaseBlock
//	Returns the base block.
//
//	OUTPUT:		mBaseBlock
////////////////////////////////////////////////////////////
// SP_cSPEditorLimbStructure_GetBaseBlock @0x14 (App1_named.c:1216338, offset+name verified vs header)
SP::cSPEditorBlock * SP::cSPEditorLimbStructure::GetBaseBlock()
{
    return mBaseBlock;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorLimbStructure::GetFirstEndBlock
//	Returns the end block.
//
//	OUTPUT:		mEndBlock
////////////////////////////////////////////////////////////
// SP_cSPEditorLimbStructure_GetFirstEndBlock @0x20 (App1_named.c:1216346, offset+name verified vs header)
SP::cSPEditorBlock * SP::cSPEditorLimbStructure::GetFirstEndBlock()
{
    return mEndBlock;
}
