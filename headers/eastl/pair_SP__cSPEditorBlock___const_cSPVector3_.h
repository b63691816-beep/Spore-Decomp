#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ad64, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
class cSPVector3;

namespace eastl {
    class pair_SP__cSPEditorBlock___const_cSPVector3_
    {
    public:
        SP::cSPEditorBlock * first;  // 0x0
        cSPVector3 second;  // 0x4
        pair_SP__cSPEditorBlock___const_cSPVector3_(const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *);
        pair_SP__cSPEditorBlock___const_cSPVector3_(SP::cSPEditorBlock * *, const cSPVector3 *);
        pair_SP__cSPEditorBlock___const_cSPVector3_();
    };

    static_assert(sizeof(pair_SP__cSPEditorBlock___const_cSPVector3_) == 0x10, "eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ size mismatch vs pre-release PDB");
}
