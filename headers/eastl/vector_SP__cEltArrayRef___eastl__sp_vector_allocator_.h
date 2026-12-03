#pragma once
namespace SP { class cEltArrayRef; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEltArrayRef___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47a34, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEltArrayRef___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEltArrayRef___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEltArrayRef___eastl__sp_vector_allocator_(const eastl::vector_SP__cEltArrayRef___eastl__sp_vector_allocator_ *);
        vector_SP__cEltArrayRef___eastl__sp_vector_allocator_(unsigned int, SP::cEltArrayRef * *, const eastl::sp_vector_allocator *);
        vector_SP__cEltArrayRef___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEltArrayRef___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEltArrayRef___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEltArrayRef___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cEltArrayRef * *);
        SP::cEltArrayRef * * begin();
        SP::cEltArrayRef * * begin() const;
        SP::cEltArrayRef * * end();
        SP::cEltArrayRef * * end() const;
        eastl::reverse_iterator<SP::cEltArrayRef * const *> rbegin() const;
        eastl::reverse_iterator<SP::cEltArrayRef * *> rbegin();
        eastl::reverse_iterator<SP::cEltArrayRef * const *> rend() const;
        eastl::reverse_iterator<SP::cEltArrayRef * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cEltArrayRef * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cEltArrayRef * * data();
        SP::cEltArrayRef * * data() const;
        SP::cEltArrayRef * * operator[](unsigned int);
        SP::cEltArrayRef * * operator[](unsigned int) const;
        SP::cEltArrayRef * * at(unsigned int);
        SP::cEltArrayRef * * at(unsigned int) const;
        SP::cEltArrayRef * * front();
        SP::cEltArrayRef * * front() const;
        SP::cEltArrayRef * * back();
        SP::cEltArrayRef * * back() const;
        void push_back();
        void push_back(SP::cEltArrayRef * *);
        void pop_back();
        void insert(SP::cEltArrayRef * *, unsigned int, SP::cEltArrayRef * *);
        SP::cEltArrayRef * * insert(SP::cEltArrayRef * *, SP::cEltArrayRef * *);
        SP::cEltArrayRef * * erase(SP::cEltArrayRef * *, SP::cEltArrayRef * *);
        SP::cEltArrayRef * * erase(SP::cEltArrayRef * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cEltArrayRef * *);
    protected:
        void DoDestroyValues(SP::cEltArrayRef * *, SP::cEltArrayRef * *);
        void DoAssignValues(unsigned int, SP::cEltArrayRef * *);
        void DoInsertValues(SP::cEltArrayRef * *, unsigned int, SP::cEltArrayRef * *);
        void DoInsertValue(SP::cEltArrayRef * *, SP::cEltArrayRef * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEltArrayRef___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEltArrayRef___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
