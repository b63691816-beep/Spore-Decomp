#pragma once
namespace SP { class tSlotInfo; }
namespace eastl { class fixed_vector_allocator_72_256_4_0_1_; }
#include "eastl/VectorBase_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___.h"
#include "eastl/fixed_vector_allocator_72_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ab96, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___ : public eastl::VectorBase_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___
    {
    public:
        vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___(const eastl::vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___ *);
        vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___(unsigned int, const SP::tSlotInfo *, const eastl::fixed_vector_allocator_72_256_4_0_1_ *);
        vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_72_256_4_0_1_ *);
        vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___(const eastl::fixed_vector_allocator_72_256_4_0_1_ *);
        ~vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___();
        void swap(eastl::vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___ *);
        void assign(unsigned int, const SP::tSlotInfo *);
        const SP::tSlotInfo * begin() const;
        SP::tSlotInfo * begin();
        const SP::tSlotInfo * end() const;
        SP::tSlotInfo * end();
        eastl::reverse_iterator<SP::tSlotInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::tSlotInfo *> rbegin();
        eastl::reverse_iterator<SP::tSlotInfo const *> rend() const;
        eastl::reverse_iterator<SP::tSlotInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tSlotInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tSlotInfo * data() const;
        SP::tSlotInfo * data();
        const SP::tSlotInfo * operator[](unsigned int) const;
        SP::tSlotInfo * operator[](unsigned int);
        const SP::tSlotInfo * at(unsigned int) const;
        SP::tSlotInfo * at(unsigned int);
        const SP::tSlotInfo * front() const;
        SP::tSlotInfo * front();
        const SP::tSlotInfo * back() const;
        SP::tSlotInfo * back();
        void push_back();
        void push_back(const SP::tSlotInfo *);
        void pop_back();
        void insert(SP::tSlotInfo *, unsigned int, const SP::tSlotInfo *);
        SP::tSlotInfo * insert(SP::tSlotInfo *, const SP::tSlotInfo *);
        SP::tSlotInfo * erase(SP::tSlotInfo *, SP::tSlotInfo *);
        SP::tSlotInfo * erase(SP::tSlotInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tSlotInfo *);
    protected:
        void DoDestroyValues(SP::tSlotInfo *, SP::tSlotInfo *);
        void DoAssignValues(unsigned int, const SP::tSlotInfo *);
        void DoInsertValues(SP::tSlotInfo *, unsigned int, const SP::tSlotInfo *);
        void DoInsertValue(SP::tSlotInfo *, const SP::tSlotInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___) == 0x14, "eastl::vector_SP__tSlotInfo_eastl__fixed_vector_allocator_72_256_4_0_1___ size mismatch vs pre-release PDB");
}
