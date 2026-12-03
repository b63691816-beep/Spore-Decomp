#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_scratch_info.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3576a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cMesh_scratch_info *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cMesh_scratch_info *);
        const nSPSkinner::cMesh_scratch_info * begin() const;
        nSPSkinner::cMesh_scratch_info * begin();
        const nSPSkinner::cMesh_scratch_info * end() const;
        nSPSkinner::cMesh_scratch_info * end();
        eastl::reverse_iterator<nSPSkinner::cMesh_scratch_info const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_scratch_info *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMesh_scratch_info const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMesh_scratch_info *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMesh_scratch_info *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMesh_scratch_info * data() const;
        nSPSkinner::cMesh_scratch_info * data();
        const nSPSkinner::cMesh_scratch_info * operator[](unsigned int) const;
        nSPSkinner::cMesh_scratch_info * operator[](unsigned int);
        const nSPSkinner::cMesh_scratch_info * at(unsigned int) const;
        nSPSkinner::cMesh_scratch_info * at(unsigned int);
        const nSPSkinner::cMesh_scratch_info * front() const;
        nSPSkinner::cMesh_scratch_info * front();
        const nSPSkinner::cMesh_scratch_info * back() const;
        nSPSkinner::cMesh_scratch_info * back();
        void push_back();
        void push_back(const nSPSkinner::cMesh_scratch_info *);
        void pop_back();
        void insert(nSPSkinner::cMesh_scratch_info *, unsigned int, const nSPSkinner::cMesh_scratch_info *);
        nSPSkinner::cMesh_scratch_info * insert(nSPSkinner::cMesh_scratch_info *, const nSPSkinner::cMesh_scratch_info *);
        nSPSkinner::cMesh_scratch_info * erase(nSPSkinner::cMesh_scratch_info *, nSPSkinner::cMesh_scratch_info *);
        nSPSkinner::cMesh_scratch_info * erase(nSPSkinner::cMesh_scratch_info *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMesh_scratch_info *);
    protected:
        void DoDestroyValues(nSPSkinner::cMesh_scratch_info *, nSPSkinner::cMesh_scratch_info *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMesh_scratch_info *);
        void DoInsertValues(nSPSkinner::cMesh_scratch_info *, unsigned int, const nSPSkinner::cMesh_scratch_info *);
        void DoInsertValue(nSPSkinner::cMesh_scratch_info *, const nSPSkinner::cMesh_scratch_info *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
