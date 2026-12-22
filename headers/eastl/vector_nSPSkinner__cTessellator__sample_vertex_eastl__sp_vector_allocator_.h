#pragma once
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_unsigned_int_14_.h"
#include "nSPSkinner/cTessellator_sample_vertex.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35838, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cTessellator_sample_vertex *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cTessellator_sample_vertex *);
        const nSPSkinner::cTessellator_sample_vertex * begin() const;
        nSPSkinner::cTessellator_sample_vertex * begin();
        const nSPSkinner::cTessellator_sample_vertex * end() const;
        nSPSkinner::cTessellator_sample_vertex * end();
        eastl::reverse_iterator<nSPSkinner::cTessellator_sample_vertex const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cTessellator_sample_vertex *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cTessellator_sample_vertex const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cTessellator_sample_vertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cTessellator_sample_vertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cTessellator_sample_vertex * data() const;
        nSPSkinner::cTessellator_sample_vertex * data();
        const nSPSkinner::cTessellator_sample_vertex * operator[](unsigned int) const;
        nSPSkinner::cTessellator_sample_vertex * operator[](unsigned int);
        const nSPSkinner::cTessellator_sample_vertex * at(unsigned int) const;
        nSPSkinner::cTessellator_sample_vertex * at(unsigned int);
        const nSPSkinner::cTessellator_sample_vertex * front() const;
        nSPSkinner::cTessellator_sample_vertex * front();
        const nSPSkinner::cTessellator_sample_vertex * back() const;
        nSPSkinner::cTessellator_sample_vertex * back();
        void push_back();
        void push_back(const nSPSkinner::cTessellator_sample_vertex *);
        void pop_back();
        void insert(nSPSkinner::cTessellator_sample_vertex *, unsigned int, const nSPSkinner::cTessellator_sample_vertex *);
        nSPSkinner::cTessellator_sample_vertex * insert(nSPSkinner::cTessellator_sample_vertex *, const nSPSkinner::cTessellator_sample_vertex *);
        nSPSkinner::cTessellator_sample_vertex * erase(nSPSkinner::cTessellator_sample_vertex *, nSPSkinner::cTessellator_sample_vertex *);
        nSPSkinner::cTessellator_sample_vertex * erase(nSPSkinner::cTessellator_sample_vertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cTessellator_sample_vertex *);
    protected:
        void DoDestroyValues(nSPSkinner::cTessellator_sample_vertex *, nSPSkinner::cTessellator_sample_vertex *);
        void DoAssignValues(unsigned int, const nSPSkinner::cTessellator_sample_vertex *);
        void DoInsertValues(nSPSkinner::cTessellator_sample_vertex *, unsigned int, const nSPSkinner::cTessellator_sample_vertex *);
        void DoInsertValue(nSPSkinner::cTessellator_sample_vertex *, const nSPSkinner::cTessellator_sample_vertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cTessellator__sample_vertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
