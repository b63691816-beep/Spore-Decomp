#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "SP/cMeshBuilder_cSection.h"
// Generated from App1.pdb TPI stream - type_index=0x47916, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cMeshBuilder__cSection___void_
    {
    protected:
        SP::cMeshBuilder_cSection * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMeshBuilder__cSection___void_(const eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ *);
        generic_iterator_SP__cMeshBuilder__cSection___void_(SP::cMeshBuilder_cSection * *);
        generic_iterator_SP__cMeshBuilder__cSection___void_();
        SP::cMeshBuilder_cSection * operator*();
        SP::cMeshBuilder_cSection * operator->();
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ operator++(int);
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ * operator++();
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ operator--(int);
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ * operator--();
        SP::cMeshBuilder_cSection * operator[](const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ operator-(const int *);
        SP::cMeshBuilder_cSection * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMeshBuilder__cSection___void_) == 0x4, "eastl::generic_iterator_SP__cMeshBuilder__cSection___void_ size mismatch vs pre-release PDB");
}
