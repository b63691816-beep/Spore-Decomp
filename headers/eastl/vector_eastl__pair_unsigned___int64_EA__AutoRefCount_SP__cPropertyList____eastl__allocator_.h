#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/VectorBase_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_.h"
#include "eastl/pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___.h"
// Generated from App1.pdb TPI stream - type_index=0x4bc97, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_ : public eastl::VectorBase_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_
    {
    public:
        vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_(const eastl::vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_ *);
        vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_(unsigned int, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, const eastl::allocator *);
        vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_();
        void swap(eastl::vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * begin() const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * begin();
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * end() const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * end();
        eastl::reverse_iterator<eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * data() const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * data();
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * operator[](unsigned int) const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * operator[](unsigned int);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * at(unsigned int) const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * at(unsigned int);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * front() const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * front();
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * back() const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        void pop_back();
        void insert(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, unsigned int, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * insert(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * erase(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * erase(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        void DoInsertValues(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, unsigned int, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        void DoInsertValue(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_ size mismatch vs pre-release PDB");
}
