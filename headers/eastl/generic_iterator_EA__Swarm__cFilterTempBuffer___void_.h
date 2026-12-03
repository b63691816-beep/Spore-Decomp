#pragma once
// Generated from App1.pdb TPI stream - type_index=0x247c3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFilterTempBuffer;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cFilterTempBuffer___void_
    {
    protected:
        EA::Swarm::cFilterTempBuffer * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cFilterTempBuffer___void_(const eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ *);
        generic_iterator_EA__Swarm__cFilterTempBuffer___void_(EA::Swarm::cFilterTempBuffer * *);
        generic_iterator_EA__Swarm__cFilterTempBuffer___void_();
        EA::Swarm::cFilterTempBuffer * operator*();
        EA::Swarm::cFilterTempBuffer * operator->();
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ * operator--();
        EA::Swarm::cFilterTempBuffer * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ operator-(const int *);
        EA::Swarm::cFilterTempBuffer * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cFilterTempBuffer___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cFilterTempBuffer___void_ size mismatch vs pre-release PDB");
}
