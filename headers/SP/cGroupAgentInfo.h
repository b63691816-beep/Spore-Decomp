#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1cea1, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroupAgentInfo
    {
    public:
        bool8 mbActive;  // 0x0
        void * mpAgent;  // 0x4
        void * mpUserData;  // 0x8
    };

    static_assert(sizeof(cGroupAgentInfo) == 0xc, "SP::cGroupAgentInfo size mismatch vs pre-release PDB");
}
