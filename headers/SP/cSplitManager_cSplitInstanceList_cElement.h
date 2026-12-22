#pragma once
#include "SP/cSplitManager_cSplitInstance.h"
// Generated from App1.pdb TPI stream (extracted/flattened nested type, see Fix#41 / wrongly-nested-namespace pattern)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitManager_cSplitInstanceList_cElement
    {
    public:
        int mNextFree;  // 0x0
        SP::cSplitManager_cSplitInstance mData;  // 0x4
        cSplitManager_cSplitInstanceList_cElement(const SP::cSplitManager_cSplitInstanceList_cElement *);
        cSplitManager_cSplitInstanceList_cElement(SP::cSplitManager_cSplitInstance);
        cSplitManager_cSplitInstanceList_cElement();
    };

    static_assert(sizeof(cSplitManager_cSplitInstanceList_cElement) == 0x78, "SP::cSplitManager::cSplitInstanceList::cElement size mismatch vs pre-release PDB");
}
