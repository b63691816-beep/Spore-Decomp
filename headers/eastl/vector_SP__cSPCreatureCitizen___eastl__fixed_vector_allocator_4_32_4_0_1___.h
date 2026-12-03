#pragma once
namespace SP { class cSPCreatureCitizen; }
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
#include "eastl/VectorBase_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x28c90, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___ : public eastl::VectorBase_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, SP::cSPCreatureCitizen * *, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___();
        void swap(eastl::vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        void assign(unsigned int, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * begin();
        SP::cSPCreatureCitizen * * begin() const;
        SP::cSPCreatureCitizen * * end();
        SP::cSPCreatureCitizen * * end() const;
        eastl::reverse_iterator<SP::cSPCreatureCitizen * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPCreatureCitizen * *> rbegin();
        eastl::reverse_iterator<SP::cSPCreatureCitizen * const *> rend() const;
        eastl::reverse_iterator<SP::cSPCreatureCitizen * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPCreatureCitizen * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPCreatureCitizen * * data();
        SP::cSPCreatureCitizen * * data() const;
        SP::cSPCreatureCitizen * * operator[](unsigned int);
        SP::cSPCreatureCitizen * * operator[](unsigned int) const;
        SP::cSPCreatureCitizen * * at(unsigned int);
        SP::cSPCreatureCitizen * * at(unsigned int) const;
        SP::cSPCreatureCitizen * * front();
        SP::cSPCreatureCitizen * * front() const;
        SP::cSPCreatureCitizen * * back();
        SP::cSPCreatureCitizen * * back() const;
        void push_back();
        void push_back(SP::cSPCreatureCitizen * *);
        void pop_back();
        void insert(SP::cSPCreatureCitizen * *, unsigned int, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * insert(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * erase(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * erase(SP::cSPCreatureCitizen * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPCreatureCitizen * *);
    protected:
        void DoDestroyValues(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
        void DoAssignValues(unsigned int, SP::cSPCreatureCitizen * *);
        void DoInsertValues(SP::cSPCreatureCitizen * *, unsigned int, SP::cSPCreatureCitizen * *);
        void DoInsertValue(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
