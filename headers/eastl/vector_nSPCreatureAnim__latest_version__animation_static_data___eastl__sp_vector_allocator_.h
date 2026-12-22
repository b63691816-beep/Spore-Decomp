#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { namespace latest_version { class animation_static_data; }}
#include "eastl/VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x588fb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(unsigned int, nSPCreatureAnim::latest_version::animation_static_data * *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, nSPCreatureAnim::latest_version::animation_static_data * *);
        nSPCreatureAnim::latest_version::animation_static_data * * begin();
        nSPCreatureAnim::latest_version::animation_static_data * * begin() const;
        nSPCreatureAnim::latest_version::animation_static_data * * end();
        nSPCreatureAnim::latest_version::animation_static_data * * end() const;
        eastl::reverse_iterator<nSPCreatureAnim::latest_version::animation_static_data * const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::latest_version::animation_static_data * *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::latest_version::animation_static_data * const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::latest_version::animation_static_data * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, nSPCreatureAnim::latest_version::animation_static_data * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        nSPCreatureAnim::latest_version::animation_static_data * * data();
        nSPCreatureAnim::latest_version::animation_static_data * * data() const;
        nSPCreatureAnim::latest_version::animation_static_data * * operator[](unsigned int);
        nSPCreatureAnim::latest_version::animation_static_data * * operator[](unsigned int) const;
        nSPCreatureAnim::latest_version::animation_static_data * * at(unsigned int);
        nSPCreatureAnim::latest_version::animation_static_data * * at(unsigned int) const;
        nSPCreatureAnim::latest_version::animation_static_data * * front();
        nSPCreatureAnim::latest_version::animation_static_data * * front() const;
        nSPCreatureAnim::latest_version::animation_static_data * * back();
        nSPCreatureAnim::latest_version::animation_static_data * * back() const;
        void push_back();
        void push_back(nSPCreatureAnim::latest_version::animation_static_data * *);
        void pop_back();
        void insert(nSPCreatureAnim::latest_version::animation_static_data * *, unsigned int, nSPCreatureAnim::latest_version::animation_static_data * *);
        nSPCreatureAnim::latest_version::animation_static_data * * insert(nSPCreatureAnim::latest_version::animation_static_data * *, nSPCreatureAnim::latest_version::animation_static_data * *);
        nSPCreatureAnim::latest_version::animation_static_data * * erase(nSPCreatureAnim::latest_version::animation_static_data * *, nSPCreatureAnim::latest_version::animation_static_data * *);
        nSPCreatureAnim::latest_version::animation_static_data * * erase(nSPCreatureAnim::latest_version::animation_static_data * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(nSPCreatureAnim::latest_version::animation_static_data * *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::latest_version::animation_static_data * *, nSPCreatureAnim::latest_version::animation_static_data * *);
        void DoAssignValues(unsigned int, nSPCreatureAnim::latest_version::animation_static_data * *);
        void DoInsertValues(nSPCreatureAnim::latest_version::animation_static_data * *, unsigned int, nSPCreatureAnim::latest_version::animation_static_data * *);
        void DoInsertValue(nSPCreatureAnim::latest_version::animation_static_data * *, nSPCreatureAnim::latest_version::animation_static_data * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
