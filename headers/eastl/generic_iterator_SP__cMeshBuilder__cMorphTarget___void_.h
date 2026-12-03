#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "SP/cMeshBuilder_cMorphTarget.h"
// Generated from App1.pdb TPI stream - type_index=0x47946, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cMeshBuilder__cMorphTarget___void_
    {
    protected:
        SP::cMeshBuilder_cMorphTarget * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMeshBuilder__cMorphTarget___void_(const eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ *);
        generic_iterator_SP__cMeshBuilder__cMorphTarget___void_(SP::cMeshBuilder_cMorphTarget * *);
        generic_iterator_SP__cMeshBuilder__cMorphTarget___void_();
        SP::cMeshBuilder_cMorphTarget * operator*();
        SP::cMeshBuilder_cMorphTarget * operator->();
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ operator++(int);
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ * operator++();
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ operator--(int);
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ * operator--();
        SP::cMeshBuilder_cMorphTarget * operator[](const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ operator-(const int *);
        SP::cMeshBuilder_cMorphTarget * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMeshBuilder__cMorphTarget___void_) == 0x4, "eastl::generic_iterator_SP__cMeshBuilder__cMorphTarget___void_ size mismatch vs pre-release PDB");
}
