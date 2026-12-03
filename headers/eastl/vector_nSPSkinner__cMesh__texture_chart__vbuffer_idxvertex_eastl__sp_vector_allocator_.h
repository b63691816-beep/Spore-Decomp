#pragma once
namespace eastl { class sp_vector_allocator; }
#include "nSPSkinner/cMesh_texture_chart_vbuffer_idxvertex.h"
#include "eastl/VectorBase_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3616c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * begin() const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * begin();
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * end() const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * end();
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * data() const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * data();
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * operator[](unsigned int) const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * operator[](unsigned int);
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * at(unsigned int) const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * at(unsigned int);
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * front() const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * front();
        const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * back() const;
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * back();
        void push_back();
        void push_back(const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        void pop_back();
        void insert(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, unsigned int, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * insert(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * erase(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex * erase(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
    protected:
        void DoDestroyValues(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        void DoInsertValues(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, unsigned int, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
        void DoInsertValue(nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *, const nSPSkinner::cMesh_texture_chart_vbuffer_idxvertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
