#pragma once
// Generated from App1.pdb TPI stream - type_index=0x247ab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFilterDesc;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cFilterDesc___void_
    {
    protected:
        EA::Swarm::cFilterDesc * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cFilterDesc___void_(const eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ *);
        generic_iterator_EA__Swarm__cFilterDesc___void_(EA::Swarm::cFilterDesc * *);
        generic_iterator_EA__Swarm__cFilterDesc___void_();
        EA::Swarm::cFilterDesc * operator*();
        EA::Swarm::cFilterDesc * operator->();
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ * operator--();
        EA::Swarm::cFilterDesc * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ operator-(const int *);
        EA::Swarm::cFilterDesc * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cFilterDesc___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cFilterDesc___void_ size mismatch vs pre-release PDB");
}
