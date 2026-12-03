#pragma once
namespace EA { namespace UTFWin { class DisplayListEntry; }}
namespace eastl { class fixed_vector_allocator_4_64_4_0_1_; }
#include "eastl/VectorBase_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x55bbc, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___ : public eastl::VectorBase_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___
    {
    public:
        vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const EA::UTFWin::DisplayListEntry * *, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        ~vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___();
        void swap(eastl::vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        void assign(unsigned int, const EA::UTFWin::DisplayListEntry * *);
        const EA::UTFWin::DisplayListEntry * * begin();
        const EA::UTFWin::DisplayListEntry * * end();
        eastl::reverse_iterator<EA::UTFWin::DisplayListEntry const * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::DisplayListEntry const * *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::DisplayListEntry const * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::DisplayListEntry const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::DisplayListEntry * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWin::DisplayListEntry * * data();
        const EA::UTFWin::DisplayListEntry * * operator[](unsigned int);
        const EA::UTFWin::DisplayListEntry * * at(unsigned int);
        const EA::UTFWin::DisplayListEntry * * front();
        const EA::UTFWin::DisplayListEntry * * back();
        void push_back();
        void push_back(const EA::UTFWin::DisplayListEntry * *);
        void pop_back();
        void insert(const EA::UTFWin::DisplayListEntry * *, unsigned int, const EA::UTFWin::DisplayListEntry * *);
        const EA::UTFWin::DisplayListEntry * * insert(const EA::UTFWin::DisplayListEntry * *, const EA::UTFWin::DisplayListEntry * *);
        const EA::UTFWin::DisplayListEntry * * erase(const EA::UTFWin::DisplayListEntry * *, const EA::UTFWin::DisplayListEntry * *);
        const EA::UTFWin::DisplayListEntry * * erase(const EA::UTFWin::DisplayListEntry * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWin::DisplayListEntry * *);
    protected:
        void DoDestroyValues(const EA::UTFWin::DisplayListEntry * *, const EA::UTFWin::DisplayListEntry * *);
        void DoAssignValues(unsigned int, const EA::UTFWin::DisplayListEntry * *);
        void DoInsertValues(const EA::UTFWin::DisplayListEntry * *, unsigned int, const EA::UTFWin::DisplayListEntry * *);
        void DoInsertValue(const EA::UTFWin::DisplayListEntry * *, const EA::UTFWin::DisplayListEntry * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___) == 0x14, "eastl::vector_EA__UTFWin__DisplayListEntry_const___eastl__fixed_vector_allocator_4_64_4_0_1___ size mismatch vs pre-release PDB");
}
