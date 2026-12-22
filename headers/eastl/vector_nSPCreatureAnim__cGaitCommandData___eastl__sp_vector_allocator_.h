#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class cGaitCommandData; }
#include "eastl/VectorBase_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x598dc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_(unsigned int, nSPCreatureAnim::cGaitCommandData * *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, nSPCreatureAnim::cGaitCommandData * *);
        nSPCreatureAnim::cGaitCommandData * * begin();
        nSPCreatureAnim::cGaitCommandData * * begin() const;
        nSPCreatureAnim::cGaitCommandData * * end();
        nSPCreatureAnim::cGaitCommandData * * end() const;
        eastl::reverse_iterator<nSPCreatureAnim::cGaitCommandData * const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::cGaitCommandData * *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::cGaitCommandData * const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::cGaitCommandData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, nSPCreatureAnim::cGaitCommandData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        nSPCreatureAnim::cGaitCommandData * * data();
        nSPCreatureAnim::cGaitCommandData * * data() const;
        nSPCreatureAnim::cGaitCommandData * * operator[](unsigned int);
        nSPCreatureAnim::cGaitCommandData * * operator[](unsigned int) const;
        nSPCreatureAnim::cGaitCommandData * * at(unsigned int);
        nSPCreatureAnim::cGaitCommandData * * at(unsigned int) const;
        nSPCreatureAnim::cGaitCommandData * * front();
        nSPCreatureAnim::cGaitCommandData * * front() const;
        nSPCreatureAnim::cGaitCommandData * * back();
        nSPCreatureAnim::cGaitCommandData * * back() const;
        void push_back();
        void push_back(nSPCreatureAnim::cGaitCommandData * *);
        void pop_back();
        void insert(nSPCreatureAnim::cGaitCommandData * *, unsigned int, nSPCreatureAnim::cGaitCommandData * *);
        nSPCreatureAnim::cGaitCommandData * * insert(nSPCreatureAnim::cGaitCommandData * *, nSPCreatureAnim::cGaitCommandData * *);
        nSPCreatureAnim::cGaitCommandData * * erase(nSPCreatureAnim::cGaitCommandData * *, nSPCreatureAnim::cGaitCommandData * *);
        nSPCreatureAnim::cGaitCommandData * * erase(nSPCreatureAnim::cGaitCommandData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(nSPCreatureAnim::cGaitCommandData * *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::cGaitCommandData * *, nSPCreatureAnim::cGaitCommandData * *);
        void DoAssignValues(unsigned int, nSPCreatureAnim::cGaitCommandData * *);
        void DoInsertValues(nSPCreatureAnim::cGaitCommandData * *, unsigned int, nSPCreatureAnim::cGaitCommandData * *);
        void DoInsertValue(nSPCreatureAnim::cGaitCommandData * *, nSPCreatureAnim::cGaitCommandData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__cGaitCommandData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
