#pragma once
#include "nSPSkinner/cMesh_texture_chart_vbuffer_idxvertex.h"
// Generated from App1.pdb TPI stream - type_index=0x394ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_
    {
    protected:
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_(const eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ *);
        generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * *);
        generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_();
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * operator*();
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * operator->();
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ * operator--();
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ operator-(const int *);
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex___void_ size mismatch vs pre-release PDB");
}
