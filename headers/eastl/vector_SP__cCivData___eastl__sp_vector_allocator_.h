#pragma once
namespace SP { class cCivData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCivData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xc7fe, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCivData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCivData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCivData___eastl__sp_vector_allocator_(const eastl::vector_SP__cCivData___eastl__sp_vector_allocator_ *);
        vector_SP__cCivData___eastl__sp_vector_allocator_(unsigned int, SP::cCivData * *, const eastl::sp_vector_allocator *);
        vector_SP__cCivData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCivData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCivData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCivData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cCivData * *);
        SP::cCivData * * begin();
        SP::cCivData * * begin() const;
        SP::cCivData * * end();
        SP::cCivData * * end() const;
        eastl::reverse_iterator<SP::cCivData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cCivData * *> rbegin();
        eastl::reverse_iterator<SP::cCivData * const *> rend() const;
        eastl::reverse_iterator<SP::cCivData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cCivData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cCivData * * data();
        SP::cCivData * * data() const;
        SP::cCivData * * operator[](unsigned int);
        SP::cCivData * * operator[](unsigned int) const;
        SP::cCivData * * at(unsigned int);
        SP::cCivData * * at(unsigned int) const;
        SP::cCivData * * front();
        SP::cCivData * * front() const;
        SP::cCivData * * back();
        SP::cCivData * * back() const;
        void push_back();
        void push_back(SP::cCivData * *);
        void pop_back();
        void insert(SP::cCivData * *, unsigned int, SP::cCivData * *);
        SP::cCivData * * insert(SP::cCivData * *, SP::cCivData * *);
        SP::cCivData * * erase(SP::cCivData * *, SP::cCivData * *);
        SP::cCivData * * erase(SP::cCivData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cCivData * *);
    protected:
        void DoDestroyValues(SP::cCivData * *, SP::cCivData * *);
        void DoAssignValues(unsigned int, SP::cCivData * *);
        void DoInsertValues(SP::cCivData * *, unsigned int, SP::cCivData * *);
        void DoInsertValue(SP::cCivData * *, SP::cCivData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCivData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCivData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
