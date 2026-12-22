#pragma once
namespace EA { class AutoRefCount_cSPUILayoutObjectCollection_; }
namespace eastl { class fixed_vector_allocator_4_64_4_0_1_; }
#include "EA/AutoRefCount_cSPUILayoutObjectCollection_.h"
#include "eastl/VectorBase_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e9f7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___ : public eastl::VectorBase_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___
    {
    public:
        vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        ~vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___();
        void swap(eastl::vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        void assign(unsigned int, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * begin() const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * begin();
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * end() const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayoutObjectCollection_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayoutObjectCollection_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayoutObjectCollection_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayoutObjectCollection_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * data() const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * data();
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * operator[](unsigned int) const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * operator[](unsigned int);
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * at(unsigned int) const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * at(unsigned int);
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * front() const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * front();
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ * back() const;
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        void pop_back();
        void insert(EA::AutoRefCount_cSPUILayoutObjectCollection_ *, unsigned int, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * insert(EA::AutoRefCount_cSPUILayoutObjectCollection_ *, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * erase(EA::AutoRefCount_cSPUILayoutObjectCollection_ *, EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * erase(EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_cSPUILayoutObjectCollection_ *, EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        void DoInsertValues(EA::AutoRefCount_cSPUILayoutObjectCollection_ *, unsigned int, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        void DoInsertValue(EA::AutoRefCount_cSPUILayoutObjectCollection_ *, const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___) == 0x14, "eastl::vector_EA__AutoRefCount_cSPUILayoutObjectCollection__eastl__fixed_vector_allocator_4_64_4_0_1___ size mismatch vs pre-release PDB");
}
