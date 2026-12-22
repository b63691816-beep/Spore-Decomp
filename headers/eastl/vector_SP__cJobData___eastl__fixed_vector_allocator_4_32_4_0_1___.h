#pragma once
namespace SP { class cJobData; }
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
#include "eastl/VectorBase_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x42167, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___ : public eastl::VectorBase_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, SP::cJobData * *, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___();
        void swap(eastl::vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        void assign(unsigned int, SP::cJobData * *);
        SP::cJobData * * begin();
        SP::cJobData * * begin() const;
        SP::cJobData * * end();
        SP::cJobData * * end() const;
        eastl::reverse_iterator<SP::cJobData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cJobData * *> rbegin();
        eastl::reverse_iterator<SP::cJobData * const *> rend() const;
        eastl::reverse_iterator<SP::cJobData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cJobData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cJobData * * data();
        SP::cJobData * * data() const;
        SP::cJobData * * operator[](unsigned int);
        SP::cJobData * * operator[](unsigned int) const;
        SP::cJobData * * at(unsigned int);
        SP::cJobData * * at(unsigned int) const;
        SP::cJobData * * front();
        SP::cJobData * * front() const;
        SP::cJobData * * back();
        SP::cJobData * * back() const;
        void push_back();
        void push_back(SP::cJobData * *);
        void pop_back();
        void insert(SP::cJobData * *, unsigned int, SP::cJobData * *);
        SP::cJobData * * insert(SP::cJobData * *, SP::cJobData * *);
        SP::cJobData * * erase(SP::cJobData * *, SP::cJobData * *);
        SP::cJobData * * erase(SP::cJobData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cJobData * *);
    protected:
        void DoDestroyValues(SP::cJobData * *, SP::cJobData * *);
        void DoAssignValues(unsigned int, SP::cJobData * *);
        void DoInsertValues(SP::cJobData * *, unsigned int, SP::cJobData * *);
        void DoInsertValue(SP::cJobData * *, SP::cJobData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::vector_SP__cJobData___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
