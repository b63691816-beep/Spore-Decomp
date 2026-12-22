#pragma once
namespace SP { class cMWPickData; }
namespace eastl { class fixed_vector_allocator_8_16_4_0_1_; }
#include "eastl/VectorBase_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_8_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x31719, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___ : public eastl::VectorBase_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___
    {
    public:
        vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___(const eastl::vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___ *);
        vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___(unsigned int, const SP::cMWPickData *, const eastl::fixed_vector_allocator_8_16_4_0_1_ *);
        vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_8_16_4_0_1_ *);
        vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___(const eastl::fixed_vector_allocator_8_16_4_0_1_ *);
        ~vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___();
        void swap(eastl::vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___ *);
        void assign(unsigned int, const SP::cMWPickData *);
        const SP::cMWPickData * begin() const;
        SP::cMWPickData * begin();
        const SP::cMWPickData * end() const;
        SP::cMWPickData * end();
        eastl::reverse_iterator<SP::cMWPickData const *> rbegin() const;
        eastl::reverse_iterator<SP::cMWPickData *> rbegin();
        eastl::reverse_iterator<SP::cMWPickData const *> rend() const;
        eastl::reverse_iterator<SP::cMWPickData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMWPickData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMWPickData * data() const;
        SP::cMWPickData * data();
        const SP::cMWPickData * operator[](unsigned int) const;
        SP::cMWPickData * operator[](unsigned int);
        const SP::cMWPickData * at(unsigned int) const;
        SP::cMWPickData * at(unsigned int);
        const SP::cMWPickData * front() const;
        SP::cMWPickData * front();
        const SP::cMWPickData * back() const;
        SP::cMWPickData * back();
        void push_back();
        void push_back(const SP::cMWPickData *);
        void pop_back();
        void insert(SP::cMWPickData *, SP::cMWPickData *, SP::cMWPickData *);
        void insert(SP::cMWPickData *, unsigned int, const SP::cMWPickData *);
        SP::cMWPickData * insert(SP::cMWPickData *, const SP::cMWPickData *);
        SP::cMWPickData * erase(SP::cMWPickData *, SP::cMWPickData *);
        SP::cMWPickData * erase(SP::cMWPickData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMWPickData *);
    protected:
        void DoDestroyValues(SP::cMWPickData *, SP::cMWPickData *);
        void DoAssignValues(unsigned int, const SP::cMWPickData *);
        void DoInsertValues(SP::cMWPickData *, unsigned int, const SP::cMWPickData *);
        void DoInsertValue(SP::cMWPickData *, const SP::cMWPickData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___) == 0x14, "eastl::vector_SP__cMWPickData_eastl__fixed_vector_allocator_8_16_4_0_1___ size mismatch vs pre-release PDB");
}
