#pragma once
#include "EA/AutoRefCount_EA__COM__IRefCount_.h"
#include "cSPUIAnimator.h"
// Generated from App1.pdb TPI stream - type_index=0x10d51, size=0x8c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace cSPUIAnimationSequence {
    class cAnimInfo
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cAnimInfo();
        cSPUIAnimator::cAnimation mAnimation;  // 0x4
        EA::AutoRefCount_EA__COM__IRefCount_ mpObject;  // 0x84
        unsigned int mType;  // 0x88
        cAnimInfo(const cSPUIAnimationSequence::cAnimInfo *);
        cAnimInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAnimInfo) == 0x8c, "cSPUIAnimationSequence::cAnimInfo size mismatch vs pre-release PDB");
}
