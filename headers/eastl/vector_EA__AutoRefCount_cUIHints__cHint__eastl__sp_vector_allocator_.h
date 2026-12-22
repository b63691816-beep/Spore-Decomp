#pragma once
namespace EA { class AutoRefCount_cUIHints__cHint_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_cUIHints__cHint_.h"
#include "eastl/VectorBase_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a21f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_(const eastl::vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_ *);
        vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_(unsigned int, const EA::AutoRefCount_cUIHints__cHint_ *, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::AutoRefCount_cUIHints__cHint_ *);
        const EA::AutoRefCount_cUIHints__cHint_ * begin() const;
        EA::AutoRefCount_cUIHints__cHint_ * begin();
        const EA::AutoRefCount_cUIHints__cHint_ * end() const;
        EA::AutoRefCount_cUIHints__cHint_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_cUIHints__cHint_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_cUIHints__cHint_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_cUIHints__cHint_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_cUIHints__cHint_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_cUIHints__cHint_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_cUIHints__cHint_ * data() const;
        EA::AutoRefCount_cUIHints__cHint_ * data();
        const EA::AutoRefCount_cUIHints__cHint_ * operator[](unsigned int) const;
        EA::AutoRefCount_cUIHints__cHint_ * operator[](unsigned int);
        const EA::AutoRefCount_cUIHints__cHint_ * at(unsigned int) const;
        EA::AutoRefCount_cUIHints__cHint_ * at(unsigned int);
        const EA::AutoRefCount_cUIHints__cHint_ * front() const;
        EA::AutoRefCount_cUIHints__cHint_ * front();
        const EA::AutoRefCount_cUIHints__cHint_ * back() const;
        EA::AutoRefCount_cUIHints__cHint_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_cUIHints__cHint_ *);
        void pop_back();
        void insert(EA::AutoRefCount_cUIHints__cHint_ *, unsigned int, const EA::AutoRefCount_cUIHints__cHint_ *);
        EA::AutoRefCount_cUIHints__cHint_ * insert(EA::AutoRefCount_cUIHints__cHint_ *, const EA::AutoRefCount_cUIHints__cHint_ *);
        EA::AutoRefCount_cUIHints__cHint_ * erase(EA::AutoRefCount_cUIHints__cHint_ *, EA::AutoRefCount_cUIHints__cHint_ *);
        EA::AutoRefCount_cUIHints__cHint_ * erase(EA::AutoRefCount_cUIHints__cHint_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_cUIHints__cHint_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_cUIHints__cHint_ *, EA::AutoRefCount_cUIHints__cHint_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_cUIHints__cHint_ *);
        void DoInsertValues(EA::AutoRefCount_cUIHints__cHint_ *, unsigned int, const EA::AutoRefCount_cUIHints__cHint_ *);
        void DoInsertValue(EA::AutoRefCount_cUIHints__cHint_ *, const EA::AutoRefCount_cUIHints__cHint_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__AutoRefCount_cUIHints__cHint__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
