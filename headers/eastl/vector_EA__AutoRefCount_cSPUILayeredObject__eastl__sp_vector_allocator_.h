#pragma once
namespace EA { class AutoRefCount_cSPUILayeredObject_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_cSPUILayeredObject_.h"
#include "eastl/VectorBase_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf917, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_(const eastl::vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_ *);
        vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_(unsigned int, const EA::AutoRefCount_cSPUILayeredObject_ *, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::AutoRefCount_cSPUILayeredObject_ *);
        const EA::AutoRefCount_cSPUILayeredObject_ * begin() const;
        EA::AutoRefCount_cSPUILayeredObject_ * begin();
        const EA::AutoRefCount_cSPUILayeredObject_ * end() const;
        EA::AutoRefCount_cSPUILayeredObject_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayeredObject_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayeredObject_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayeredObject_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_cSPUILayeredObject_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_cSPUILayeredObject_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_cSPUILayeredObject_ * data() const;
        EA::AutoRefCount_cSPUILayeredObject_ * data();
        const EA::AutoRefCount_cSPUILayeredObject_ * operator[](unsigned int) const;
        EA::AutoRefCount_cSPUILayeredObject_ * operator[](unsigned int);
        const EA::AutoRefCount_cSPUILayeredObject_ * at(unsigned int) const;
        EA::AutoRefCount_cSPUILayeredObject_ * at(unsigned int);
        const EA::AutoRefCount_cSPUILayeredObject_ * front() const;
        EA::AutoRefCount_cSPUILayeredObject_ * front();
        const EA::AutoRefCount_cSPUILayeredObject_ * back() const;
        EA::AutoRefCount_cSPUILayeredObject_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_cSPUILayeredObject_ *);
        void pop_back();
        void insert(EA::AutoRefCount_cSPUILayeredObject_ *, unsigned int, const EA::AutoRefCount_cSPUILayeredObject_ *);
        EA::AutoRefCount_cSPUILayeredObject_ * insert(EA::AutoRefCount_cSPUILayeredObject_ *, const EA::AutoRefCount_cSPUILayeredObject_ *);
        EA::AutoRefCount_cSPUILayeredObject_ * erase(EA::AutoRefCount_cSPUILayeredObject_ *, EA::AutoRefCount_cSPUILayeredObject_ *);
        EA::AutoRefCount_cSPUILayeredObject_ * erase(EA::AutoRefCount_cSPUILayeredObject_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_cSPUILayeredObject_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_cSPUILayeredObject_ *, EA::AutoRefCount_cSPUILayeredObject_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_cSPUILayeredObject_ *);
        void DoInsertValues(EA::AutoRefCount_cSPUILayeredObject_ *, unsigned int, const EA::AutoRefCount_cSPUILayeredObject_ *);
        void DoInsertValue(EA::AutoRefCount_cSPUILayeredObject_ *, const EA::AutoRefCount_cSPUILayeredObject_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__AutoRefCount_cSPUILayeredObject__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
