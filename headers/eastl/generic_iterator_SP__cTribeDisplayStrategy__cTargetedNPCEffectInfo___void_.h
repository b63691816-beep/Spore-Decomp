#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cIRenderer.h"
#include "SP/cTribeDisplayStrategy_cTargetedNPCEffectInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x28fcf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_
    {
    protected:
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_(const eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ *);
        generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * *);
        generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_();
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * operator*();
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * operator->();
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ * operator++();
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ * operator--();
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * operator[](const int *);
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ operator-(const int *);
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_) == 0x4, "eastl::generic_iterator_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo___void_ size mismatch vs pre-release PDB");
}
