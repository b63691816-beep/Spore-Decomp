#pragma once
namespace SP { namespace AStarInternal { union cNodeIdx; }}
namespace eastl { class fixed_vector_allocator_4_256_4_0_1_; }
#include "eastl/VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x34509, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___ : public eastl::VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___
    {
    public:
        vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(const eastl::vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___ *);
        vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(unsigned int, const SP::AStarInternal::cNodeIdx *, const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        ~vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___();
        void swap(eastl::vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___ *);
        void assign(unsigned int, const SP::AStarInternal::cNodeIdx *);
        const SP::AStarInternal::cNodeIdx * begin() const;
        SP::AStarInternal::cNodeIdx * begin();
        const SP::AStarInternal::cNodeIdx * end() const;
        SP::AStarInternal::cNodeIdx * end();
        eastl::reverse_iterator<SP::AStarInternal::cNodeIdx const *> rbegin() const;
        eastl::reverse_iterator<SP::AStarInternal::cNodeIdx *> rbegin();
        eastl::reverse_iterator<SP::AStarInternal::cNodeIdx const *> rend() const;
        eastl::reverse_iterator<SP::AStarInternal::cNodeIdx *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::AStarInternal::cNodeIdx *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::AStarInternal::cNodeIdx * data() const;
        SP::AStarInternal::cNodeIdx * data();
        const SP::AStarInternal::cNodeIdx * operator[](unsigned int) const;
        SP::AStarInternal::cNodeIdx * operator[](unsigned int);
        const SP::AStarInternal::cNodeIdx * at(unsigned int) const;
        SP::AStarInternal::cNodeIdx * at(unsigned int);
        const SP::AStarInternal::cNodeIdx * front() const;
        SP::AStarInternal::cNodeIdx * front();
        const SP::AStarInternal::cNodeIdx * back() const;
        SP::AStarInternal::cNodeIdx * back();
        void push_back();
        void push_back(const SP::AStarInternal::cNodeIdx *);
        void pop_back();
        void insert(SP::AStarInternal::cNodeIdx *, unsigned int, const SP::AStarInternal::cNodeIdx *);
        SP::AStarInternal::cNodeIdx * insert(SP::AStarInternal::cNodeIdx *, const SP::AStarInternal::cNodeIdx *);
        SP::AStarInternal::cNodeIdx * erase(SP::AStarInternal::cNodeIdx *, SP::AStarInternal::cNodeIdx *);
        SP::AStarInternal::cNodeIdx * erase(SP::AStarInternal::cNodeIdx *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::AStarInternal::cNodeIdx *);
    protected:
        void DoDestroyValues(SP::AStarInternal::cNodeIdx *, SP::AStarInternal::cNodeIdx *);
        void DoAssignValues(unsigned int, const SP::AStarInternal::cNodeIdx *);
        void DoInsertValues(SP::AStarInternal::cNodeIdx *, unsigned int, const SP::AStarInternal::cNodeIdx *);
        void DoInsertValue(SP::AStarInternal::cNodeIdx *, const SP::AStarInternal::cNodeIdx *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___) == 0x14, "eastl::vector_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___ size mismatch vs pre-release PDB");
}
