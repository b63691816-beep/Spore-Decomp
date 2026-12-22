#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "SP/tTerrainLevelType.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cTerrainSphere_cRelevel.h"
// Generated from App1.pdb TPI stream - type_index=0x58386, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cTerrainSphere__cRelevel___void_
    {
    protected:
        SP::cTerrainSphere_cRelevel * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTerrainSphere__cRelevel___void_(const eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ *);
        generic_iterator_SP__cTerrainSphere__cRelevel___void_(SP::cTerrainSphere_cRelevel * *);
        generic_iterator_SP__cTerrainSphere__cRelevel___void_();
        SP::cTerrainSphere_cRelevel * operator*();
        SP::cTerrainSphere_cRelevel * operator->();
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ operator++(int);
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ * operator++();
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ operator--(int);
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ * operator--();
        SP::cTerrainSphere_cRelevel * operator[](const int *);
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ operator-(const int *);
        SP::cTerrainSphere_cRelevel * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTerrainSphere__cRelevel___void_) == 0x4, "eastl::generic_iterator_SP__cTerrainSphere__cRelevel___void_ size mismatch vs pre-release PDB");
}
