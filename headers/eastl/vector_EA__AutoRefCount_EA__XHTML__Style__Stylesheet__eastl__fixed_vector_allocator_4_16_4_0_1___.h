#pragma once
namespace EA { class AutoRefCount_EA__XHTML__Style__Stylesheet_; }
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "EA/AutoRefCount_EA__XHTML__Style__Stylesheet_.h"
#include "eastl/VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4__cdfe37f3.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x52977, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * begin() const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * begin();
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * end() const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * data() const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * data();
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * operator[](unsigned int) const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * operator[](unsigned int);
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * at(unsigned int) const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * at(unsigned int);
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * front() const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * front();
        const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * back() const;
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void pop_back();
        void insert(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void insert(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, unsigned int, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * insert(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * erase(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * erase(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void DoInsertValues(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, unsigned int, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        void DoInsertValue(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
