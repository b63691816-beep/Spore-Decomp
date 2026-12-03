#pragma once
namespace EA { class AutoRefCount_SP__cEmpire_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x80e4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_(const eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ *);
        vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_(unsigned int, const EA::AutoRefCount_SP__cEmpire_ *, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::AutoRefCount_SP__cEmpire_ *);
        const EA::AutoRefCount_SP__cEmpire_ * begin() const;
        EA::AutoRefCount_SP__cEmpire_ * begin();
        const EA::AutoRefCount_SP__cEmpire_ * end() const;
        EA::AutoRefCount_SP__cEmpire_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cEmpire_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__cEmpire_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cEmpire_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__cEmpire_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cEmpire_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_SP__cEmpire_ * data() const;
        EA::AutoRefCount_SP__cEmpire_ * data();
        const EA::AutoRefCount_SP__cEmpire_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__cEmpire_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__cEmpire_ * at(unsigned int) const;
        EA::AutoRefCount_SP__cEmpire_ * at(unsigned int);
        const EA::AutoRefCount_SP__cEmpire_ * front() const;
        EA::AutoRefCount_SP__cEmpire_ * front();
        const EA::AutoRefCount_SP__cEmpire_ * back() const;
        EA::AutoRefCount_SP__cEmpire_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cEmpire_ *);
        void pop_back();
        void insert(EA::AutoRefCount_SP__cEmpire_ *, unsigned int, const EA::AutoRefCount_SP__cEmpire_ *);
        EA::AutoRefCount_SP__cEmpire_ * insert(EA::AutoRefCount_SP__cEmpire_ *, const EA::AutoRefCount_SP__cEmpire_ *);
        EA::AutoRefCount_SP__cEmpire_ * erase(EA::AutoRefCount_SP__cEmpire_ *, EA::AutoRefCount_SP__cEmpire_ *);
        EA::AutoRefCount_SP__cEmpire_ * erase(EA::AutoRefCount_SP__cEmpire_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_SP__cEmpire_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_SP__cEmpire_ *, EA::AutoRefCount_SP__cEmpire_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cEmpire_ *);
        void DoInsertValues(EA::AutoRefCount_SP__cEmpire_ *, unsigned int, const EA::AutoRefCount_SP__cEmpire_ *);
        void DoInsertValue(EA::AutoRefCount_SP__cEmpire_ *, const EA::AutoRefCount_SP__cEmpire_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
