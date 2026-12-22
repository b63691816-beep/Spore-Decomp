#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class capability_name; }
#include "eastl/VectorBase_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58eb6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::capability_name *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::capability_name *);
        const nSPCreatureAnim::capability_name * begin() const;
        nSPCreatureAnim::capability_name * begin();
        const nSPCreatureAnim::capability_name * end() const;
        nSPCreatureAnim::capability_name * end();
        eastl::reverse_iterator<nSPCreatureAnim::capability_name const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::capability_name *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::capability_name const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::capability_name *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::capability_name *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::capability_name * data() const;
        nSPCreatureAnim::capability_name * data();
        const nSPCreatureAnim::capability_name * operator[](unsigned int) const;
        nSPCreatureAnim::capability_name * operator[](unsigned int);
        const nSPCreatureAnim::capability_name * at(unsigned int) const;
        nSPCreatureAnim::capability_name * at(unsigned int);
        const nSPCreatureAnim::capability_name * front() const;
        nSPCreatureAnim::capability_name * front();
        const nSPCreatureAnim::capability_name * back() const;
        nSPCreatureAnim::capability_name * back();
        void push_back();
        void push_back(const nSPCreatureAnim::capability_name *);
        void pop_back();
        void insert(nSPCreatureAnim::capability_name *, unsigned int, const nSPCreatureAnim::capability_name *);
        nSPCreatureAnim::capability_name * insert(nSPCreatureAnim::capability_name *, const nSPCreatureAnim::capability_name *);
        nSPCreatureAnim::capability_name * erase(nSPCreatureAnim::capability_name *, nSPCreatureAnim::capability_name *);
        nSPCreatureAnim::capability_name * erase(nSPCreatureAnim::capability_name *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::capability_name *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::capability_name *, nSPCreatureAnim::capability_name *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::capability_name *);
        void DoInsertValues(nSPCreatureAnim::capability_name *, unsigned int, const nSPCreatureAnim::capability_name *);
        void DoInsertValue(nSPCreatureAnim::capability_name *, const nSPCreatureAnim::capability_name *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__capability_name_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
