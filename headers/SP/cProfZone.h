#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10fdc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cProfZone;
}

namespace SP {
    class cProfZone
    {
    public:
        const char * mName;  // 0x0
        void * mHighLevel;  // 0x4
        SP::cProfZone * mNextZone;  // 0x8
    };

    static_assert(sizeof(cProfZone) == 0xc, "SP::cProfZone size mismatch vs pre-release PDB");
}
