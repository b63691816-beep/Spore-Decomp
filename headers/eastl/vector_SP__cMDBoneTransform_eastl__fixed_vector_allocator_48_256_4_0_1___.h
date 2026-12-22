#pragma once
namespace SP { class cMDBoneTransform; }
namespace eastl { class fixed_vector_allocator_48_256_4_0_1_; }
#include "eastl/VectorBase_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___.h"
#include "eastl/fixed_vector_allocator_48_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a5e5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___ : public eastl::VectorBase_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___
    {
    public:
        vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___(const eastl::vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___ *);
        vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___(unsigned int, const SP::cMDBoneTransform *, const eastl::fixed_vector_allocator_48_256_4_0_1_ *);
        vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_48_256_4_0_1_ *);
        vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___(const eastl::fixed_vector_allocator_48_256_4_0_1_ *);
        ~vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___();
        void swap(eastl::vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___ *);
        void assign(unsigned int, const SP::cMDBoneTransform *);
        const SP::cMDBoneTransform * begin() const;
        SP::cMDBoneTransform * begin();
        const SP::cMDBoneTransform * end() const;
        SP::cMDBoneTransform * end();
        eastl::reverse_iterator<SP::cMDBoneTransform const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDBoneTransform *> rbegin();
        eastl::reverse_iterator<SP::cMDBoneTransform const *> rend() const;
        eastl::reverse_iterator<SP::cMDBoneTransform *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDBoneTransform *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDBoneTransform * data() const;
        SP::cMDBoneTransform * data();
        const SP::cMDBoneTransform * operator[](unsigned int) const;
        SP::cMDBoneTransform * operator[](unsigned int);
        const SP::cMDBoneTransform * at(unsigned int) const;
        SP::cMDBoneTransform * at(unsigned int);
        const SP::cMDBoneTransform * front() const;
        SP::cMDBoneTransform * front();
        const SP::cMDBoneTransform * back() const;
        SP::cMDBoneTransform * back();
        void push_back();
        void push_back(const SP::cMDBoneTransform *);
        void pop_back();
        void insert(SP::cMDBoneTransform *, unsigned int, const SP::cMDBoneTransform *);
        SP::cMDBoneTransform * insert(SP::cMDBoneTransform *, const SP::cMDBoneTransform *);
        SP::cMDBoneTransform * erase(SP::cMDBoneTransform *, SP::cMDBoneTransform *);
        SP::cMDBoneTransform * erase(SP::cMDBoneTransform *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDBoneTransform *);
    protected:
        void DoDestroyValues(SP::cMDBoneTransform *, SP::cMDBoneTransform *);
        void DoAssignValues(unsigned int, const SP::cMDBoneTransform *);
        void DoInsertValues(SP::cMDBoneTransform *, unsigned int, const SP::cMDBoneTransform *);
        void DoInsertValue(SP::cMDBoneTransform *, const SP::cMDBoneTransform *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___) == 0x14, "eastl::vector_SP__cMDBoneTransform_eastl__fixed_vector_allocator_48_256_4_0_1___ size mismatch vs pre-release PDB");
}
