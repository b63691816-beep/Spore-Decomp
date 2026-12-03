#include "compat.h"
#include "SP/cSPCreatureCitizen.h"
// SP_cSPCreatureCitizen_SetSelectionGroup @0x9d4 (App1_named.c:348174, offset+name verified vs header)
void SP::cSPCreatureCitizen::SetSelectionGroup(int groupID)
{
    mSelectionGroup = groupID;
}

// SP_cSPCreatureCitizen_SetBundleAttach @0x9f7 (App1_named.c:348205, offset+name verified vs header)
void SP::cSPCreatureCitizen::SetBundleAttach(bool8 attach)
{
    mBundleAttach = attach;
}

