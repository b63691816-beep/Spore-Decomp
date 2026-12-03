#pragma once
namespace SP { class cHeapEntry; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cHeapEntry___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36cb8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cHeapEntry___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cHeapEntry___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cHeapEntry___eastl__sp_vector_allocator_(const eastl::vector_SP__cHeapEntry___eastl__sp_vector_allocator_ *);
        vector_SP__cHeapEntry___eastl__sp_vector_allocator_(unsigned int, SP::cHeapEntry * *, const eastl::sp_vector_allocator *);
        vector_SP__cHeapEntry___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cHeapEntry___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cHeapEntry___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cHeapEntry___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cHeapEntry * *);
        SP::cHeapEntry * * begin();
        SP::cHeapEntry * * begin() const;
        SP::cHeapEntry * * end();
        SP::cHeapEntry * * end() const;
        eastl::reverse_iterator<SP::cHeapEntry * const *> rbegin() const;
        eastl::reverse_iterator<SP::cHeapEntry * *> rbegin();
        eastl::reverse_iterator<SP::cHeapEntry * const *> rend() const;
        eastl::reverse_iterator<SP::cHeapEntry * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cHeapEntry * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cHeapEntry * * data();
        SP::cHeapEntry * * data() const;
        SP::cHeapEntry * * operator[](unsigned int);
        SP::cHeapEntry * * operator[](unsigned int) const;
        SP::cHeapEntry * * at(unsigned int);
        SP::cHeapEntry * * at(unsigned int) const;
        SP::cHeapEntry * * front();
        SP::cHeapEntry * * front() const;
        SP::cHeapEntry * * back();
        SP::cHeapEntry * * back() const;
        void push_back();
        void push_back(SP::cHeapEntry * *);
        void pop_back();
        void insert(SP::cHeapEntry * *, unsigned int, SP::cHeapEntry * *);
        SP::cHeapEntry * * insert(SP::cHeapEntry * *, SP::cHeapEntry * *);
        SP::cHeapEntry * * erase(SP::cHeapEntry * *, SP::cHeapEntry * *);
        SP::cHeapEntry * * erase(SP::cHeapEntry * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cHeapEntry * *);
    protected:
        void DoDestroyValues(SP::cHeapEntry * *, SP::cHeapEntry * *);
        void DoAssignValues(unsigned int, SP::cHeapEntry * *);
        void DoInsertValues(SP::cHeapEntry * *, unsigned int, SP::cHeapEntry * *);
        void DoInsertValue(SP::cHeapEntry * *, SP::cHeapEntry * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cHeapEntry___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cHeapEntry___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
