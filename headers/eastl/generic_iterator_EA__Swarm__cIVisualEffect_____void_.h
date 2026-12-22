#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37c27, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIVisualEffect;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cIVisualEffect_____void_
    {
    protected:
        EA::Swarm::cIVisualEffect * * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cIVisualEffect_____void_(const eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ *);
        generic_iterator_EA__Swarm__cIVisualEffect_____void_(EA::Swarm::cIVisualEffect * * *);
        generic_iterator_EA__Swarm__cIVisualEffect_____void_();
        EA::Swarm::cIVisualEffect * * operator*();
        EA::Swarm::cIVisualEffect * * operator->();
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ * operator--();
        EA::Swarm::cIVisualEffect * * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ operator-(const int *);
        EA::Swarm::cIVisualEffect * * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cIVisualEffect_____void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cIVisualEffect_____void_ size mismatch vs pre-release PDB");
}
