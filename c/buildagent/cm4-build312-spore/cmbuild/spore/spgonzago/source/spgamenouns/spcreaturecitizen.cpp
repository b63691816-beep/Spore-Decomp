// Sources: src/auto/simple/SP_cSPCreatureCitizen.cpp, src/auto/stubbed/SPCreatureCitizen.cpp
#include "compat.h"
#include "SP/cSPCreatureCitizen.h"
#include "checkerlib/matrix_3x3.h"

////////////////////////////////////////////////////////////
//	SP::cSPCreatureCitizen::SetSelectionGroup
//	Sets the selection group.
//
//	INPUT:		groupID - new value of mSelectionGroup
////////////////////////////////////////////////////////////
// SP_cSPCreatureCitizen_SetSelectionGroup @0x9d4 (App1_named.c:348174, offset+name verified vs header)
void SP::cSPCreatureCitizen::SetSelectionGroup(int groupID)
{
    mSelectionGroup = groupID;
}

////////////////////////////////////////////////////////////
//	SP::cSPCreatureCitizen::SetBundleAttach
//	Sets the bundle attach.
//
//	INPUT:		attach - new value of mBundleAttach
////////////////////////////////////////////////////////////
// SP_cSPCreatureCitizen_SetBundleAttach @0x9f7 (App1_named.c:348205, offset+name verified vs header)
void SP::cSPCreatureCitizen::SetBundleAttach(bool8 attach)
{
    mBundleAttach = attach;
}

////////////////////////////////////////////////////////////
//	SP::cSPCreatureCitizen::ForceOrdersUpdate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cSPCreatureCitizen::ForceOrdersUpdate()
{
    // TODO: implement
    return;
}
