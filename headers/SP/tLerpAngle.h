#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4fc0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tLerpAngle
    {
    public:
        float mCurrent;  // 0x0
        float mTarget;  // 0x4
        unsigned int mSteps;  // 0x8
        float mMinChange;  // 0xc
        void Wrap(float *, float, float);
        void Update(unsigned int, float);
    };

    static_assert(sizeof(tLerpAngle) == 0x10, "SP::tLerpAngle size mismatch vs pre-release PDB");
}
