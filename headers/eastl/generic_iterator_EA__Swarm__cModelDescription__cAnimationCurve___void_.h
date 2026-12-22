#pragma once
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "EA/Swarm/cModelDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x5e247, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_
    {
    protected:
        EA::Swarm::cModelDescription::cAnimationCurve * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_(const eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ *);
        generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_(EA::Swarm::cModelDescription::cAnimationCurve * *);
        generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_();
        EA::Swarm::cModelDescription::cAnimationCurve * operator*();
        EA::Swarm::cModelDescription::cAnimationCurve * operator->();
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ * operator--();
        EA::Swarm::cModelDescription::cAnimationCurve * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ operator-(const int *);
        EA::Swarm::cModelDescription::cAnimationCurve * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cModelDescription__cAnimationCurve___void_ size mismatch vs pre-release PDB");
}
