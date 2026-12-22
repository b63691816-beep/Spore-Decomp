#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cModelEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x5e2f5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_
    {
    protected:
        EA::Swarm::cModelEffect::cAnimationInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_(const eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ *);
        generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_(EA::Swarm::cModelEffect::cAnimationInfo * *);
        generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_();
        EA::Swarm::cModelEffect::cAnimationInfo * operator*();
        EA::Swarm::cModelEffect::cAnimationInfo * operator->();
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ * operator--();
        EA::Swarm::cModelEffect::cAnimationInfo * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ operator-(const int *);
        EA::Swarm::cModelEffect::cAnimationInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cModelEffect__cAnimationInfo___void_ size mismatch vs pre-release PDB");
}
