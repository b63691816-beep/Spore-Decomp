#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_chart_packing_row.h"
// Generated from App1.pdb TPI stream - type_index=0x394e2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_
    {
    protected:
        nSPSkinner::cMesh_chart_packing_row * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_(const eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ *);
        generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_(nSPSkinner::cMesh_chart_packing_row * *);
        generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_();
        nSPSkinner::cMesh_chart_packing_row * operator*();
        nSPSkinner::cMesh_chart_packing_row * operator->();
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ * operator--();
        nSPSkinner::cMesh_chart_packing_row * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ operator-(const int *);
        nSPSkinner::cMesh_chart_packing_row * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cMesh__chart_packing_row___void_ size mismatch vs pre-release PDB");
}
