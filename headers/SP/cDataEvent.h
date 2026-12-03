#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14a54, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataEvent
    {
    public:
        unsigned int mNameID;  // 0x0
        unsigned int mBidx;  // 0x4
        union { // overlapping PDB members (flattened union)
            int mData0I;  // 0x8
            float mData0F;  // 0x8
        };
        void Clear();
        cDataEvent();
    };

    static_assert(sizeof(cDataEvent) == 0xc, "SP::cDataEvent size mismatch vs pre-release PDB");
}
