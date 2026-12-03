#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4fef, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tELerpAngle
    {
    public:
        float mOrig;  // 0x0
        float mCurrent;  // 0x4
        float mTarget;  // 0x8
        float mCurrentTime;  // 0xc
        float mVelocity;  // 0x10
        void Reset();
        void Wrap(float *, float, float);
        void Update(unsigned int, float, bool8);
    };

    static_assert(sizeof(tELerpAngle) == 0x14, "SP::tELerpAngle size mismatch vs pre-release PDB");
}
