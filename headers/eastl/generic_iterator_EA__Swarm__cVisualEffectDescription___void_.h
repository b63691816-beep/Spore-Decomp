#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5d4b0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cVisualEffectDescription;
    }
}

namespace eastl {
    class generic_iterator_EA__Swarm__cVisualEffectDescription___void_
    {
    protected:
        EA::Swarm::cVisualEffectDescription * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cVisualEffectDescription___void_(const eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ *);
        generic_iterator_EA__Swarm__cVisualEffectDescription___void_(EA::Swarm::cVisualEffectDescription * *);
        generic_iterator_EA__Swarm__cVisualEffectDescription___void_();
        EA::Swarm::cVisualEffectDescription * operator*();
        EA::Swarm::cVisualEffectDescription * operator->();
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ * operator--();
        EA::Swarm::cVisualEffectDescription * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ operator-(const int *);
        EA::Swarm::cVisualEffectDescription * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cVisualEffectDescription___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cVisualEffectDescription___void_ size mismatch vs pre-release PDB");
}
