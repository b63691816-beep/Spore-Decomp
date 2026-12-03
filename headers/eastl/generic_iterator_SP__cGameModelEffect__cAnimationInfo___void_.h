#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cGameModelEffect_cAnimationInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x4c2fa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_
    {
    protected:
        SP::cGameModelEffect_cAnimationInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_(const eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ *);
        generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_(SP::cGameModelEffect_cAnimationInfo * *);
        generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_();
        SP::cGameModelEffect_cAnimationInfo * operator*();
        SP::cGameModelEffect_cAnimationInfo * operator->();
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ * operator++();
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ * operator--();
        SP::cGameModelEffect_cAnimationInfo * operator[](const int *);
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ operator-(const int *);
        SP::cGameModelEffect_cAnimationInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_) == 0x4, "eastl::generic_iterator_SP__cGameModelEffect__cAnimationInfo___void_ size mismatch vs pre-release PDB");
}
