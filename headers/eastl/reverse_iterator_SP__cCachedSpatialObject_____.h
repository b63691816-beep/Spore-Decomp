#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_SP__cCachedSpatialObject___int_SP__cCachedSpatial_e4e2eaad.h"
// Generated from App1.pdb TPI stream - type_index=0x22072, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCachedSpatialObject;
}

namespace eastl {
    class reverse_iterator_SP__cCachedSpatialObject_____ : public eastl::iterator_std__random_access_iterator_tag_SP__cCachedSpatialObject___int_SP__cCachedSpatialObject_____SP__cCachedSpatialObject_____
    {
    protected:
        SP::cCachedSpatialObject * * mIterator;  // 0x0
    public:
        reverse_iterator_SP__cCachedSpatialObject_____(const eastl::reverse_iterator_SP__cCachedSpatialObject_____ *);
        reverse_iterator_SP__cCachedSpatialObject_____(SP::cCachedSpatialObject * *);
        reverse_iterator_SP__cCachedSpatialObject_____();
        SP::cCachedSpatialObject * * base();
        SP::cCachedSpatialObject * * operator*();
        SP::cCachedSpatialObject * * operator->();
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ operator++(int);
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ * operator++();
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ operator--(int);
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ * operator--();
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ operator+(int);
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ * operator+=(int);
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ operator-(int);
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ * operator-=(int);
        SP::cCachedSpatialObject * * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_SP__cCachedSpatialObject_____) == 0x4, "eastl::reverse_iterator_SP__cCachedSpatialObject_____ size mismatch vs pre-release PDB");
}
