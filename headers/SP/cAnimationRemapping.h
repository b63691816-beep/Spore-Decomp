#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a39f, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimationRemapping
    {
    public:
        enum __unnamed {
            kMaxGameModes = 6,
        };
        EA::AutoRefCount_SP__cPropertyList_ mRemappedAnimationLists[6];  // 0x0  (was [24] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cPropertyList_)=4)
        cAnimationRemapping(const SP::cAnimationRemapping *);
        cAnimationRemapping();
        ~cAnimationRemapping();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAnimationRemapping) == 0x18, "SP::cAnimationRemapping size mismatch vs pre-release PDB");
}
