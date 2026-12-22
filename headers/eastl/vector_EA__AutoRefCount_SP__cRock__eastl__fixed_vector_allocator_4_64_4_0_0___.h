#pragma once
namespace EA { class AutoRefCount_SP__cRock_; }
namespace eastl { class fixed_vector_allocator_4_64_4_0_0_; }
#include "EA/AutoRefCount_SP__cRock_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_0_.h"
#include "eastl/reverse_iterator_EA__AutoRefCount_SP__cRock____.h"
// Generated from App1.pdb TPI stream - type_index=0x15b7b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___ : public eastl::VectorBase_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___
    {
    public:
        vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___(const eastl::vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___ *);
        vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___(unsigned int, const EA::AutoRefCount_SP__cRock_ *, const eastl::fixed_vector_allocator_4_64_4_0_0_ *);
        vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_4_64_4_0_0_ *);
        vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___(const eastl::fixed_vector_allocator_4_64_4_0_0_ *);
        ~vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___();
        void swap(eastl::vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___ *);
        void assign(unsigned int, const EA::AutoRefCount_SP__cRock_ *);
        const EA::AutoRefCount_SP__cRock_ * begin() const;
        EA::AutoRefCount_SP__cRock_ * begin();
        const EA::AutoRefCount_SP__cRock_ * end() const;
        EA::AutoRefCount_SP__cRock_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cRock_ const *> rbegin() const;
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cRock_ const *> rend() const;
        eastl::reverse_iterator_EA__AutoRefCount_SP__cRock____ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cRock_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_SP__cRock_ * data() const;
        EA::AutoRefCount_SP__cRock_ * data();
        const EA::AutoRefCount_SP__cRock_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__cRock_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__cRock_ * at(unsigned int) const;
        EA::AutoRefCount_SP__cRock_ * at(unsigned int);
        const EA::AutoRefCount_SP__cRock_ * front() const;
        EA::AutoRefCount_SP__cRock_ * front();
        const EA::AutoRefCount_SP__cRock_ * back() const;
        EA::AutoRefCount_SP__cRock_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cRock_ *);
        void pop_back();
        void insert(EA::AutoRefCount_SP__cRock_ *, unsigned int, const EA::AutoRefCount_SP__cRock_ *);
        EA::AutoRefCount_SP__cRock_ * insert(EA::AutoRefCount_SP__cRock_ *, const EA::AutoRefCount_SP__cRock_ *);
        EA::AutoRefCount_SP__cRock_ * erase(EA::AutoRefCount_SP__cRock_ *, EA::AutoRefCount_SP__cRock_ *);
        EA::AutoRefCount_SP__cRock_ * erase(EA::AutoRefCount_SP__cRock_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_SP__cRock_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_SP__cRock_ *, EA::AutoRefCount_SP__cRock_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cRock_ *);
        void DoInsertValues(EA::AutoRefCount_SP__cRock_ *, unsigned int, const EA::AutoRefCount_SP__cRock_ *);
        void DoInsertValue(EA::AutoRefCount_SP__cRock_ *, const EA::AutoRefCount_SP__cRock_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___) == 0x10, "eastl::vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___ size mismatch vs pre-release PDB");
}
