#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30cb2, size=0x100c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class FINDCHILDREN : public _TI_FINDCHILDREN_PARAMS
        {
        public:
            unsigned long MoreChildIds[1024];  // 0xc  (was [4096] in PDB dump: dim was bytes, sizeof(unsigned long)=4)
            FINDCHILDREN();
        };

        static_assert(sizeof(FINDCHILDREN) == 0x100c, "SP::FINDCHILDREN size mismatch vs pre-release PDB");
    }
}
