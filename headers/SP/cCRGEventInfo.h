#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14577, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameData;
}
namespace SP {
    class cSPCreatureAnimal;
}

namespace SP {
    class cCRGEventInfo
    {
    public:
        union tData
        {
        public:
            union { // overlapping PDB members (flattened union)
                unsigned int mInts[16];  // 0x0
                float mFloats[16];  // 0x0
            };
        };
        enum __unnamed {
            kMaxSize = 4,
        };
        SP::cSPCreatureAnimal * mpAnimal;  // 0x0
        SP::cGameData * mpTarget;  // 0x4
        SP::cCRGEventInfo::tData mData;  // 0x8
        cCRGEventInfo(SP::cSPCreatureAnimal *, SP::cCRGEventInfo::tData *);
        cCRGEventInfo(SP::cSPCreatureAnimal *, float);
        cCRGEventInfo(SP::cSPCreatureAnimal *, SP::cGameData *, unsigned int);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(cCRGEventInfo) == 0x18, "SP::cCRGEventInfo size mismatch vs pre-release PDB");
}
