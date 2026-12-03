#pragma once
namespace SP { class cPropertyList; }
namespace eastl { class fixed_vector_allocator_4_4096_4_0_1_; }
#include "eastl/VectorBase_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_4096_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4316d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___ : public eastl::VectorBase_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___
    {
    public:
        vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___(const eastl::vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___ *);
        vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___(unsigned int, SP::cPropertyList * *, const eastl::fixed_vector_allocator_4_4096_4_0_1_ *);
        vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_4096_4_0_1_ *);
        vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___(const eastl::fixed_vector_allocator_4_4096_4_0_1_ *);
        ~vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___();
        void swap(eastl::vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___ *);
        void assign(unsigned int, SP::cPropertyList * *);
        SP::cPropertyList * * begin();
        SP::cPropertyList * * begin() const;
        SP::cPropertyList * * end();
        SP::cPropertyList * * end() const;
        eastl::reverse_iterator<SP::cPropertyList * const *> rbegin() const;
        eastl::reverse_iterator<SP::cPropertyList * *> rbegin();
        eastl::reverse_iterator<SP::cPropertyList * const *> rend() const;
        eastl::reverse_iterator<SP::cPropertyList * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cPropertyList * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cPropertyList * * data();
        SP::cPropertyList * * data() const;
        SP::cPropertyList * * operator[](unsigned int);
        SP::cPropertyList * * operator[](unsigned int) const;
        SP::cPropertyList * * at(unsigned int);
        SP::cPropertyList * * at(unsigned int) const;
        SP::cPropertyList * * front();
        SP::cPropertyList * * front() const;
        SP::cPropertyList * * back();
        SP::cPropertyList * * back() const;
        void push_back();
        void push_back(SP::cPropertyList * *);
        void pop_back();
        void insert(SP::cPropertyList * *, unsigned int, SP::cPropertyList * *);
        SP::cPropertyList * * insert(SP::cPropertyList * *, SP::cPropertyList * *);
        SP::cPropertyList * * erase(SP::cPropertyList * *, SP::cPropertyList * *);
        SP::cPropertyList * * erase(SP::cPropertyList * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cPropertyList * *);
    protected:
        void DoDestroyValues(SP::cPropertyList * *, SP::cPropertyList * *);
        void DoAssignValues(unsigned int, SP::cPropertyList * *);
        void DoInsertValues(SP::cPropertyList * *, unsigned int, SP::cPropertyList * *);
        void DoInsertValue(SP::cPropertyList * *, SP::cPropertyList * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___) == 0x14, "eastl::vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___ size mismatch vs pre-release PDB");
}
