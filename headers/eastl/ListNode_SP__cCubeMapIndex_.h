#pragma once
#include "SP/cCubeMapIndex.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x297da, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapIndex;
}

namespace eastl {
    class ListNode_SP__cCubeMapIndex_ : public eastl::ListNodeBase
    {
    public:
        SP::cCubeMapIndex mValue;  // 0x8
        ListNode_SP__cCubeMapIndex_();
    };

    static_assert(sizeof(ListNode_SP__cCubeMapIndex_) == 0x14, "eastl::ListNode_SP__cCubeMapIndex_ size mismatch vs pre-release PDB");
}
