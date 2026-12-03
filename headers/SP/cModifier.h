#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d126, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModifier
    {
    public:
        union tModifierData
        {
        public:
            unsigned int mInts[8];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            float mFloats[8];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
            void * mPointers[8];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(void *)=4)
        };
        enum __unnamed {
            kNumData = 8,
        };
        cModifier(const SP::cModifier *);
        cModifier(float, bool8 (__near_c *)(SP::cModifier *), bool8 (__near_c *)(SP::cModifier *), bool8 (__near_c *)(SP::cModifier *, float));
        cModifier();
        ~cModifier();
        bool8 Update(float);
        SP::cModifier::tModifierData modData;  // 0x0
        unsigned short mInstanceID;  // 0x20
        unsigned int mBaseIndex;  // 0x24
        unsigned int mBaseTableIndex;  // 0x28
        float mDuration;  // 0x2c
        bool8 (__near_c *mpActivate)(SP::cModifier *);  // 0x30
        bool8 (__near_c *mpDeactivate)(SP::cModifier *);  // 0x34
        bool8 (__near_c *mpUpdate)(SP::cModifier *, float);  // 0x38
        EA::AutoRefCount_EA__COM__IUnknown32_ mpData;  // 0x3c
        EA::AutoRefCount_EA__COM__IUnknown32_ mpDataOther;  // 0x40
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModifier) == 0x44, "SP::cModifier size mismatch vs pre-release PDB");
}
