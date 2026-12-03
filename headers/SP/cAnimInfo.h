#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36d24, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class KeyframeAnimation;
    }
}

namespace SP {
    class cAnimInfo
    {
    public:
        unsigned int mID;  // 0x0
        rw::oldanimation::KeyframeAnimation * mAnim;  // 0x4
    };

    static_assert(sizeof(cAnimInfo) == 0x8, "SP::cAnimInfo size mismatch vs pre-release PDB");
}
