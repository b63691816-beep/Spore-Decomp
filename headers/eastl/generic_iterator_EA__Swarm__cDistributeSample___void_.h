#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5dd7d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDistributeSample;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cDistributeSample___void_
    {
    protected:
        EA::Swarm::cDistributeSample * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cDistributeSample___void_(const eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ *);
        generic_iterator_EA__Swarm__cDistributeSample___void_(EA::Swarm::cDistributeSample * *);
        generic_iterator_EA__Swarm__cDistributeSample___void_();
        EA::Swarm::cDistributeSample * operator*();
        EA::Swarm::cDistributeSample * operator->();
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ * operator--();
        EA::Swarm::cDistributeSample * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ operator-(const int *);
        EA::Swarm::cDistributeSample * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cDistributeSample___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cDistributeSample___void_ size mismatch vs pre-release PDB");
}
