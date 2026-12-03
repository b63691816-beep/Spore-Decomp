#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/cCollection.h"
// Generated from App1.pdb TPI stream - type_index=0x5d465, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_
    {
    protected:
        EA::Swarm::cCollection::cCmptDescsRec * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_(const eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ *);
        generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_(EA::Swarm::cCollection::cCmptDescsRec * *);
        generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_();
        EA::Swarm::cCollection::cCmptDescsRec * operator*();
        EA::Swarm::cCollection::cCmptDescsRec * operator->();
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ * operator--();
        EA::Swarm::cCollection::cCmptDescsRec * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ operator-(const int *);
        EA::Swarm::cCollection::cCmptDescsRec * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cCollection__cCmptDescsRec___void_ size mismatch vs pre-release PDB");
}
