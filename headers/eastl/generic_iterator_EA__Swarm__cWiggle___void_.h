#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26968, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cWiggle;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cWiggle___void_
    {
    protected:
        EA::Swarm::cWiggle * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cWiggle___void_(const eastl::generic_iterator_EA__Swarm__cWiggle___void_ *);
        generic_iterator_EA__Swarm__cWiggle___void_(EA::Swarm::cWiggle * *);
        generic_iterator_EA__Swarm__cWiggle___void_();
        EA::Swarm::cWiggle * operator*();
        EA::Swarm::cWiggle * operator->();
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ * operator--();
        EA::Swarm::cWiggle * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cWiggle___void_ operator-(const int *);
        EA::Swarm::cWiggle * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cWiggle___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cWiggle___void_ size mismatch vs pre-release PDB");
}
