#pragma once
namespace EA { class AutoRefCount_EA__ResourceMan__Resource_; }
namespace eastl { class fixed_vector_allocator_4_256_4_0_1_; }
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/VectorBase_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4342b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___ : public eastl::VectorBase_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___
    {
    public:
        vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___(const eastl::vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___ *);
        vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Resource_ *, const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___(const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        ~vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___();
        void swap(eastl::vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___ *);
        void assign(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * begin() const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * begin();
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * end() const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Resource_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Resource_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Resource_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Resource_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * data() const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * data();
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * operator[](unsigned int) const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * operator[](unsigned int);
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * at(unsigned int) const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * at(unsigned int);
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * front() const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * front();
        const EA::AutoRefCount_EA__ResourceMan__Resource_ * back() const;
        EA::AutoRefCount_EA__ResourceMan__Resource_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        void pop_back();
        void insert(EA::AutoRefCount_EA__ResourceMan__Resource_ *, unsigned int, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        EA::AutoRefCount_EA__ResourceMan__Resource_ * insert(EA::AutoRefCount_EA__ResourceMan__Resource_ *, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        EA::AutoRefCount_EA__ResourceMan__Resource_ * erase(EA::AutoRefCount_EA__ResourceMan__Resource_ *, EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        EA::AutoRefCount_EA__ResourceMan__Resource_ * erase(EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_EA__ResourceMan__Resource_ *, EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        void DoInsertValues(EA::AutoRefCount_EA__ResourceMan__Resource_ *, unsigned int, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        void DoInsertValue(EA::AutoRefCount_EA__ResourceMan__Resource_ *, const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___) == 0x14, "eastl::vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__fixed_vector_allocator_4_256_4_0_1___ size mismatch vs pre-release PDB");
}
