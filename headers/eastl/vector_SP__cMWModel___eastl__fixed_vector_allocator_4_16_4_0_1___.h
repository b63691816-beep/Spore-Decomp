#pragma once
namespace SP { class cMWModel; }
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x11134, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, SP::cMWModel * *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, SP::cMWModel * *);
        SP::cMWModel * * begin();
        SP::cMWModel * * begin() const;
        SP::cMWModel * * end();
        SP::cMWModel * * end() const;
        eastl::reverse_iterator<SP::cMWModel * const *> rbegin() const;
        eastl::reverse_iterator<SP::cMWModel * *> rbegin();
        eastl::reverse_iterator<SP::cMWModel * const *> rend() const;
        eastl::reverse_iterator<SP::cMWModel * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cMWModel * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cMWModel * * data();
        SP::cMWModel * * data() const;
        SP::cMWModel * * operator[](unsigned int);
        SP::cMWModel * * operator[](unsigned int) const;
        SP::cMWModel * * at(unsigned int);
        SP::cMWModel * * at(unsigned int) const;
        SP::cMWModel * * front();
        SP::cMWModel * * front() const;
        SP::cMWModel * * back();
        SP::cMWModel * * back() const;
        void push_back();
        void push_back(SP::cMWModel * *);
        void pop_back();
        void insert(SP::cMWModel * *, unsigned int, SP::cMWModel * *);
        SP::cMWModel * * insert(SP::cMWModel * *, SP::cMWModel * *);
        SP::cMWModel * * erase(SP::cMWModel * *, SP::cMWModel * *);
        SP::cMWModel * * erase(SP::cMWModel * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cMWModel * *);
    protected:
        void DoDestroyValues(SP::cMWModel * *, SP::cMWModel * *);
        void DoAssignValues(unsigned int, SP::cMWModel * *);
        void DoInsertValues(SP::cMWModel * *, unsigned int, SP::cMWModel * *);
        void DoInsertValue(SP::cMWModel * *, SP::cMWModel * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_SP__cMWModel___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
