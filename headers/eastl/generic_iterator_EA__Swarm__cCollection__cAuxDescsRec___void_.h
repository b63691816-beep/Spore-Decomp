#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/cCollection.h"
// Generated from App1.pdb TPI stream - type_index=0x5d47d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_
    {
    protected:
        EA::Swarm::cCollection::cAuxDescsRec * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_(const eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ *);
        generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_(EA::Swarm::cCollection::cAuxDescsRec * *);
        generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_();
        EA::Swarm::cCollection::cAuxDescsRec * operator*();
        EA::Swarm::cCollection::cAuxDescsRec * operator->();
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ * operator--();
        EA::Swarm::cCollection::cAuxDescsRec * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ operator-(const int *);
        EA::Swarm::cCollection::cAuxDescsRec * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cCollection__cAuxDescsRec___void_ size mismatch vs pre-release PDB");
}
