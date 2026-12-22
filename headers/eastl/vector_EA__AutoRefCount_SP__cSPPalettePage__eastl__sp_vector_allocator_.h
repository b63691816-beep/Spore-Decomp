#pragma once
namespace EA { class AutoRefCount_SP__cSPPalettePage_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_SP__cSPPalettePage_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27c94, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_(const eastl::vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_ *);
        vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_(unsigned int, const EA::AutoRefCount_SP__cSPPalettePage_ *, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::AutoRefCount_SP__cSPPalettePage_ *);
        const EA::AutoRefCount_SP__cSPPalettePage_ * begin() const;
        EA::AutoRefCount_SP__cSPPalettePage_ * begin();
        const EA::AutoRefCount_SP__cSPPalettePage_ * end() const;
        EA::AutoRefCount_SP__cSPPalettePage_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cSPPalettePage_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__cSPPalettePage_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cSPPalettePage_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__cSPPalettePage_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cSPPalettePage_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_SP__cSPPalettePage_ * data() const;
        EA::AutoRefCount_SP__cSPPalettePage_ * data();
        const EA::AutoRefCount_SP__cSPPalettePage_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__cSPPalettePage_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__cSPPalettePage_ * at(unsigned int) const;
        EA::AutoRefCount_SP__cSPPalettePage_ * at(unsigned int);
        const EA::AutoRefCount_SP__cSPPalettePage_ * front() const;
        EA::AutoRefCount_SP__cSPPalettePage_ * front();
        const EA::AutoRefCount_SP__cSPPalettePage_ * back() const;
        EA::AutoRefCount_SP__cSPPalettePage_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cSPPalettePage_ *);
        void pop_back();
        void insert(EA::AutoRefCount_SP__cSPPalettePage_ *, unsigned int, const EA::AutoRefCount_SP__cSPPalettePage_ *);
        EA::AutoRefCount_SP__cSPPalettePage_ * insert(EA::AutoRefCount_SP__cSPPalettePage_ *, const EA::AutoRefCount_SP__cSPPalettePage_ *);
        EA::AutoRefCount_SP__cSPPalettePage_ * erase(EA::AutoRefCount_SP__cSPPalettePage_ *, EA::AutoRefCount_SP__cSPPalettePage_ *);
        EA::AutoRefCount_SP__cSPPalettePage_ * erase(EA::AutoRefCount_SP__cSPPalettePage_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_SP__cSPPalettePage_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_SP__cSPPalettePage_ *, EA::AutoRefCount_SP__cSPPalettePage_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cSPPalettePage_ *);
        void DoInsertValues(EA::AutoRefCount_SP__cSPPalettePage_ *, unsigned int, const EA::AutoRefCount_SP__cSPPalettePage_ *);
        void DoInsertValue(EA::AutoRefCount_SP__cSPPalettePage_ *, const EA::AutoRefCount_SP__cSPPalettePage_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__AutoRefCount_SP__cSPPalettePage__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
