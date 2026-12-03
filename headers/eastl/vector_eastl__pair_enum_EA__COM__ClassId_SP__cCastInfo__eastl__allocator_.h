#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_enum_EA__COM__ClassId_SP__cCastInfo_; }
#include "eastl/VectorBase_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_.h"
#include "eastl/pair_enum_EA__COM__ClassId_SP__cCastInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fb01, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_ : public eastl::VectorBase_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_
    {
    public:
        vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_(const eastl::vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_ *);
        vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_(unsigned int, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, const eastl::allocator *);
        vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_();
        void swap(eastl::vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * begin() const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * begin();
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * end() const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * end();
        eastl::reverse_iterator<eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * data() const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * data();
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * operator[](unsigned int) const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * operator[](unsigned int);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * at(unsigned int) const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * at(unsigned int);
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * front() const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * front();
        const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * back() const;
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * back();
        void push_back();
        void push_back(const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        void pop_back();
        void insert(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, unsigned int, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * insert(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * erase(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ * erase(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
    protected:
        void DoDestroyValues(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        void DoAssignValues(unsigned int, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        void DoInsertValues(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, unsigned int, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        void DoInsertValue(eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_ size mismatch vs pre-release PDB");
}
