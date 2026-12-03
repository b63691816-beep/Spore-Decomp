#pragma once
#include "EA/Swarm/cSequenceDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x5e851, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_
    {
    protected:
        EA::Swarm::cSequenceDescription::cItemRec * mIterator;  // 0x0
    public:
        generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_(const eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ *);
        generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_(EA::Swarm::cSequenceDescription::cItemRec * *);
        generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_();
        EA::Swarm::cSequenceDescription::cItemRec * operator*();
        EA::Swarm::cSequenceDescription::cItemRec * operator->();
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ operator++(int);
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ * operator++();
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ operator--(int);
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ * operator--();
        EA::Swarm::cSequenceDescription::cItemRec * operator[](const int *);
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ operator+(const int *);
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ operator-(const int *);
        EA::Swarm::cSequenceDescription::cItemRec * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_) == 0x4, "eastl::generic_iterator_EA__Swarm__cSequenceDescription__cItemRec___void_ size mismatch vs pre-release PDB");
}
