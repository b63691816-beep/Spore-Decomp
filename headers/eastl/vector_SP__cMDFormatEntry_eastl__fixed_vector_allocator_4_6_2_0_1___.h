#pragma once
namespace SP { class cMDFormatEntry; }
namespace eastl { class fixed_vector_allocator_4_6_2_0_1_; }
#include "eastl/VectorBase_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___.h"
#include "eastl/fixed_vector_allocator_4_6_2_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x127e0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___ : public eastl::VectorBase_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___
    {
    public:
        vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___(const eastl::vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___ *);
        vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___(unsigned int, const SP::cMDFormatEntry *, const eastl::fixed_vector_allocator_4_6_2_0_1_ *);
        vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_6_2_0_1_ *);
        vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___(const eastl::fixed_vector_allocator_4_6_2_0_1_ *);
        ~vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___();
        void swap(eastl::vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___ *);
        void assign(const SP::cMDFormatEntry *, const SP::cMDFormatEntry *);
        void assign(unsigned int, const SP::cMDFormatEntry *);
        const SP::cMDFormatEntry * begin() const;
        SP::cMDFormatEntry * begin();
        const SP::cMDFormatEntry * end() const;
        SP::cMDFormatEntry * end();
        eastl::reverse_iterator<SP::cMDFormatEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDFormatEntry *> rbegin();
        eastl::reverse_iterator<SP::cMDFormatEntry const *> rend() const;
        eastl::reverse_iterator<SP::cMDFormatEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDFormatEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDFormatEntry * data() const;
        SP::cMDFormatEntry * data();
        const SP::cMDFormatEntry * operator[](unsigned int) const;
        SP::cMDFormatEntry * operator[](unsigned int);
        const SP::cMDFormatEntry * at(unsigned int) const;
        SP::cMDFormatEntry * at(unsigned int);
        const SP::cMDFormatEntry * front() const;
        SP::cMDFormatEntry * front();
        const SP::cMDFormatEntry * back() const;
        SP::cMDFormatEntry * back();
        void push_back();
        void push_back(const SP::cMDFormatEntry *);
        void pop_back();
        void insert(SP::cMDFormatEntry *, unsigned int, const SP::cMDFormatEntry *);
        SP::cMDFormatEntry * insert(SP::cMDFormatEntry *, const SP::cMDFormatEntry *);
        SP::cMDFormatEntry * erase(SP::cMDFormatEntry *, SP::cMDFormatEntry *);
        SP::cMDFormatEntry * erase(SP::cMDFormatEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDFormatEntry *);
    protected:
        void DoDestroyValues(SP::cMDFormatEntry *, SP::cMDFormatEntry *);
        void DoAssignValues(unsigned int, const SP::cMDFormatEntry *);
        void DoInsertValues(SP::cMDFormatEntry *, unsigned int, const SP::cMDFormatEntry *);
        void DoInsertValue(SP::cMDFormatEntry *, const SP::cMDFormatEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___) == 0x14, "eastl::vector_SP__cMDFormatEntry_eastl__fixed_vector_allocator_4_6_2_0_1___ size mismatch vs pre-release PDB");
}
