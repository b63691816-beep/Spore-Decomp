#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_nRaster__cAtlasInfoInternal_int_nRaster__cAtlasIn_7ba12893.h"
// Generated from App1.pdb TPI stream - type_index=0x4e4fb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nRaster {
    class cAtlasInfoInternal;
}

namespace eastl {
    class reverse_iterator_nRaster__cAtlasInfoInternal___ : public eastl::iterator_std__random_access_iterator_tag_nRaster__cAtlasInfoInternal_int_nRaster__cAtlasInfoInternal___nRaster__cAtlasInfoInternal___
    {
    protected:
        nRaster::cAtlasInfoInternal * mIterator;  // 0x0
    public:
        reverse_iterator_nRaster__cAtlasInfoInternal___(const eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ *);
        reverse_iterator_nRaster__cAtlasInfoInternal___(nRaster::cAtlasInfoInternal *);
        reverse_iterator_nRaster__cAtlasInfoInternal___();
        nRaster::cAtlasInfoInternal * base();
        nRaster::cAtlasInfoInternal * operator*();
        nRaster::cAtlasInfoInternal * operator->();
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ operator++(int);
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ * operator++();
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ operator--(int);
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ * operator--();
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ operator+(int);
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ * operator+=(int);
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ operator-(int);
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ * operator-=(int);
        nRaster::cAtlasInfoInternal * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_nRaster__cAtlasInfoInternal___) == 0x4, "eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ size mismatch vs pre-release PDB");
}
