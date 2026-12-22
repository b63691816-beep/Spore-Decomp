#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57601, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cTransform___void_
    {
    protected:
        EA::Swarm::cTransform * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cTransform___void_(const eastl::generic_iterator_EA__Swarm__cTransform___void_ *);
        generic_iterator_EA__Swarm__cTransform___void_(EA::Swarm::cTransform * *);
        generic_iterator_EA__Swarm__cTransform___void_();
        EA::Swarm::cTransform * operator*();
        EA::Swarm::cTransform * operator->();
        eastl::generic_iterator_EA__Swarm__cTransform___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cTransform___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cTransform___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cTransform___void_ * operator--();
        EA::Swarm::cTransform * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cTransform___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cTransform___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cTransform___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cTransform___void_ operator-(const int *);
        EA::Swarm::cTransform * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cTransform___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cTransform___void_ size mismatch vs pre-release PDB");
}
