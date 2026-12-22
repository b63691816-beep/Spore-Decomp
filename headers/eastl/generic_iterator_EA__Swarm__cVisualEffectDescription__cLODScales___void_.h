#pragma once
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cVisualEffectDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x5d4f0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_
    {
    protected:
        EA::Swarm::cVisualEffectDescription::cLODScales * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_(const eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ *);
        generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_(EA::Swarm::cVisualEffectDescription::cLODScales * *);
        generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_();
        EA::Swarm::cVisualEffectDescription::cLODScales * operator*();
        EA::Swarm::cVisualEffectDescription::cLODScales * operator->();
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ * operator--();
        EA::Swarm::cVisualEffectDescription::cLODScales * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ operator-(const int *);
        EA::Swarm::cVisualEffectDescription::cLODScales * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cVisualEffectDescription__cLODScales___void_ size mismatch vs pre-release PDB");
}
