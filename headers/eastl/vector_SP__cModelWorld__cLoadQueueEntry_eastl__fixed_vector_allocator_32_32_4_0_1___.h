#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld_cLoadQueueEntry.h"
namespace eastl { class fixed_vector_allocator_32_32_4_0_1_; }
#include "eastl/VectorBase_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_32_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x49238, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___ : public eastl::VectorBase_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___
    {
    public:
        vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___(const eastl::vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___ *);
        vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___(unsigned int, const SP::cModelWorld_cLoadQueueEntry *, const eastl::fixed_vector_allocator_32_32_4_0_1_ *);
        vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_32_32_4_0_1_ *);
        vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___(const eastl::fixed_vector_allocator_32_32_4_0_1_ *);
        ~vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___();
        void swap(eastl::vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___ *);
        void assign(unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        const SP::cModelWorld_cLoadQueueEntry * begin() const;
        SP::cModelWorld_cLoadQueueEntry * begin();
        const SP::cModelWorld_cLoadQueueEntry * end() const;
        SP::cModelWorld_cLoadQueueEntry * end();
        eastl::reverse_iterator<SP::cModelWorld_cLoadQueueEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::cModelWorld_cLoadQueueEntry *> rbegin();
        eastl::reverse_iterator<SP::cModelWorld_cLoadQueueEntry const *> rend() const;
        eastl::reverse_iterator<SP::cModelWorld_cLoadQueueEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cModelWorld_cLoadQueueEntry * data() const;
        SP::cModelWorld_cLoadQueueEntry * data();
        const SP::cModelWorld_cLoadQueueEntry * operator[](unsigned int) const;
        SP::cModelWorld_cLoadQueueEntry * operator[](unsigned int);
        const SP::cModelWorld_cLoadQueueEntry * at(unsigned int) const;
        SP::cModelWorld_cLoadQueueEntry * at(unsigned int);
        const SP::cModelWorld_cLoadQueueEntry * front() const;
        SP::cModelWorld_cLoadQueueEntry * front();
        const SP::cModelWorld_cLoadQueueEntry * back() const;
        SP::cModelWorld_cLoadQueueEntry * back();
        void push_back();
        void push_back(const SP::cModelWorld_cLoadQueueEntry *);
        void pop_back();
        void insert(SP::cModelWorld_cLoadQueueEntry *, unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        SP::cModelWorld_cLoadQueueEntry * insert(SP::cModelWorld_cLoadQueueEntry *, const SP::cModelWorld_cLoadQueueEntry *);
        SP::cModelWorld_cLoadQueueEntry * erase(SP::cModelWorld_cLoadQueueEntry *, SP::cModelWorld_cLoadQueueEntry *);
        SP::cModelWorld_cLoadQueueEntry * erase(SP::cModelWorld_cLoadQueueEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cModelWorld_cLoadQueueEntry *);
    protected:
        void DoDestroyValues(SP::cModelWorld_cLoadQueueEntry *, SP::cModelWorld_cLoadQueueEntry *);
        void DoAssignValues(unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        void DoInsertValues(SP::cModelWorld_cLoadQueueEntry *, unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        void DoInsertValue(SP::cModelWorld_cLoadQueueEntry *, const SP::cModelWorld_cLoadQueueEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___) == 0x14, "eastl::vector_SP__cModelWorld__cLoadQueueEntry_eastl__fixed_vector_allocator_32_32_4_0_1___ size mismatch vs pre-release PDB");
}
