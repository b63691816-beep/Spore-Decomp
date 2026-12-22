#pragma once
namespace eastl { class sp_vector_allocator; }
#include "nSPSkinner/cMesh_texture_chart_boundary_vertex.h"
#include "eastl/VectorBase_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x359c3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cMesh_texture_chart_boundary_vertex *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * begin() const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * begin();
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * end() const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * end();
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_boundary_vertex const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_boundary_vertex *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_boundary_vertex const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_boundary_vertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * data() const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * data();
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * operator[](unsigned int) const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * operator[](unsigned int);
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * at(unsigned int) const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * at(unsigned int);
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * front() const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * front();
        const nSPSkinner::cMesh_texture_chart_boundary_vertex * back() const;
        nSPSkinner::cMesh_texture_chart_boundary_vertex * back();
        void push_back();
        void push_back(const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        void pop_back();
        void insert(nSPSkinner::cMesh_texture_chart_boundary_vertex *, unsigned int, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        nSPSkinner::cMesh_texture_chart_boundary_vertex * insert(nSPSkinner::cMesh_texture_chart_boundary_vertex *, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        nSPSkinner::cMesh_texture_chart_boundary_vertex * erase(nSPSkinner::cMesh_texture_chart_boundary_vertex *, nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        nSPSkinner::cMesh_texture_chart_boundary_vertex * erase(nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
    protected:
        void DoDestroyValues(nSPSkinner::cMesh_texture_chart_boundary_vertex *, nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        void DoInsertValues(nSPSkinner::cMesh_texture_chart_boundary_vertex *, unsigned int, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        void DoInsertValue(nSPSkinner::cMesh_texture_chart_boundary_vertex *, const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
