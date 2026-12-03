#pragma once
namespace SP { class cLightingInfoInternal; }
namespace eastl { class fixed_vector_allocator_4_64_4_0_1_; }
#include "eastl/VectorBase_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fffd, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___ : public eastl::VectorBase_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___
    {
    public:
        vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, SP::cLightingInfoInternal * *, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        ~vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___();
        void swap(eastl::vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        void assign(unsigned int, SP::cLightingInfoInternal * *);
        SP::cLightingInfoInternal * * begin();
        SP::cLightingInfoInternal * * begin() const;
        SP::cLightingInfoInternal * * end();
        SP::cLightingInfoInternal * * end() const;
        eastl::reverse_iterator<SP::cLightingInfoInternal * const *> rbegin() const;
        eastl::reverse_iterator<SP::cLightingInfoInternal * *> rbegin();
        eastl::reverse_iterator<SP::cLightingInfoInternal * const *> rend() const;
        eastl::reverse_iterator<SP::cLightingInfoInternal * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cLightingInfoInternal * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cLightingInfoInternal * * data();
        SP::cLightingInfoInternal * * data() const;
        SP::cLightingInfoInternal * * operator[](unsigned int);
        SP::cLightingInfoInternal * * operator[](unsigned int) const;
        SP::cLightingInfoInternal * * at(unsigned int);
        SP::cLightingInfoInternal * * at(unsigned int) const;
        SP::cLightingInfoInternal * * front();
        SP::cLightingInfoInternal * * front() const;
        SP::cLightingInfoInternal * * back();
        SP::cLightingInfoInternal * * back() const;
        void push_back();
        void push_back(SP::cLightingInfoInternal * *);
        void pop_back();
        void insert(SP::cLightingInfoInternal * *, unsigned int, SP::cLightingInfoInternal * *);
        SP::cLightingInfoInternal * * insert(SP::cLightingInfoInternal * *, SP::cLightingInfoInternal * *);
        SP::cLightingInfoInternal * * erase(SP::cLightingInfoInternal * *, SP::cLightingInfoInternal * *);
        SP::cLightingInfoInternal * * erase(SP::cLightingInfoInternal * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cLightingInfoInternal * *);
    protected:
        void DoDestroyValues(SP::cLightingInfoInternal * *, SP::cLightingInfoInternal * *);
        void DoAssignValues(unsigned int, SP::cLightingInfoInternal * *);
        void DoInsertValues(SP::cLightingInfoInternal * *, unsigned int, SP::cLightingInfoInternal * *);
        void DoInsertValue(SP::cLightingInfoInternal * *, SP::cLightingInfoInternal * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___) == 0x14, "eastl::vector_SP__cLightingInfoInternal___eastl__fixed_vector_allocator_4_64_4_0_1___ size mismatch vs pre-release PDB");
}
