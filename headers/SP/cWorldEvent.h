#pragma once
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21870, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cWorldEvent
    {
    public:
        union tUserData
        {
        public:
            union { // overlapping PDB members (flattened union)
                unsigned int mInts[16];  // 0x0
                float mFloats[16];  // 0x0
                void * mPointers[16];  // 0x0
            };
        };
        enum __unnamed {
            kNumData = 4,
        };
        cWorldEvent(const SP::cWorldEvent *);
        cWorldEvent();
        ~cWorldEvent();
        int id;  // 0x0
        int gridId;  // 0x4
        unsigned int type;  // 0x8
        float duration;  // 0xc
        float radius;  // 0x10
        cSPVector3 position;  // 0x14
        EA::AutoRefCount_SP__cGameData_ pInitiator;  // 0x20
        EA::AutoRefCount_SP__cGameData_ pTarget;  // 0x24
        SP::cWorldEvent::tUserData mUserData;  // 0x28
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWorldEvent) == 0x38, "SP::cWorldEvent size mismatch vs pre-release PDB");
}
