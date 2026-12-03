#pragma once
#include "SP/cSPEditorVertebraInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x37b9b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorVertebraInfo;
}

namespace eastl {
    class pair_SP__cSPEditorBlock___const_SP__cSPEditorVertebraInfo_
    {
    public:
        SP::cSPEditorBlock * first;  // 0x0
        SP::cSPEditorVertebraInfo second;  // 0x4
        pair_SP__cSPEditorBlock___const_SP__cSPEditorVertebraInfo_(SP::cSPEditorBlock * *, const SP::cSPEditorVertebraInfo *);
        pair_SP__cSPEditorBlock___const_SP__cSPEditorVertebraInfo_();
    };

    static_assert(sizeof(pair_SP__cSPEditorBlock___const_SP__cSPEditorVertebraInfo_) == 0x14, "eastl::pair_SP__cSPEditorBlock___const_SP__cSPEditorVertebraInfo_ size mismatch vs pre-release PDB");
}
