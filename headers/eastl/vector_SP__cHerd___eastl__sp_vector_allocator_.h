#pragma once
namespace SP { class cHerd; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cHerd___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26e60, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cHerd___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cHerd___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cHerd___eastl__sp_vector_allocator_(const eastl::vector_SP__cHerd___eastl__sp_vector_allocator_ *);
        vector_SP__cHerd___eastl__sp_vector_allocator_(unsigned int, SP::cHerd * *, const eastl::sp_vector_allocator *);
        vector_SP__cHerd___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cHerd___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cHerd___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cHerd___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cHerd * *);
        SP::cHerd * * begin();
        SP::cHerd * * begin() const;
        SP::cHerd * * end();
        SP::cHerd * * end() const;
        eastl::reverse_iterator<SP::cHerd * const *> rbegin() const;
        eastl::reverse_iterator<SP::cHerd * *> rbegin();
        eastl::reverse_iterator<SP::cHerd * const *> rend() const;
        eastl::reverse_iterator<SP::cHerd * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cHerd * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cHerd * * data();
        SP::cHerd * * data() const;
        SP::cHerd * * operator[](unsigned int);
        SP::cHerd * * operator[](unsigned int) const;
        SP::cHerd * * at(unsigned int);
        SP::cHerd * * at(unsigned int) const;
        SP::cHerd * * front();
        SP::cHerd * * front() const;
        SP::cHerd * * back();
        SP::cHerd * * back() const;
        void push_back();
        void push_back(SP::cHerd * *);
        void pop_back();
        void insert(SP::cHerd * *, unsigned int, SP::cHerd * *);
        SP::cHerd * * insert(SP::cHerd * *, SP::cHerd * *);
        SP::cHerd * * erase(SP::cHerd * *, SP::cHerd * *);
        SP::cHerd * * erase(SP::cHerd * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cHerd * *);
    protected:
        void DoDestroyValues(SP::cHerd * *, SP::cHerd * *);
        void DoAssignValues(unsigned int, SP::cHerd * *);
        void DoInsertValues(SP::cHerd * *, unsigned int, SP::cHerd * *);
        void DoInsertValue(SP::cHerd * *, SP::cHerd * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cHerd___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cHerd___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
