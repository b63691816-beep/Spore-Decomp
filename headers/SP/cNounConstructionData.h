#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7106, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNounConstructionData
    {
    public:
        union tData
        {
        public:
            union { // overlapping PDB members (flattened union)
                unsigned int mInts[128];  // 0x0
                float mFloats[128];  // 0x0
                void * mPointers[128];  // 0x0
            };
        };
        enum __unnamed {
            kNumData = 32,
        };
        unsigned int mGroupId;  // 0x0
        unsigned int mNumData;  // 0x4
        SP::cNounConstructionData::tData mData;  // 0x8
    };

    static_assert(sizeof(cNounConstructionData) == 0x88, "SP::cNounConstructionData size mismatch vs pre-release PDB");
}
