#pragma once
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x218dd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_ *);
        vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_(unsigned int, SP::cSPCreatureAnimal * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPCreatureAnimal * *);
        SP::cSPCreatureAnimal * * begin();
        SP::cSPCreatureAnimal * * begin() const;
        SP::cSPCreatureAnimal * * end();
        SP::cSPCreatureAnimal * * end() const;
        eastl::reverse_iterator<SP::cSPCreatureAnimal * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPCreatureAnimal * *> rbegin();
        eastl::reverse_iterator<SP::cSPCreatureAnimal * const *> rend() const;
        eastl::reverse_iterator<SP::cSPCreatureAnimal * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPCreatureAnimal * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPCreatureAnimal * * data();
        SP::cSPCreatureAnimal * * data() const;
        SP::cSPCreatureAnimal * * operator[](unsigned int);
        SP::cSPCreatureAnimal * * operator[](unsigned int) const;
        SP::cSPCreatureAnimal * * at(unsigned int);
        SP::cSPCreatureAnimal * * at(unsigned int) const;
        SP::cSPCreatureAnimal * * front();
        SP::cSPCreatureAnimal * * front() const;
        SP::cSPCreatureAnimal * * back();
        SP::cSPCreatureAnimal * * back() const;
        void push_back();
        void push_back(SP::cSPCreatureAnimal * *);
        void pop_back();
        void insert(SP::cSPCreatureAnimal * *, unsigned int, SP::cSPCreatureAnimal * *);
        SP::cSPCreatureAnimal * * insert(SP::cSPCreatureAnimal * *, SP::cSPCreatureAnimal * *);
        SP::cSPCreatureAnimal * * erase(SP::cSPCreatureAnimal * *, SP::cSPCreatureAnimal * *);
        SP::cSPCreatureAnimal * * erase(SP::cSPCreatureAnimal * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPCreatureAnimal * *);
    protected:
        void DoDestroyValues(SP::cSPCreatureAnimal * *, SP::cSPCreatureAnimal * *);
        void DoAssignValues(unsigned int, SP::cSPCreatureAnimal * *);
        void DoInsertValues(SP::cSPCreatureAnimal * *, unsigned int, SP::cSPCreatureAnimal * *);
        void DoInsertValue(SP::cSPCreatureAnimal * *, SP::cSPCreatureAnimal * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPCreatureAnimal___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
