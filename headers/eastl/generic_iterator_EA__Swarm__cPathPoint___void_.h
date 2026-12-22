#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26980, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cPathPoint;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cPathPoint___void_
    {
    protected:
        EA::Swarm::cPathPoint * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cPathPoint___void_(const eastl::generic_iterator_EA__Swarm__cPathPoint___void_ *);
        generic_iterator_EA__Swarm__cPathPoint___void_(EA::Swarm::cPathPoint * *);
        generic_iterator_EA__Swarm__cPathPoint___void_();
        EA::Swarm::cPathPoint * operator*();
        EA::Swarm::cPathPoint * operator->();
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ * operator--();
        EA::Swarm::cPathPoint * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cPathPoint___void_ operator-(const int *);
        EA::Swarm::cPathPoint * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cPathPoint___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cPathPoint___void_ size mismatch vs pre-release PDB");
}
