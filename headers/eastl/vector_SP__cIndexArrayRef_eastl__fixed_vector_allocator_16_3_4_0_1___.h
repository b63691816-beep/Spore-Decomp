#pragma once
namespace SP { class cIndexArrayRef; }
namespace eastl { class fixed_vector_allocator_16_3_4_0_1_; }
#include "eastl/VectorBase_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___.h"
#include "eastl/fixed_vector_allocator_16_3_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1282f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___ : public eastl::VectorBase_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___
    {
    public:
        vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___(const eastl::vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___ *);
        vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___(unsigned int, const SP::cIndexArrayRef *, const eastl::fixed_vector_allocator_16_3_4_0_1_ *);
        vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_3_4_0_1_ *);
        vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___(const eastl::fixed_vector_allocator_16_3_4_0_1_ *);
        ~vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___();
        void swap(eastl::vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___ *);
        void assign(const SP::cIndexArrayRef *, const SP::cIndexArrayRef *);
        void assign(unsigned int, const SP::cIndexArrayRef *);
        const SP::cIndexArrayRef * begin() const;
        SP::cIndexArrayRef * begin();
        const SP::cIndexArrayRef * end() const;
        SP::cIndexArrayRef * end();
        eastl::reverse_iterator<SP::cIndexArrayRef const *> rbegin() const;
        eastl::reverse_iterator<SP::cIndexArrayRef *> rbegin();
        eastl::reverse_iterator<SP::cIndexArrayRef const *> rend() const;
        eastl::reverse_iterator<SP::cIndexArrayRef *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cIndexArrayRef *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cIndexArrayRef * data() const;
        SP::cIndexArrayRef * data();
        const SP::cIndexArrayRef * operator[](unsigned int) const;
        SP::cIndexArrayRef * operator[](unsigned int);
        const SP::cIndexArrayRef * at(unsigned int) const;
        SP::cIndexArrayRef * at(unsigned int);
        const SP::cIndexArrayRef * front() const;
        SP::cIndexArrayRef * front();
        const SP::cIndexArrayRef * back() const;
        SP::cIndexArrayRef * back();
        void push_back();
        void push_back(const SP::cIndexArrayRef *);
        void pop_back();
        void insert(SP::cIndexArrayRef *, unsigned int, const SP::cIndexArrayRef *);
        SP::cIndexArrayRef * insert(SP::cIndexArrayRef *, const SP::cIndexArrayRef *);
        SP::cIndexArrayRef * erase(SP::cIndexArrayRef *, SP::cIndexArrayRef *);
        SP::cIndexArrayRef * erase(SP::cIndexArrayRef *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cIndexArrayRef *);
    protected:
        void DoDestroyValues(SP::cIndexArrayRef *, SP::cIndexArrayRef *);
        void DoAssignValues(unsigned int, const SP::cIndexArrayRef *);
        void DoInsertValues(SP::cIndexArrayRef *, unsigned int, const SP::cIndexArrayRef *);
        void DoInsertValue(SP::cIndexArrayRef *, const SP::cIndexArrayRef *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___) == 0x14, "eastl::vector_SP__cIndexArrayRef_eastl__fixed_vector_allocator_16_3_4_0_1___ size mismatch vs pre-release PDB");
}
