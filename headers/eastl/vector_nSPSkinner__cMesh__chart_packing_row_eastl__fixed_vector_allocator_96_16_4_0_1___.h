#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "eastl/allocator.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_chart_packing_row.h"
namespace eastl { class fixed_vector_allocator_96_16_4_0_1_; }
#include "eastl/VectorBase_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_96_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x393b5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___ : public eastl::VectorBase_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___
    {
    public:
        vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___(const eastl::vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___ *);
        vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___(unsigned int, const nSPSkinner::cMesh_chart_packing_row *, const eastl::fixed_vector_allocator_96_16_4_0_1_ *);
        vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_96_16_4_0_1_ *);
        vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___(const eastl::fixed_vector_allocator_96_16_4_0_1_ *);
        ~vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___();
        void swap(eastl::vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___ *);
        void assign(unsigned int, const nSPSkinner::cMesh_chart_packing_row *);
        const nSPSkinner::cMesh_chart_packing_row * begin() const;
        nSPSkinner::cMesh_chart_packing_row * begin();
        const nSPSkinner::cMesh_chart_packing_row * end() const;
        nSPSkinner::cMesh_chart_packing_row * end();
        eastl::reverse_iterator<nSPSkinner::cMesh_chart_packing_row const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_chart_packing_row *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMesh_chart_packing_row const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_chart_packing_row *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMesh_chart_packing_row *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMesh_chart_packing_row * data() const;
        nSPSkinner::cMesh_chart_packing_row * data();
        const nSPSkinner::cMesh_chart_packing_row * operator[](unsigned int) const;
        nSPSkinner::cMesh_chart_packing_row * operator[](unsigned int);
        const nSPSkinner::cMesh_chart_packing_row * at(unsigned int) const;
        nSPSkinner::cMesh_chart_packing_row * at(unsigned int);
        const nSPSkinner::cMesh_chart_packing_row * front() const;
        nSPSkinner::cMesh_chart_packing_row * front();
        const nSPSkinner::cMesh_chart_packing_row * back() const;
        nSPSkinner::cMesh_chart_packing_row * back();
        void push_back();
        void push_back(const nSPSkinner::cMesh_chart_packing_row *);
        void pop_back();
        void insert(nSPSkinner::cMesh_chart_packing_row *, unsigned int, const nSPSkinner::cMesh_chart_packing_row *);
        nSPSkinner::cMesh_chart_packing_row * insert(nSPSkinner::cMesh_chart_packing_row *, const nSPSkinner::cMesh_chart_packing_row *);
        nSPSkinner::cMesh_chart_packing_row * erase(nSPSkinner::cMesh_chart_packing_row *, nSPSkinner::cMesh_chart_packing_row *);
        nSPSkinner::cMesh_chart_packing_row * erase(nSPSkinner::cMesh_chart_packing_row *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMesh_chart_packing_row *);
    protected:
        void DoDestroyValues(nSPSkinner::cMesh_chart_packing_row *, nSPSkinner::cMesh_chart_packing_row *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMesh_chart_packing_row *);
        void DoInsertValues(nSPSkinner::cMesh_chart_packing_row *, unsigned int, const nSPSkinner::cMesh_chart_packing_row *);
        void DoInsertValue(nSPSkinner::cMesh_chart_packing_row *, const nSPSkinner::cMesh_chart_packing_row *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___) == 0x14, "eastl::vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___ size mismatch vs pre-release PDB");
}
