#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4fae, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tLerpScalar
    {
    public:
        float mCurrent;  // 0x0
        float mTarget;  // 0x4
        unsigned int mSteps;  // 0x8
        float mMinChange;  // 0xc
        void Update(unsigned int, float);
    };

    static_assert(sizeof(tLerpScalar) == 0x10, "SP::tLerpScalar size mismatch vs pre-release PDB");
}
