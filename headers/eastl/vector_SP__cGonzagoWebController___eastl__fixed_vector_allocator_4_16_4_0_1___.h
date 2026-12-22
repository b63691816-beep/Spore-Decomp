#pragma once
namespace SP { class cGonzagoWebController; }
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x31302, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, SP::cGonzagoWebController * *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, SP::cGonzagoWebController * *);
        SP::cGonzagoWebController * * begin();
        SP::cGonzagoWebController * * begin() const;
        SP::cGonzagoWebController * * end();
        SP::cGonzagoWebController * * end() const;
        eastl::reverse_iterator<SP::cGonzagoWebController * const *> rbegin() const;
        eastl::reverse_iterator<SP::cGonzagoWebController * *> rbegin();
        eastl::reverse_iterator<SP::cGonzagoWebController * const *> rend() const;
        eastl::reverse_iterator<SP::cGonzagoWebController * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cGonzagoWebController * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cGonzagoWebController * * data();
        SP::cGonzagoWebController * * data() const;
        SP::cGonzagoWebController * * operator[](unsigned int);
        SP::cGonzagoWebController * * operator[](unsigned int) const;
        SP::cGonzagoWebController * * at(unsigned int);
        SP::cGonzagoWebController * * at(unsigned int) const;
        SP::cGonzagoWebController * * front();
        SP::cGonzagoWebController * * front() const;
        SP::cGonzagoWebController * * back();
        SP::cGonzagoWebController * * back() const;
        void push_back();
        void push_back(SP::cGonzagoWebController * *);
        void pop_back();
        void insert(SP::cGonzagoWebController * *, unsigned int, SP::cGonzagoWebController * *);
        SP::cGonzagoWebController * * insert(SP::cGonzagoWebController * *, SP::cGonzagoWebController * *);
        SP::cGonzagoWebController * * erase(SP::cGonzagoWebController * *, SP::cGonzagoWebController * *);
        SP::cGonzagoWebController * * erase(SP::cGonzagoWebController * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cGonzagoWebController * *);
    protected:
        void DoDestroyValues(SP::cGonzagoWebController * *, SP::cGonzagoWebController * *);
        void DoAssignValues(unsigned int, SP::cGonzagoWebController * *);
        void DoInsertValues(SP::cGonzagoWebController * *, unsigned int, SP::cGonzagoWebController * *);
        void DoInsertValue(SP::cGonzagoWebController * *, SP::cGonzagoWebController * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_SP__cGonzagoWebController___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
