#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_texture_chart.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x360b7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(unsigned int, nSPSkinner::cMesh_texture_chart * *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, nSPSkinner::cMesh_texture_chart * *);
        nSPSkinner::cMesh_texture_chart * * begin();
        nSPSkinner::cMesh_texture_chart * * begin() const;
        nSPSkinner::cMesh_texture_chart * * end();
        nSPSkinner::cMesh_texture_chart * * end() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart * const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart * *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart * const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, nSPSkinner::cMesh_texture_chart * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        nSPSkinner::cMesh_texture_chart * * data();
        nSPSkinner::cMesh_texture_chart * * data() const;
        nSPSkinner::cMesh_texture_chart * * operator[](unsigned int);
        nSPSkinner::cMesh_texture_chart * * operator[](unsigned int) const;
        nSPSkinner::cMesh_texture_chart * * at(unsigned int);
        nSPSkinner::cMesh_texture_chart * * at(unsigned int) const;
        nSPSkinner::cMesh_texture_chart * * front();
        nSPSkinner::cMesh_texture_chart * * front() const;
        nSPSkinner::cMesh_texture_chart * * back();
        nSPSkinner::cMesh_texture_chart * * back() const;
        void push_back();
        void push_back(nSPSkinner::cMesh_texture_chart * *);
        void pop_back();
        void insert(nSPSkinner::cMesh_texture_chart * *, unsigned int, nSPSkinner::cMesh_texture_chart * *);
        nSPSkinner::cMesh_texture_chart * * insert(nSPSkinner::cMesh_texture_chart * *, nSPSkinner::cMesh_texture_chart * *);
        nSPSkinner::cMesh_texture_chart * * erase(nSPSkinner::cMesh_texture_chart * *, nSPSkinner::cMesh_texture_chart * *);
        nSPSkinner::cMesh_texture_chart * * erase(nSPSkinner::cMesh_texture_chart * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(nSPSkinner::cMesh_texture_chart * *);
    protected:
        void DoDestroyValues(nSPSkinner::cMesh_texture_chart * *, nSPSkinner::cMesh_texture_chart * *);
        void DoAssignValues(unsigned int, nSPSkinner::cMesh_texture_chart * *);
        void DoInsertValues(nSPSkinner::cMesh_texture_chart * *, unsigned int, nSPSkinner::cMesh_texture_chart * *);
        void DoInsertValue(nSPSkinner::cMesh_texture_chart * *, nSPSkinner::cMesh_texture_chart * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
